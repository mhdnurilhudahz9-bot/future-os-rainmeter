function Update()
  local wifi = "OFFLINE"
  local handle = io.popen('netsh wlan show interfaces')
  if handle then
    local result = handle:read("*a")
    handle:close()
    if result:match("State%s+: connected") or result:match("State%s+: Connected") then
      wifi = "WI-FI ON"
    end
  end
  SKIN:SetVariable("WifiStatus", wifi)
  return 1
end
