// FUN_14032ca81 @ 14032ca81 size=83

void FUN_14032ca81(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x400);
  if (lVar2 == 0) {
    FUN_14046a627(8,0x400);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  param_1[4] = 0xffffffffffffffff;
  *param_1 = 8;
  param_1[1] = lVar2;
  return;
}


