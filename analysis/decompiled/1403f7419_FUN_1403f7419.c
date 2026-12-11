// FUN_1403f7419 @ 1403f7419 size=186

undefined8 FUN_1403f7419(undefined8 param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  code *pcVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined1 local_11;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (ulonglong *)(lVar2 + 0x188);
  if (*(char *)(lVar2 + 0x1d0) == '\0') {
LAB_1403f7444:
    uVar3 = *puVar1;
    if (0x7ffffffffffffffe < uVar3) {
      FUN_14046c240(&DAT_140568900);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *puVar1 = uVar3 + 1;
    if (*(longlong *)(lVar2 + 400) != 2) {
      if ((int)*(longlong *)(lVar2 + 400) == 1) {
        plVar4 = *(longlong **)(lVar2 + 0x198);
        LOCK();
        lVar2 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        uVar7 = 1;
        if (*plVar4 != 0 && SCARRY8(lVar2,1) == *plVar4 < 0) {
LAB_1403f7489:
          *puVar1 = *puVar1 - 1;
          return uVar7;
        }
      }
      else {
        plVar4 = *(longlong **)(lVar2 + 0x198);
        LOCK();
        lVar2 = *plVar4;
        *plVar4 = *plVar4 + 1;
        UNLOCK();
        if (*plVar4 != 0 && SCARRY8(lVar2,1) == *plVar4 < 0) {
          uVar7 = 0;
          goto LAB_1403f7489;
        }
      }
      goto LAB_1403f74d1;
    }
    *puVar1 = uVar3;
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
    if (*(char *)(lVar2 + 0x1d0) == '\x01') {
      FUN_140361bb0(puVar1,&LAB_1403f2835);
      *(undefined1 *)(lVar2 + 0x1d0) = 0;
      goto LAB_1403f7444;
    }
  }
  local_11 = uVar6;
  FUN_140473197(&local_11,param_1);
LAB_1403f74d1:
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


