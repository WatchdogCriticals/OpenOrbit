// FUN_140068b06 @ 140068b06 size=519

void FUN_140068b06(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 unaff_RBX;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  bool bVar13;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  longlong local_58;
  undefined8 local_50;
  longlong *local_48;
  undefined1 local_40;
  
  if (*(char *)(param_1 + 0x38) != '\0') {
    return;
  }
  FUN_140193de0(&local_70);
  plVar7 = local_68;
  if ((int)local_70 == 1) {
    local_48 = local_68;
    local_40 = local_60._0_1_;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_LAB_14053eb88,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fe8);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar9 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_60._0_1_);
  if (*(char *)(param_1 + 0x38) == '\0') {
    if (local_68[3] != 0) {
      lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      plVar8 = (longlong *)local_68[2];
      lVar10 = local_68[3] * 0x18;
      lVar11 = 0;
      do {
        lVar4 = *plVar8;
        if (*(longlong *)(lVar4 + 0x28) != lVar3 + 0x118) {
          LOCK();
          bVar13 = *(longlong *)(lVar4 + 0x18) == 0;
          if (bVar13) {
            *(longlong *)(lVar4 + 0x18) = plVar8[1];
          }
          UNLOCK();
          if (bVar13) {
            if (plVar8[2] != 0) {
              *(longlong *)(lVar4 + 0x20) = plVar8[2];
            }
            lVar3 = *(longlong *)(lVar4 + 0x10);
            LOCK();
            pcVar1 = (char *)(lVar3 + 0x38);
            cVar2 = *pcVar1;
            *pcVar1 = '\x01';
            UNLOCK();
            if (cVar2 == -1) {
              WakeByAddressSingle(lVar3 + 0x38);
            }
            FUN_140382702(&local_70,local_68 + 1,lVar11,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575f88);
            if (local_70 != (longlong *)0x0) {
              LOCK();
              *local_70 = *local_70 + -1;
              UNLOCK();
              if (*local_70 == 0) {
                FUN_140022a5e();
              }
            }
            break;
          }
        }
        plVar8 = plVar8 + 3;
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + -0x18;
      } while (lVar10 != 0);
    }
    local_60 = local_68 + 4;
    plVar12 = (longlong *)local_68[5];
    local_58 = local_68[6];
    local_68[6] = 0;
    plVar8 = plVar12 + local_58 * 3;
    local_50 = 0;
    local_70 = plVar12;
    local_68 = plVar8;
    if (local_58 != 0) {
      do {
        plVar5 = (longlong *)*plVar12;
        LOCK();
        bVar13 = plVar5[3] == 0;
        if (bVar13) {
          plVar5[3] = plVar12[1];
        }
        UNLOCK();
        if (bVar13) {
          lVar3 = plVar5[2];
          LOCK();
          pcVar1 = (char *)(lVar3 + 0x38);
          cVar2 = *pcVar1;
          *pcVar1 = '\x01';
          UNLOCK();
          if (cVar2 == -1) {
            WakeByAddressSingle(lVar3 + 0x38);
          }
        }
        LOCK();
        *plVar5 = *plVar5 + -1;
        UNLOCK();
        if (*plVar5 == 0) {
          FUN_140022a5e(plVar5);
        }
        plVar12 = plVar12 + 3;
      } while (plVar12 != plVar8);
      local_70 = plVar8;
    }
    FUN_140382791(&local_70);
    if (plVar7[3] == 0) {
      bVar13 = plVar7[6] == 0;
    }
    else {
      bVar13 = false;
    }
    LOCK();
    *(bool *)(param_1 + 0x38) = bVar13;
    UNLOCK();
  }
  FUN_1400246e3(plVar7,uVar9 & 0xffffffff);
  return;
}


