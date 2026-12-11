// FUN_14040cf09 @ 14040cf09 size=178

void FUN_14040cf09(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_58 = 0;
  local_68 = param_2;
  local_60 = param_3;
  FUN_14040cfbb(&local_50,&local_68);
  if (local_50 == -1) {
    if (local_40 < 0x15) {
      if (local_58 != local_60) {
        param_1[6] = param_4[6];
        uVar1 = *param_4;
        uVar2 = param_4[1];
        uVar3 = param_4[2];
        uVar4 = param_4[3];
        uVar5 = param_4[5];
        param_1[4] = param_4[4];
        param_1[5] = uVar5;
        param_1[2] = uVar3;
        param_1[3] = uVar4;
        *param_1 = uVar1;
        param_1[1] = uVar2;
        return;
      }
      param_1[1] = local_48;
      param_1[2] = local_40;
      *param_1 = 0xffffffffffffffff;
      goto LAB_14040cf86;
    }
  }
  else {
    FUN_14040b347(&local_50);
  }
  *param_1 = 0x800000000000000d;
LAB_14040cf86:
  FUN_14040b347(param_4);
  return;
}


