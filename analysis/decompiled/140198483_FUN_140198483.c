// FUN_140198483 @ 140198483 size=158

void FUN_140198483(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong local_38;
  longlong local_30;
  undefined8 local_28;
  
  local_30 = FUN_140361f10(0,0x80);
  if (local_30 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_38 = 0x80;
  local_28 = 0;
  FUN_14017dccc(&local_38,param_2,param_3);
  if (local_38 == -1) {
    uVar2 = 0x8000000000000005;
  }
  else {
    param_1[2] = local_38;
    param_1[3] = local_30;
    param_1[4] = local_28;
    uVar2 = 0xffffffffffffffff;
    local_30 = 0;
  }
  param_1[1] = local_30;
  *param_1 = uVar2;
  return;
}


