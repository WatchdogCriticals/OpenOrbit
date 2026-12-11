// FUN_1403b0038 @ 1403b0038 size=53

DWORD FUN_1403b0038(HWND param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  
  BVar1 = DestroyWindow(param_1);
  DVar2 = 0;
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      uVar3 = DVar2;
    }
    DVar2 = 0x535f4f4b;
    if (uVar3 != 0) {
      DVar2 = uVar3;
    }
  }
  return DVar2;
}


