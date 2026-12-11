// FUN_1403688c0 @ 1403688c0 size=158

void FUN_1403688c0(longlong *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  longlong lVar2;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if (param_3 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = FUN_140361f10(0,param_3);
    if (lVar2 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(lVar2,param_2,param_3);
  }
  uStack_40 = 0;
  local_58 = param_3;
  lStack_50 = lVar2;
  local_48 = param_3;
  FUN_1403678a0(&local_58,param_4,param_5);
  param_1[2] = local_48;
  param_1[3] = CONCAT71(uStack_3f,uStack_40);
  *param_1 = local_58;
  param_1[1] = lStack_50;
  return;
}


