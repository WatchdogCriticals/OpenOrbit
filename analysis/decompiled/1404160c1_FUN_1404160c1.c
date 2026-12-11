// FUN_1404160c1 @ 1404160c1 size=123

void FUN_1404160c1(longlong param_1,IErrorInfo *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 unaff_RBX;
  ulonglong uVar4;
  IErrorInfo *local_28;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  if (lVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = (int)param_2;
    if (iVar3 < 0) {
      local_28 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_28);
      param_2 = local_28;
    }
    else {
      iVar3 = 0;
    }
    unaff_RBX = (**(code **)(lVar2 + 0x18))(lVar1,param_2,iVar3);
    uVar4 = (ulonglong)param_2 & 0xffffffff;
    if (*(longlong *)(lVar2 + 8) != 0) {
      FUN_140006e1f(lVar1,*(undefined8 *)(lVar2 + 0x10));
    }
  }
  FUN_14041f0b5(unaff_RBX,uVar4);
  return;
}


