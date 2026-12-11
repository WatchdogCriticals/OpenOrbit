// FUN_140489143 @ 140489143 size=135

undefined8 * FUN_140489143(undefined8 *param_1)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    uVar4 = FUN_1403f6bfe();
    cVar1 = *(char *)(param_1 + 1);
    plVar2 = (longlong *)*param_1;
    *param_1 = uVar4;
    *(undefined1 *)(param_1 + 1) = 1;
    if (cVar1 == '\x01') {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) {
        FUN_1403b9df4();
      }
    }
    else {
      if (cVar1 != '\0') {
        uVar4 = FUN_1403f6c67();
        FUN_1402ad717(uVar4);
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(7);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140361bb0(param_1,&LAB_1403f6c4a);
    }
  }
  else if (*(char *)(param_1 + 1) != '\x01') {
    param_1 = (undefined8 *)0x0;
  }
  return param_1;
}


