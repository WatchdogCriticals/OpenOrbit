// FUN_14008b6ce @ 14008b6ce size=54

longlong * FUN_14008b6ce(longlong param_1,byte param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  
  lVar4 = FUN_140097e70(param_1 + 0x1440);
  plVar2 = *(longlong **)(lVar4 + 8);
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    lVar1 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  FUN_1400246e3(lVar4,param_2 & 1);
  return plVar2;
}


