// FUN_1400d582a @ 1400d582a size=169

void FUN_1400d582a(undefined8 *param_1,undefined4 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined1 local_40 [10];
  undefined1 local_36 [30];
  
  local_50 = FUN_140361f10(0,0x80);
  if (local_50 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_58 = 0x80;
  local_48 = 0;
  lVar2 = FUN_14004888d(param_2,local_40);
  FUN_14004d488(&local_58,local_40 + lVar2,local_36);
  if (local_58 == -1) {
    uVar3 = 0x8000000000000005;
  }
  else {
    param_1[2] = local_58;
    param_1[3] = local_50;
    param_1[4] = local_48;
    uVar3 = 0xffffffffffffffff;
    local_50 = 0;
  }
  param_1[1] = local_50;
  *param_1 = uVar3;
  return;
}


