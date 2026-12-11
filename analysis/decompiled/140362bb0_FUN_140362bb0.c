// FUN_140362bb0 @ 140362bb0 size=96

void FUN_140362bb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  *param_1 = 0;
  if (lVar1 == 0) {
    pcVar3 = (code *)swi(0x29);
    (*pcVar3)(7);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  plVar4 = (longlong *)FUN_140361f10(0,0x10);
  if (plVar4 == (longlong *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *plVar4 = lVar1;
  plVar4[1] = lVar2;
  return;
}


