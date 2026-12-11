// FUN_140356c44 @ 140356c44 size=583

void FUN_140356c44(void)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined8 unaff_RBX;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  bool bVar13;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined1 local_40;
  
  FUN_140193de0(&local_70);
  puVar9 = local_68;
  if ((int)local_70 == 1) {
    local_48 = local_68;
    local_40 = local_60._0_1_;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_LAB_140559648,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576088);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar10 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_60._0_1_);
  if (*(char *)(local_68 + 0xd) == '\0') {
    *(undefined1 *)(local_68 + 0xd) = 1;
    lVar5 = local_68[3];
    if (lVar5 != 0) {
      lVar6 = local_68[2];
      lVar12 = 0;
      do {
        plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar12) + 0x18);
        LOCK();
        bVar13 = *plVar1 == 0;
        if (bVar13) {
          *plVar1 = 2;
        }
        UNLOCK();
        if (bVar13) {
          lVar7 = *(longlong *)(*(longlong *)(lVar6 + lVar12) + 0x10);
          LOCK();
          pcVar2 = (char *)(lVar7 + 0x38);
          cVar4 = *pcVar2;
          *pcVar2 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(lVar7 + 0x38);
          }
        }
        lVar12 = lVar12 + 0x18;
      } while (lVar5 * 0x18 != lVar12);
    }
    local_60 = local_68 + 4;
    puVar11 = (undefined8 *)local_68[5];
    local_58 = local_68[6];
    local_68[6] = 0;
    puVar3 = puVar11 + local_58 * 3;
    local_50 = 0;
    local_70 = puVar11;
    local_68 = puVar3;
    if (local_58 != 0) {
      do {
        plVar1 = (longlong *)*puVar11;
        LOCK();
        bVar13 = plVar1[3] == 0;
        if (bVar13) {
          plVar1[3] = puVar11[1];
        }
        UNLOCK();
        if (bVar13) {
          lVar5 = plVar1[2];
          LOCK();
          pcVar2 = (char *)(lVar5 + 0x38);
          cVar4 = *pcVar2;
          *pcVar2 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(lVar5 + 0x38);
          }
        }
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_140022a5e(plVar1);
        }
        puVar11 = puVar11 + 3;
      } while (puVar11 != puVar3);
      local_70 = puVar3;
    }
    FUN_140382791();
    lVar5 = puVar9[9];
    if (lVar5 != 0) {
      lVar6 = puVar9[8];
      lVar12 = 0;
      do {
        plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar12) + 0x18);
        LOCK();
        bVar13 = *plVar1 == 0;
        if (bVar13) {
          *plVar1 = 2;
        }
        UNLOCK();
        if (bVar13) {
          lVar7 = *(longlong *)(*(longlong *)(lVar6 + lVar12) + 0x10);
          LOCK();
          pcVar2 = (char *)(lVar7 + 0x38);
          cVar4 = *pcVar2;
          *pcVar2 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(lVar7 + 0x38);
          }
        }
        lVar12 = lVar12 + 0x18;
      } while (lVar5 * 0x18 != lVar12);
    }
    local_60 = puVar9 + 10;
    puVar11 = (undefined8 *)puVar9[0xb];
    local_58 = puVar9[0xc];
    puVar9[0xc] = 0;
    puVar3 = puVar11 + local_58 * 3;
    local_50 = 0;
    local_68 = puVar3;
    if (local_58 != 0) {
      do {
        plVar1 = (longlong *)*puVar11;
        LOCK();
        bVar13 = plVar1[3] == 0;
        if (bVar13) {
          plVar1[3] = puVar11[1];
        }
        UNLOCK();
        if (bVar13) {
          lVar5 = plVar1[2];
          LOCK();
          pcVar2 = (char *)(lVar5 + 0x38);
          cVar4 = *pcVar2;
          *pcVar2 = '\x01';
          UNLOCK();
          if (cVar4 == -1) {
            WakeByAddressSingle(lVar5 + 0x38);
          }
        }
        LOCK();
        *plVar1 = *plVar1 + -1;
        UNLOCK();
        if (*plVar1 == 0) {
          FUN_140022a5e(plVar1);
        }
        puVar11 = puVar11 + 3;
      } while (puVar11 != puVar3);
      puVar11 = puVar3;
    }
    local_70 = puVar11;
    FUN_140382791();
  }
  FUN_1400246e3(puVar9,uVar10 & 0xffffffff);
  return;
}


