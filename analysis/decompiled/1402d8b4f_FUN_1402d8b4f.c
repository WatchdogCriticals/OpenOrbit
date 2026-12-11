// FUN_1402d8b4f @ 1402d8b4f size=49

void FUN_1402d8b4f(undefined1 param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)FUN_140361f10(0,1);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_14046a644(1,1);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = param_1;
  return;
}


