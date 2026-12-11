// FUN_140084eba @ 140084eba size=190

void FUN_140084eba(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  code *pcVar6;
  undefined1 local_170 [152];
  undefined1 local_d8 [176];
  
  plVar3 = *(longlong **)(param_2 + 0x148);
  LOCK();
  lVar1 = *plVar3;
  *plVar3 = *plVar3 + 1;
  UNLOCK();
  if (*plVar3 != 0 && SCARRY8(lVar1,1) == *plVar3 < 0) {
    FUN_140084f78(local_d8);
    plVar4 = *(longlong **)(param_2 + 0x150);
    LOCK();
    lVar1 = *plVar4;
    *plVar4 = *plVar4 + 1;
    UNLOCK();
    if (*plVar4 != 0 && SCARRY8(lVar1,1) == *plVar4 < 0) {
      FUN_140083ac5(local_170,param_2 + 0xb0);
      plVar5 = *(longlong **)(param_2 + 0x158);
      LOCK();
      lVar1 = *plVar5;
      *plVar5 = *plVar5 + 1;
      UNLOCK();
      if (*plVar5 != 0 && SCARRY8(lVar1,1) == *plVar5 < 0) {
        uVar2 = *(undefined1 *)(param_2 + 0x160);
        *(longlong **)(param_1 + 0x148) = plVar3;
        FUN_140469a10(param_1,local_d8,0xb0);
        *(longlong **)(param_1 + 0x150) = plVar4;
        FUN_140469a10(param_1 + 0xb0,local_170,0x98);
        *(longlong **)(param_1 + 0x158) = plVar5;
        *(undefined1 *)(param_1 + 0x160) = uVar2;
        return;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


