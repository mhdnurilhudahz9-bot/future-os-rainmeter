function ConfirmAndExecute(action)
  local title = "FUTURE OS"
  local body = action == "restart" and "Restart this computer now?" or "Shut down this computer now?"
  local ps = "Add-Type -AssemblyName PresentationFramework; $r=[System.Windows.MessageBox]::Show('" .. body .. "','" .. title .. "','YesNo','Warning'); if($r -eq 'Yes'){ " .. (action == "restart" and "Restart-Computer -Force" or "Stop-Computer -Force") .. " }"
  os.execute('powershell.exe -NoProfile -ExecutionPolicy Bypass -WindowStyle Hidden -Command "' .. ps .. '"')
end

function Initialize()
end

function Update()
end
