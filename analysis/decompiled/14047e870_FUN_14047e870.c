// FUN_14047e870 @ 14047e870 size=40

void FUN_14047e870(undefined8 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_14047e800(param_1,*param_1);
  if (lVar2 != -1) {
    FUN_14046a627(lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


