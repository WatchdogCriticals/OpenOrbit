// FUN_1402d38ce @ 1402d38ce size=69

void FUN_1402d38ce(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  plVar2 = (longlong *)*param_1;
  if (plVar2 != (longlong *)0x0) {
    LOCK();
    lVar1 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) goto LAB_1402d3911;
  }
  puVar4 = (undefined8 *)FUN_140361f10(0,8);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = plVar2;
    return;
  }
  FUN_14046a644(8,8);
LAB_1402d3911:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


