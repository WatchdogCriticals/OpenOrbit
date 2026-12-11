// FUN_14046c493 @ 14046c493 size=142

undefined8 * FUN_14046c493(undefined8 *param_1)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 1) != '\x01') {
    if (*(char *)(param_1 + 1) == '\x02') {
      param_1 = (undefined8 *)0x0;
    }
    else {
      uVar4 = FUN_14046c521();
      cVar1 = *(char *)(param_1 + 1);
      plVar2 = (longlong *)*param_1;
      *param_1 = uVar4;
      *(undefined1 *)(param_1 + 1) = 1;
      if (cVar1 == '\x01') {
        if (plVar2 != (longlong *)0x0) {
          LOCK();
          *plVar2 = *plVar2 + -1;
          UNLOCK();
          if (*plVar2 == 0) {
            FUN_140022a5e();
          }
        }
      }
      else {
        if (cVar1 == '\x02') {
          uVar4 = FUN_140415f9c();
          FUN_1402ad717(uVar4);
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)(7);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        FUN_140361bb0(param_1,&LAB_140022a3c);
      }
    }
  }
  return param_1;
}


