// FUN_14046c521 @ 14046c521 size=208

undefined8 * FUN_14046c521(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  uVar5 = *(ulonglong *)(lVar1 + 0x120);
  if (uVar5 < 3) {
    lVar4 = FUN_14047eff0(uVar5);
    uVar5 = *(ulonglong *)(lVar1 + 0x120);
  }
  else {
    LOCK();
    plVar6 = (longlong *)(uVar5 - 0x10);
    lVar1 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) goto LAB_14046c5ef;
    lVar4 = uVar5 - 0x10;
  }
  if (uVar5 < 3) {
    plVar6 = (longlong *)FUN_14047eff0(uVar5);
  }
  else {
    LOCK();
    plVar6 = (longlong *)(uVar5 - 0x10);
    lVar1 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) goto LAB_14046c5ef;
    plVar6 = (longlong *)(uVar5 - 0x10);
  }
  lVar1 = plVar6[2];
  puVar3 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = 1;
    puVar3[1] = 1;
    puVar3[2] = lVar4;
    puVar3[3] = lVar1;
    puVar3[4] = 0;
    puVar3[5] = 0;
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_140362120(plVar6);
    }
    return puVar3;
  }
  FUN_14046a644(8,0x30);
LAB_14046c5ef:
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


