// FUN_1403262e0 @ 1403262e0 size=134

undefined8 * FUN_1403262e0(undefined8 *param_1,longlong param_2,longlong param_3)

{
  short sVar1;
  short sVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  if (param_3 != 0) {
    sVar1 = *(short *)(param_1 + 1);
    sVar2 = *(short *)((longlong)param_1 + 10);
    lVar6 = 0;
    do {
      if ((*(short *)(param_2 + lVar6) == sVar1) &&
         ((sVar1 != 0x10 || (*(short *)(param_2 + 2 + lVar6) == sVar2)))) {
        plVar3 = (longlong *)*param_1;
        LOCK();
        lVar6 = *plVar3;
        *plVar3 = *plVar3 + 1;
        UNLOCK();
        if (*plVar3 != 0 && SCARRY8(lVar6,1) == *plVar3 < 0) {
          puVar5 = (undefined8 *)FUN_140361f10(0,0x10);
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = plVar3;
            *(short *)(puVar5 + 1) = sVar1;
            *(short *)((longlong)puVar5 + 10) = sVar2;
            return puVar5;
          }
          FUN_14046a644(8,0x10);
        }
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      lVar6 = lVar6 + 4;
    } while (param_3 * 4 != lVar6);
  }
  return (undefined8 *)0x0;
}


