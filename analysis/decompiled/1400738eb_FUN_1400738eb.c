// FUN_1400738eb @ 1400738eb size=44

void FUN_1400738eb(undefined8 param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,param_1);
  if (lVar2 == 0) {
    FUN_14046a644(8,param_1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


