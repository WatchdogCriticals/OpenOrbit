// FUN_140011b2a @ 140011b2a size=118

void FUN_140011b2a(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = param_1[1];
  uVar3 = param_1[2] - lVar2;
  if (uVar3 < param_3) {
    FUN_140011686(param_1,param_3);
    lVar2 = param_1[1];
    uVar3 = param_1[2] - lVar2;
  }
  FUN_140469a10(*param_1 + lVar2,param_2,param_3);
  if (uVar3 < param_3) {
    FUN_14046b8c5();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[1] = lVar2 + param_3;
  return;
}


