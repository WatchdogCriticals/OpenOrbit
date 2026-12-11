// FUN_140375780 @ 140375780 size=551

void FUN_140375780(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *local_60;
  longlong *local_58;
  longlong *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar7 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar1 = (undefined8 *)(lVar7 + 0xd0);
  if (*(char *)(lVar7 + 0xd8) != '\0') {
    if (*(char *)(lVar7 + 0xd8) != '\x01') {
      *param_1 = 0;
      param_1[1] = 8;
      param_1[2] = 0;
      param_1[3] = 0;
      return;
    }
    FUN_140361bb0(puVar1,FUN_140363a30);
    *(undefined1 *)(lVar7 + 0xd8) = 0;
  }
  plVar9 = (longlong *)*puVar1;
  *puVar1 = 0;
  if (plVar9 == (longlong *)0x0) {
    local_60 = (longlong *)0x0;
  }
  else {
    LOCK();
    lVar7 = *plVar9;
    *plVar9 = *plVar9 + 1;
    UNLOCK();
    if (*plVar9 == 0 || SCARRY8(lVar7,1) != *plVar9 < 0) goto LAB_1403759af;
    local_60 = (longlong *)*puVar1;
  }
  *puVar1 = plVar9;
  FUN_140363ac0();
  if (local_60 != (longlong *)0x0) {
    LOCK();
    *local_60 = *local_60 + -1;
    UNLOCK();
    if (*local_60 == 0) {
      FUN_140363c00();
    }
  }
  plVar6 = (longlong *)&DAT_00000008;
  if (plVar9 == (longlong *)0x0) {
    plVar9 = (longlong *)0x0;
  }
  else {
    lVar7 = plVar9[4];
    lVar5 = param_2;
    lVar4 = (**(code **)(plVar9[3] + 0x28))();
    if (lVar4 != 0) {
      plVar6 = (longlong *)FUN_140361f10(0,0x40);
      if (plVar6 == (longlong *)0x0) {
        FUN_14046a627(8,0x40);
LAB_1403759af:
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *plVar6 = lVar4;
      plVar6[1] = lVar5;
      local_60 = (longlong *)0x4;
      local_50 = (longlong *)0x1;
      if (lVar7 == 0) {
        local_60 = (longlong *)0x4;
        plVar8 = (longlong *)0x1;
      }
      else {
        local_58 = plVar6;
        do {
          plVar3 = local_50;
          puVar1 = (undefined8 *)(lVar7 + 0x10);
          plVar8 = (longlong *)(lVar7 + 0x18);
          lVar7 = *(longlong *)(lVar7 + 0x20);
          lVar5 = param_2;
          lVar4 = (**(code **)(*plVar8 + 0x28))(*puVar1);
          plVar8 = plVar3;
          if (lVar4 == 0) break;
          if (plVar3 == local_60) {
            FUN_14047e490(&local_60,plVar3,2 - (ulonglong)(lVar7 == 0),8,0x10);
            plVar6 = local_58;
          }
          plVar8 = (longlong *)((longlong)plVar3 + 1);
          plVar6[(longlong)plVar3 * 2] = lVar4;
          plVar6[(longlong)plVar3 * 2 + 1] = lVar5;
          local_50 = plVar8;
        } while (lVar7 != 0);
        plVar6 = local_58;
      }
      goto LAB_140375942;
    }
  }
  plVar8 = (longlong *)0x0;
  local_60 = (longlong *)0x0;
LAB_140375942:
  param_1[3] = (longlong)plVar9;
  *param_1 = (longlong)local_60;
  param_1[1] = (longlong)plVar6;
  param_1[2] = (longlong)plVar8;
  return;
}


