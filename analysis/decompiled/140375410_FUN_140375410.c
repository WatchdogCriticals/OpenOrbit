// FUN_140375410 @ 140375410 size=297

bool FUN_140375410(DWORD param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  HANDLE hSourceHandle;
  ulonglong uVar3;
  HANDLE hSourceProcessHandle;
  HANDLE local_18;
  
  hSourceHandle = GetStdHandle(param_1);
  if (hSourceHandle == (HANDLE)0x0) {
    uVar3 = 0x600000002;
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
  }
  else {
    if (hSourceHandle != (HANDLE)0xffffffffffffffff) {
      local_18 = (HANDLE)0x0;
      hSourceProcessHandle = GetCurrentProcess();
      BVar2 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,hSourceProcessHandle,&local_18,0,1,
                              2);
      if ((BVar2 == 0) && (GetLastError(), (undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930)) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
      }
      return BVar2 == 0;
    }
    DVar1 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar3 = (ulonglong)DVar1 << 0x20 | 2;
  }
  if (1 < (int)uVar3 - 2U) {
    if ((uVar3 & 0xffffffff) == 0) {
      return false;
    }
    (**(code **)(uVar3 + 0x17))(uVar3 - 1,0);
  }
  return false;
}


