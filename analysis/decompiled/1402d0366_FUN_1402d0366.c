// FUN_1402d0366 @ 1402d0366 size=294

longlong * FUN_1402d0366(longlong param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  
  if (*(longlong *)(param_1 + 0x1b0) < -0x7ffffffffffffffc) {
    return (longlong *)0x0;
  }
  puVar1 = (ulonglong *)(param_1 + 0x1b0);
  if (*(longlong *)(param_1 + 0x1b0) == -2) {
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    if (lVar2 != 0) {
      FUN_1402c8d19(puVar1);
      *puVar1 = 0x8000000000000003;
      plVar4 = (longlong *)FUN_140033133(1,1);
      plVar5 = (longlong *)FUN_140361f10(0,8);
      if (plVar5 == (longlong *)0x0) {
        FUN_14046a644(8,8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *plVar5 = lVar2;
      if (*plVar4 != 0) {
        FUN_14003010a(*plVar4,plVar4[1]);
      }
      *plVar4 = (longlong)plVar5;
      plVar4[1] = (longlong)&DAT_14054cbf8;
      return plVar4;
    }
    uVar6 = (ulonglong)*(byte *)(param_1 + 0x1c8) | 0x8000000000000002;
  }
  else {
    FUN_1402d1852(param_1 + 0x10);
    uVar6 = (ulonglong)*(byte *)(param_1 + 0x1c8) | 0x8000000000000002;
    if (*(longlong *)(param_1 + 0x1b0) < -0x7ffffffffffffffc) goto LAB_1402d0469;
  }
  FUN_1402c8d19(puVar1);
LAB_1402d0469:
  *puVar1 = uVar6;
  return (longlong *)0x0;
}


