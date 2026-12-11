// FUN_1401dc21f @ 1401dc21f size=76

void FUN_1401dc21f(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 0x18);
  plVar4 = (longlong *)FUN_140361f10(0,0x10);
  if (plVar4 == (longlong *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *plVar4 = lVar1;
  plVar4[1] = lVar2 * 0x20 + lVar1;
  return;
}


