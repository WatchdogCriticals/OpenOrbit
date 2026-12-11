// FUN_14042bc47 @ 14042bc47 size=213

void FUN_14042bc47(undefined8 *param_1,longlong param_2,int param_3,int param_4,int param_5,
                  int param_6)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 local_30;
  int local_28;
  int local_24;
  
  iVar5 = (int)&local_30;
  local_30 = 0;
  local_28 = param_3;
  local_24 = param_4;
  uVar3 = FUN_14041c141(*(undefined8 *)(param_2 + 0x30));
  if (iVar5 == 0) {
    BVar1 = SetWindowPos(*(HWND *)(param_2 + 0x58),(HWND)0x0,param_5,param_6,param_3,param_4,0x4014)
    ;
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
      *param_1 = 0x8000000000000007;
      param_1[1] = 0x8000000000000000;
      param_1[2] = 0;
      *(DWORD *)(param_1 + 3) = DVar2;
    }
    else {
      *param_1 = 0xffffffffffffffff;
    }
  }
  else {
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = uVar3;
    *(int *)(param_1 + 3) = iVar5;
  }
  return;
}


