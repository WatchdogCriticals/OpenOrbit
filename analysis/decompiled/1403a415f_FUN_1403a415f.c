// FUN_1403a415f @ 1403a415f size=493

void FUN_1403a415f(longlong param_1,ulonglong param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  bool bVar12;
  longlong *local_68;
  longlong *local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    return;
  }
  lVar6 = FUN_14038501b();
  if (*(char *)(param_1 + 0x38) == '\0') {
    lVar9 = *(longlong *)(lVar6 + 0x18);
    if (lVar9 != 0) {
      lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar7 = (longlong *)(lVar3 + 0x18);
      if (*(char *)(lVar3 + 0x20) == '\0') {
        FUN_140481ace(plVar7);
      }
      lVar3 = *plVar7;
      plVar7 = *(longlong **)(lVar6 + 0x10);
      lVar9 = lVar9 * 0x18;
      lVar10 = 0;
      do {
        lVar4 = *plVar7;
        if (*(longlong *)(lVar4 + 0x18) != lVar3) {
          LOCK();
          bVar12 = *(longlong *)(lVar4 + 0x20) == 0;
          if (bVar12) {
            *(longlong *)(lVar4 + 0x20) = plVar7[1];
          }
          UNLOCK();
          if (bVar12) {
            if (plVar7[2] != 0) {
              *(longlong *)(lVar4 + 0x28) = plVar7[2];
            }
            lVar9 = *(longlong *)(lVar4 + 0x10);
            LOCK();
            pcVar1 = (char *)(lVar9 + 0x38);
            cVar2 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar2 == -1) {
              WakeByAddressSingle(lVar9 + 0x38);
            }
            FUN_140382702(&local_68,lVar6 + 8,lVar10,
                          &PTR_s____cargo_registry_src_index_crat_14056b5c8);
            if (local_68 != (longlong *)0x0) {
              LOCK();
              *local_68 = *local_68 + -1;
              UNLOCK();
              if (*local_68 == 0) {
                FUN_140022a5e();
              }
            }
            break;
          }
        }
        plVar7 = plVar7 + 3;
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + -0x18;
      } while (lVar9 != 0);
    }
    local_58 = lVar6 + 0x20;
    plVar5 = *(longlong **)(lVar6 + 0x28);
    local_50 = *(longlong *)(lVar6 + 0x30);
    *(undefined8 *)(lVar6 + 0x30) = 0;
    plVar7 = plVar5 + local_50 * 3;
    local_48 = 0;
    local_68 = plVar5;
    local_60 = plVar7;
    if (local_50 != 0) {
      do {
        plVar8 = (longlong *)*plVar5;
        plVar11 = plVar5 + 3;
        if (plVar8 == (longlong *)0x0) goto LAB_1403a42a1;
        LOCK();
        bVar12 = plVar8[4] == 0;
        if (bVar12) {
          plVar8[4] = plVar5[1];
        }
        UNLOCK();
        if (bVar12) {
          lVar9 = plVar8[2];
          LOCK();
          pcVar1 = (char *)(lVar9 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar9 + 0x38);
          }
        }
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_140022a5e(plVar8);
        }
        plVar8 = plVar5 + 3;
        plVar5 = plVar5 + 3;
      } while (plVar8 != plVar7);
      plVar11 = plVar7;
LAB_1403a42a1:
      local_68 = plVar11;
    }
    FUN_140382791(&local_68);
    if (*(longlong *)(lVar6 + 0x18) == 0) {
      bVar12 = *(longlong *)(lVar6 + 0x30) == 0;
    }
    else {
      bVar12 = false;
    }
    LOCK();
    *(bool *)(param_1 + 0x38) = bVar12;
    UNLOCK();
  }
  FUN_1400246e3(lVar6,param_2 & 0xffffff01);
  return;
}


