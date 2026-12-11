// FUN_14042b20f @ 14042b20f size=134

void FUN_14042b20f(undefined8 *param_1,HWND param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  uint uVar4;
  tagRECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  BVar1 = GetClientRect(param_2,&local_18);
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
    param_1[1] = 0x8000000000000000;
    param_1[2] = 0;
    *(DWORD *)(param_1 + 3) = DVar2;
    uVar3 = 0x8000000000000007;
  }
  else {
    *(LONG *)(param_1 + 1) = local_18.right - local_18.left;
    *(LONG *)((longlong)param_1 + 0xc) = local_18.bottom - local_18.top;
    uVar3 = 0xffffffffffffffff;
  }
  *param_1 = uVar3;
  return;
}


