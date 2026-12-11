// FUN_1400e6aa1 @ 1400e6aa1 size=52

longlong * FUN_1400e6aa1(undefined8 param_1,byte param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  
  lVar3 = FUN_1400e6bc0();
  if (*(char *)(lVar3 + 0x10) == '\x02') {
    plVar4 = (longlong *)0x0;
  }
  else {
    plVar4 = *(longlong **)(lVar3 + 8);
    LOCK();
    lVar1 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 == 0 || SCARRY8(lVar1,1) != *plVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  FUN_1400246e3(lVar3,param_2 & 1);
  return plVar4;
}


