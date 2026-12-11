// FUN_1403af573 @ 1403af573 size=61

DWORD FUN_1403af573(HWND param_1,UINT param_2,LPARAM param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  
  BVar1 = PostMessageW(param_1,param_2,0,param_3);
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


