// FUN_1400851ba @ 1400851ba size=168

void FUN_1400851ba(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined1 local_220 [152];
  undefined1 local_188 [360];
  
  FUN_140085262(local_188);
  plVar2 = *(longlong **)(param_2 + 0x200);
  LOCK();
  lVar1 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 != 0 && SCARRY8(lVar1,1) == *plVar2 < 0) {
    FUN_140083ac5(local_220,param_2 + 0x168);
    plVar3 = *(longlong **)(param_2 + 0x208);
    LOCK();
    lVar1 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 != 0 && SCARRY8(lVar1,1) == *plVar3 < 0) {
      plVar4 = *(longlong **)(param_2 + 0x210);
      LOCK();
      lVar1 = *plVar4;
      *plVar4 = *plVar4 + 1;
      UNLOCK();
      if (*plVar4 != 0 && SCARRY8(lVar1,1) == *plVar4 < 0) {
        FUN_140469a10(param_1,local_188,0x168);
        *(longlong **)(param_1 + 0x200) = plVar2;
        FUN_140469a10(param_1 + 0x168,local_220,0x98);
        *(longlong **)(param_1 + 0x208) = plVar3;
        *(longlong **)(param_1 + 0x210) = plVar4;
        return;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


