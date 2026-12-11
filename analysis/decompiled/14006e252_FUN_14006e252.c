// FUN_14006e252 @ 14006e252 size=69

void FUN_14006e252(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  
  if (param_1 == 0) {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x200);
    lVar2 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  else if (param_1 == 1) {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x180);
    lVar2 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  else {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x70);
    lVar2 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) {
      pcVar3 = (code *)swi(0x29);
      (*pcVar3)(7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  return;
}


