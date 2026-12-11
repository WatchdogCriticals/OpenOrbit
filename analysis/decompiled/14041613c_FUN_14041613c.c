// FUN_14041613c @ 14041613c size=154

void FUN_14041613c(longlong param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  ulonglong uVar3;
  IErrorInfo *unaff_R14;
  IErrorInfo *local_30;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  if (lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    if (param_2 < 0) {
      local_30 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_30);
      unaff_R14 = local_30;
    }
    else {
      param_2 = 0;
    }
    if (param_3 == (longlong *)0x0) {
      param_3 = (longlong *)0x0;
    }
    else {
      (**(code **)(*param_3 + 8))(param_3);
    }
    unaff_RBX = (**(code **)(lVar2 + 0x18))(lVar1,unaff_R14,param_2,param_3);
    uVar3 = (ulonglong)unaff_R14 & 0xffffffff;
    if (*(longlong *)(lVar2 + 8) != 0) {
      FUN_140006e1f(lVar1,*(undefined8 *)(lVar2 + 0x10));
    }
  }
  FUN_14041f0b5(unaff_RBX,uVar3);
  return;
}


