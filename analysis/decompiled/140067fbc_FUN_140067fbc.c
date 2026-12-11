// FUN_140067fbc @ 140067fbc size=428

void FUN_140067fbc(ulonglong *param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined8 local_48;
  ulonglong local_40;
  char local_38;
  
  uVar9 = *param_1;
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
LAB_140067ff4:
  while( true ) {
    uVar8 = (uint)uVar9 & 3;
    do {
    } while (uVar8 == 3);
    if ((uVar9 & 3) != 0) break;
    LOCK();
    uVar4 = *param_1;
    bVar11 = uVar9 == uVar4;
    if (bVar11) {
      *param_1 = uVar9 + 1;
    }
    else {
      uVar9 = uVar4;
    }
    UNLOCK();
    if (bVar11) {
      bVar7 = (**(code **)(param_3 + 0x20))(param_2);
      LOCK();
      uVar9 = *param_1;
      *param_1 = (ulonglong)((uint)bVar7 * 2);
      UNLOCK();
      local_48 = (longlong *)(ulonglong)((uint)uVar9 & 3);
      if (local_48 == (longlong *)0x1) {
        puVar10 = (undefined8 *)(uVar9 - 1);
        if (puVar10 != (undefined8 *)0x0) {
          local_48 = (longlong *)0x1;
          do {
            plVar1 = (longlong *)*puVar10;
            puVar5 = (undefined8 *)puVar10[1];
            *puVar10 = 0;
            if (plVar1 == (longlong *)0x0) {
              FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404e3918);
                    /* WARNING: Does not return */
              pcVar6 = (code *)invalidInstructionException();
              (*pcVar6)();
            }
            *(undefined1 *)(puVar10 + 2) = 1;
            LOCK();
            lVar3 = plVar1[7];
            *(char *)(plVar1 + 7) = '\x01';
            UNLOCK();
            if ((char)lVar3 == -1) {
              WakeByAddressSingle(plVar1 + 7);
            }
            LOCK();
            *plVar1 = *plVar1 + -1;
            UNLOCK();
            if (*plVar1 == 0) {
              FUN_140362120(plVar1);
            }
            puVar10 = puVar5;
          } while (puVar5 != (undefined8 *)0x0);
        }
        return;
      }
      FUN_14046bfdf(0,&local_48,&DAT_1404e38b8,0);
LAB_140068166:
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
  }
  if (uVar8 == 2) {
    return;
  }
  while( true ) {
    uVar4 = *(ulonglong *)(lVar3 + 0x120);
    if (uVar4 < 3) {
      local_48 = (longlong *)FUN_14047eff0(uVar4);
    }
    else {
      LOCK();
      plVar1 = (longlong *)(uVar4 - 0x10);
      lVar2 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      if (*plVar1 == 0 || SCARRY8(lVar2,1) != *plVar1 < 0) goto LAB_140068166;
      local_48 = (longlong *)(uVar4 - 0x10);
    }
    local_40 = uVar9 & 0xfffffffffffffffc;
    local_38 = '\0';
    LOCK();
    uVar4 = *param_1;
    bVar11 = uVar9 == uVar4;
    if (bVar11) {
      *param_1 = (longlong)&local_48 + 1;
    }
    else {
      uVar9 = uVar4;
    }
    UNLOCK();
    if (bVar11) goto LAB_140068083;
    if (((uint)uVar9 & 3) != 1) break;
    if (local_48 != (longlong *)0x0) {
      LOCK();
      *local_48 = *local_48 + -1;
      UNLOCK();
      if (*local_48 == 0) {
        FUN_140362120(local_48);
      }
    }
  }
  goto LAB_14006808b;
LAB_140068083:
  while (local_38 == '\0') {
    FUN_14037b3a0();
  }
LAB_14006808b:
  if (local_48 != (longlong *)0x0) {
    LOCK();
    *local_48 = *local_48 + -1;
    UNLOCK();
    if (*local_48 == 0) {
      FUN_140362120(local_48);
    }
  }
  uVar9 = *param_1;
  goto LAB_140067ff4;
}


