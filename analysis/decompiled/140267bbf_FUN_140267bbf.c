// FUN_140267bbf @ 140267bbf size=98

void FUN_140267bbf(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 *puVar5;
  
  plVar1 = *(longlong **)(param_1 + 0xa8);
  *plVar1 = *plVar1 + 1;
  if (*plVar1 != 0) {
    plVar2 = *(longlong **)(param_1 + 0xb0);
    *plVar2 = *plVar2 + 1;
    if (*plVar2 != 0) {
      plVar3 = *(longlong **)(param_1 + 0xb8);
      *plVar3 = *plVar3 + 1;
      if (*plVar3 != 0) {
        puVar5 = (undefined8 *)FUN_140361f10(0,0x18);
        if (puVar5 == (undefined8 *)0x0) {
          FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        *puVar5 = plVar1;
        puVar5[1] = plVar2;
        puVar5[2] = plVar3;
        return;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


