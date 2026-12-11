// FUN_1403531c2 @ 1403531c2 size=125

void FUN_1403531c2(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int local_50 [2];
  longlong local_48;
  longlong local_40;
  undefined8 local_38 [3];
  
  FUN_140014410(local_50,param_3,param_4);
  if (local_50[0] == 1) {
    uVar2 = param_2[1];
    uVar3 = param_4 - local_48;
    uVar1 = FUN_14034e699(*param_2,uVar2,param_2[2]);
    local_38[0] = 0xf;
    local_48 = 0;
    lVar4 = uVar2 - uVar3;
    if (uVar2 < uVar3) {
      lVar4 = 0;
    }
    local_40 = FUN_14047d22a(local_38,uVar1,lVar4);
  }
  param_1[1] = local_40;
  *param_1 = local_48;
  return;
}


