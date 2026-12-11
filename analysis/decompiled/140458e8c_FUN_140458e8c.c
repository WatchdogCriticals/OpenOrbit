// FUN_140458e8c @ 140458e8c size=469

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Exceeded maximum restarts with more pending */

DWORD FUN_140458e8c(undefined8 param_1)

{
  FARPROC pFVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  DWORD DVar6;
  undefined8 uVar7;
  HMODULE hModule;
  undefined1 auStack_48 [32];
  LPVOID local_28;
  ulonglong local_20;
  
  local_20 = DAT_1405c9740 ^ (ulonglong)auStack_48;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
              0x1d8) < DAT_1405cbd38) {
    FUN_1404641b0(&DAT_1405cbd38);
    if (DAT_1405cbd38 == -1) {
      hModule = GetModuleHandleW(L"Kernel32.dll");
      DAT_1405cbd30 = GetProcAddress(hModule,"GetCurrentApplicationUserModelId");
      _Init_thread_footer(&DAT_1405cbd38);
    }
  }
  if (DAT_1405cbd30 != (FARPROC)0x0) {
    FUN_140458b22(param_1,0x83);
    uVar3 = FUN_140458d84(param_1);
    pFVar1 = DAT_1405cbd30;
    local_28 = (LPVOID)CONCAT44(local_28._4_4_,uVar3);
    uVar7 = FUN_140458dd2(param_1);
    iVar4 = (*pFVar1)(&local_28,uVar7);
    if (iVar4 == 0) {
      cVar2 = FUN_140458c82(param_1,(int)local_28 + -1);
      DVar5 = 0x8000ffff;
      if (cVar2 != '\0') {
        DVar5 = 0;
      }
      goto LAB_140458fb2;
    }
  }
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
              0x1d8) < DAT_1405cbd48) {
    FUN_1404641b0(&DAT_1405cbd48);
    if (DAT_1405cbd48 == -1) {
      DAT_1405cbd40 = FUN_140459061();
      _Init_thread_footer(&DAT_1405cbd48);
    }
  }
  if (DAT_1405cbd40 == 0) {
    DVar5 = 0x80070490;
  }
  else {
    local_28 = (LPVOID)0x0;
    DVar5 = (*(code *)DAT_1405cbd40)();
    if (-1 < (int)DVar5) {
      cVar2 = FUN_140458bb6(param_1,local_28);
      if (cVar2 == '\0') {
        DVar6 = GetLastError();
        DVar5 = DVar6 & 0xffff | 0x80070000;
        if ((int)DVar6 < 1) {
          DVar5 = DVar6;
        }
      }
      CoTaskMemFree(local_28);
    }
  }
LAB_140458fb2:
  if (DAT_1405c9740 != (local_20 ^ (ulonglong)auStack_48)) {
  }
  return DVar5;
}


