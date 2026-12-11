// FUN_14009f61f @ 14009f61f size=154

void FUN_14009f61f(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong local_28;
  longlong local_20;
  undefined8 local_18;
  
  local_20 = FUN_140361f10(0,0x80);
  if (local_20 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = 0x80;
  local_18 = 0;
  FUN_14004d488(&local_28,"null","{");
  if (local_28 == -1) {
    uVar2 = 0x8000000000000005;
  }
  else {
    param_1[2] = local_28;
    param_1[3] = local_20;
    param_1[4] = local_18;
    uVar2 = 0xffffffffffffffff;
    local_20 = 0;
  }
  param_1[1] = local_20;
  *param_1 = uVar2;
  return;
}


