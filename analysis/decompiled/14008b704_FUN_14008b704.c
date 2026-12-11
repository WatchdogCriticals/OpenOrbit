// FUN_14008b704 @ 14008b704 size=152

longlong * FUN_14008b704(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *unaff_RSI;
  longlong *local_40;
  undefined1 local_38 [24];
  
  if (param_2 == (undefined8 *)0x0) {
    return unaff_RSI;
  }
  puVar5 = param_2;
  lVar4 = FUN_140097bea(*param_1);
  plVar2 = (longlong *)*param_2;
  FUN_140004610(local_38,*(undefined8 *)(plVar2[0x15] + 0x18),*(undefined8 *)(plVar2[0x15] + 0x20));
  LOCK();
  lVar1 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 != 0 && SCARRY8(lVar1,1) == *plVar2 < 0) {
    local_40 = (longlong *)FUN_140097c4f(lVar4 + 8,local_38,plVar2);
    if (local_40 != (longlong *)0x0) {
      LOCK();
      *local_40 = *local_40 + -1;
      UNLOCK();
      if (*local_40 == 0) {
        FUN_1403b7b0d(&local_40);
      }
    }
    FUN_1400246e3(lVar4,(ulonglong)puVar5 & 0xffffff01);
    LOCK();
    lVar1 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 != 0 && SCARRY8(lVar1,1) == *plVar2 < 0) {
      return plVar2;
    }
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


