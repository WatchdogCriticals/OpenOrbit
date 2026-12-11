// FUN_140419e6d @ 140419e6d size=146

void FUN_140419e6d(longlong param_1,int param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  IErrorInfo *unaff_R15;
  IErrorInfo *local_58;
  int local_50;
  undefined1 local_48 [24];
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  if (lVar1 != 0) {
    if (param_2 < 0) {
      local_58 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_58);
      unaff_R15 = local_58;
    }
    else {
      param_2 = 0;
    }
    FUN_140416002(local_48,param_3);
    local_58 = unaff_R15;
    local_50 = param_2;
    param_1 = FUN_14041605a(lVar1,uVar2,unaff_R15,param_2,local_48);
  }
  FUN_14041f0b5(param_1);
  return;
}


