// FUN_140456eeb @ 140456eeb size=205

uint FUN_140456eeb(HMODULE param_1,undefined8 param_2)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  LPWSTR pWVar4;
  ulonglong uVar5;
  
  FUN_140458b22(param_2,0x104);
  DVar1 = FUN_140458d84(param_2);
  pWVar4 = (LPWSTR)FUN_140458dd2(param_2);
  DVar1 = GetModuleFileNameW(param_1,pWVar4,DVar1);
  uVar5 = FUN_140458d84(param_2);
  if ((uVar5 == DVar1) && (DVar2 = GetLastError(), DVar2 == 0x7a)) {
    FUN_140458b22(param_2,0x1000);
    DVar1 = FUN_140458d84(param_2);
    pWVar4 = (LPWSTR)FUN_140458dd2(param_2);
    DVar1 = GetModuleFileNameW(param_1,pWVar4,DVar1);
  }
  if (DVar1 != 0) {
    uVar5 = FUN_140458d84(param_2);
    if (DVar1 < uVar5) {
      FUN_140458c82(param_2,(ulonglong)DVar1);
      return 0;
    }
  }
  DVar1 = GetLastError();
  uVar3 = DVar1 & 0xffff | 0x80070000;
  if ((int)DVar1 < 1) {
    uVar3 = DVar1;
  }
  return uVar3;
}


