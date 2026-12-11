// FUN_140054f5a @ 140054f5a size=117

void FUN_140054f5a(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = 0;
  do {
    if (lVar4 == -0x10) {
      puVar3 = (undefined8 *)FUN_140361f10(0,0x48);
      if (puVar3 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x48);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      puVar3[2] = 0;
      puVar3[3] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = FUN_14005528c;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 1;
      puVar3[8] = 0;
      return;
    }
    lVar1 = *(longlong *)(param_1 + 0x68 + lVar4);
    *(undefined8 *)(param_1 + 0x68 + lVar4) = 0;
    lVar4 = lVar4 + -8;
  } while (lVar1 == 0);
  return;
}


