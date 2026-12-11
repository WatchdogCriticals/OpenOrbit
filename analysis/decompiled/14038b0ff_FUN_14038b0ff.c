// FUN_14038b0ff @ 14038b0ff size=111

void FUN_14038b0ff(undefined8 *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  uint uVar4;
  tagPOINT local_10;
  
  local_10.x = 0;
  local_10.y = 0;
  BVar1 = GetCursorPos(&local_10);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    uVar4 = DVar2 & 0xffff | 0x80070000;
    if ((int)DVar2 < 1) {
      uVar4 = DVar2;
    }
    DVar2 = 0x535f4f4b;
    if (uVar4 != 0) {
      DVar2 = uVar4;
    }
    param_1[1] = 0;
    *(DWORD *)(param_1 + 2) = DVar2;
    uVar3 = 1;
  }
  else {
    param_1[1] = (double)local_10.x;
    param_1[2] = (double)local_10.y;
    uVar3 = 0;
  }
  *param_1 = uVar3;
  return;
}


