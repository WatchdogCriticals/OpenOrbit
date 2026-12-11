// FUN_1403fd5af @ 1403fd5af size=500

void FUN_1403fd5af(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 unaff_RBX;
  ulonglong uVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  bool bVar13;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  longlong local_50;
  undefined8 local_48;
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    return;
  }
  FUN_140193de0(&local_68);
  plVar6 = local_60;
  uVar8 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_58._0_1_);
  if (*(char *)(param_1 + 0x38) == '\0') {
    lVar10 = local_60[3];
    if (lVar10 != 0) {
      lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar7 = (longlong *)(lVar3 + 0x18);
      if (*(char *)(lVar3 + 0x20) == '\0') {
        FUN_140481ace(plVar7);
      }
      lVar3 = *plVar7;
      plVar7 = (longlong *)local_60[2];
      lVar10 = lVar10 * 0x18;
      lVar11 = 0;
      do {
        lVar4 = *plVar7;
        if (*(longlong *)(lVar4 + 0x18) != lVar3) {
          LOCK();
          bVar13 = *(longlong *)(lVar4 + 0x20) == 0;
          if (bVar13) {
            *(longlong *)(lVar4 + 0x20) = plVar7[1];
          }
          UNLOCK();
          if (bVar13) {
            if (plVar7[2] != 0) {
              *(longlong *)(lVar4 + 0x28) = plVar7[2];
            }
            lVar10 = *(longlong *)(lVar4 + 0x10);
            LOCK();
            pcVar1 = (char *)(lVar10 + 0x38);
            cVar2 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar2 == -1) {
              WakeByAddressSingle(lVar10 + 0x38);
            }
            FUN_140382702(&local_68,local_60 + 1,lVar11,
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
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + -0x18;
      } while (lVar10 != 0);
    }
    local_58 = local_60 + 4;
    plVar5 = (longlong *)local_60[5];
    local_50 = local_60[6];
    local_60[6] = 0;
    plVar7 = plVar5 + local_50 * 3;
    local_48 = 0;
    local_68 = plVar5;
    local_60 = plVar7;
    if (local_50 != 0) {
      do {
        plVar9 = (longlong *)*plVar5;
        plVar12 = plVar5 + 3;
        if (plVar9 == (longlong *)0x0) goto LAB_1403fd6f8;
        LOCK();
        bVar13 = plVar9[4] == 0;
        if (bVar13) {
          plVar9[4] = plVar5[1];
        }
        UNLOCK();
        if (bVar13) {
          lVar10 = plVar9[2];
          LOCK();
          pcVar1 = (char *)(lVar10 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar10 + 0x38);
          }
        }
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_140022a5e(plVar9);
        }
        plVar9 = plVar5 + 3;
        plVar5 = plVar5 + 3;
      } while (plVar9 != plVar7);
      plVar12 = plVar7;
LAB_1403fd6f8:
      local_68 = plVar12;
    }
    FUN_140382791(&local_68);
    if (plVar6[3] == 0) {
      bVar13 = plVar6[6] == 0;
    }
    else {
      bVar13 = false;
    }
    LOCK();
    *(bool *)(param_1 + 0x38) = bVar13;
    UNLOCK();
  }
  FUN_1400246e3(plVar6,uVar8 & 0xffffffff);
  return;
}


