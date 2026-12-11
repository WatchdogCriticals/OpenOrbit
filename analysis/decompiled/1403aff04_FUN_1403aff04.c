// FUN_1403aff04 @ 1403aff04 size=87

DWORD FUN_1403aff04(HWND param_1,int param_2,int param_3,int param_4,int param_5)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  
  BVar1 = SetWindowPos(param_1,(HWND)0x0,param_2,param_3,param_4,param_5,0x14);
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


