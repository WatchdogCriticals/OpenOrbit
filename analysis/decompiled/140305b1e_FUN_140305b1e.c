// FUN_140305b1e @ 140305b1e size=72

void FUN_140305b1e(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  undefined **ppuVar5;
  
  param_1 = (undefined8 *)*param_1;
  plVar1 = (longlong *)*param_1;
  plVar2 = (longlong *)param_1[1];
  *param_1 = 0;
  if (plVar1 == (longlong *)0x0) {
    ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8;
  }
  else {
    lVar3 = *plVar1;
    *plVar1 = 0;
    if (lVar3 != 0) {
      *plVar2 = lVar3;
      return;
    }
    ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140564b08;
  }
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


