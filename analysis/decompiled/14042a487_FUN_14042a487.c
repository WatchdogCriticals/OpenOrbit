// FUN_14042a487 @ 14042a487 size=69

void FUN_14042a487(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(8,param_2 * 2);
  if (lVar2 == 0) {
    FUN_14046a627(2,param_2 * 2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = param_2;
  param_1[1] = lVar2;
  param_1[2] = param_2;
  return;
}


