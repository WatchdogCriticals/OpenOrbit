// FUN_140005fd2 @ 140005fd2 size=532

void FUN_140005fd2(undefined8 *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  undefined8 *puVar1;
  HKEY hKey;
  uint uVar2;
  uint uVar3;
  HKEY local_70;
  undefined8 local_68;
  LPCWSTR local_60;
  longlong local_50;
  longlong local_48;
  undefined2 local_40;
  undefined4 local_38;
  
  local_70 = (HKEY)0x0;
  puVar1 = (undefined8 *)param_2[1];
  local_48 = param_4 + param_3;
  hKey = *(HKEY *)*param_2;
  local_50 = param_3;
  if (puVar1 == (undefined8 *)0x0) {
    if (*(char *)(param_2 + 3) == '\0') {
      local_40 = 0;
      local_38 = 1;
      FUN_14041f0f3(&local_68);
      uVar2 = RegOpenKeyExW(hKey,local_60,0,*(REGSAM *)(param_2 + 2),&local_70);
    }
    else {
      local_40 = 0;
      local_38 = 1;
      FUN_14041f0f3(&local_68);
      uVar2 = RegCreateKeyExW(hKey,local_60,0,(LPWSTR)0x0,*(DWORD *)((longlong)param_2 + 0x14),
                              *(REGSAM *)(param_2 + 2),(LPSECURITY_ATTRIBUTES)0x0,&local_70,
                              (LPDWORD)0x0);
    }
  }
  else if (*(char *)(param_2 + 3) == '\0') {
    local_40 = 0;
    local_38 = 1;
    FUN_14041f0f3(&local_68);
    uVar2 = RegOpenKeyTransactedW
                      (hKey,local_60,0,*(REGSAM *)(param_2 + 2),&local_70,(HANDLE)*puVar1,(PVOID)0x0
                      );
  }
  else {
    local_40 = 0;
    local_38 = 1;
    FUN_14041f0f3(&local_68);
    uVar2 = RegCreateKeyTransactedW
                      (hKey,local_60,0,(LPWSTR)0x0,*(DWORD *)((longlong)param_2 + 0x14),
                       *(REGSAM *)(param_2 + 2),(LPSECURITY_ATTRIBUTES)0x0,&local_70,(LPDWORD)0x0,
                       (HANDLE)*puVar1,(PVOID)0x0);
  }
  FUN_1400011d8(local_68,local_60,2,2);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar2 & 0xffff | 0x80070000;
    if ((int)uVar2 < 1) {
      uVar3 = uVar2;
    }
    local_70 = (HKEY)0x0;
  }
  *param_1 = local_70;
  *(uint *)(param_1 + 1) = uVar3;
  return;
}


