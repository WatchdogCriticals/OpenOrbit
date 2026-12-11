// FUN_1403a770a @ 1403a770a size=87

void FUN_1403a770a(undefined8 *param_1)

{
  byte bVar1;
  FLASHWINFO local_20;
  
  bVar1 = *(byte *)(param_1 + 1);
  local_20.uCount = bVar1 - 1 | 4;
  local_20.dwFlags = 0xf;
  if ((bVar1 & 1) != 0) {
    local_20.dwFlags = 2;
  }
  if (bVar1 == 2) {
    local_20.uCount = 0;
    local_20.dwFlags = 0;
  }
  local_20.hwnd = (HWND)*param_1;
  local_20.cbSize = 0x20;
  local_20.dwTimeout = 0;
  FlashWindowEx(&local_20);
  return;
}


