// FUN_14037f431 @ 14037f431 size=54

void FUN_14037f431(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_14002319f(param_1,*param_1,1,8,0xd8);
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


