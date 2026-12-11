// FUN_1400fddf2 @ 1400fddf2 size=188

void FUN_1400fddf2(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong local_38;
  longlong local_30;
  undefined8 local_28;
  
  local_30 = FUN_140361f10(0,0x80);
  if (local_30 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_38 = 0x80;
  local_28 = 0;
  uVar1 = param_2[1];
  FUN_14017dccc(&local_38,uVar1,param_2[2]);
  if (local_38 == -1) {
    uVar4 = 0x8000000000000005;
    lVar3 = local_30;
  }
  else {
    param_1[2] = local_38;
    param_1[3] = local_30;
    param_1[4] = local_28;
    uVar4 = 0xffffffffffffffff;
    lVar3 = 0;
  }
  param_1[1] = lVar3;
  *param_1 = uVar4;
  FUN_1400011d8(*param_2,uVar1,1,1);
  return;
}


