// FUN_1403afc83 @ 1403afc83 size=76

void FUN_1403afc83(undefined8 *param_1,LPCWSTR param_2)

{
  DWORD DVar1;
  HCURSOR pHVar2;
  uint uVar3;
  
  DVar1 = 0;
  pHVar2 = LoadCursorW((HINSTANCE)0x0,param_2);
  if ((undefined1 *)0xfffffffffffffffd < (undefined1 *)((longlong)&pHVar2[-1].unused + 3)) {
    DVar1 = GetLastError();
    uVar3 = DVar1 & 0xffff | 0x80070000;
    if ((int)DVar1 < 1) {
      uVar3 = DVar1;
    }
    DVar1 = 0x535f4f4b;
    if (uVar3 != 0) {
      DVar1 = uVar3;
    }
    pHVar2 = (HCURSOR)0x0;
  }
  *param_1 = pHVar2;
  *(DWORD *)(param_1 + 1) = DVar1;
  return;
}


