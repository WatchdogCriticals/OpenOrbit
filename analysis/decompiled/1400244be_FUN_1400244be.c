// FUN_1400244be @ 1400244be size=549

void FUN_1400244be(void)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 unaff_RBX;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  bool bVar13;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  longlong local_48;
  undefined8 local_40;
  
  FUN_140193de0(&local_60);
  puVar9 = local_58;
  uVar10 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_50._0_1_);
  if (*(char *)(local_58 + 0xd) == '\0') {
    *(undefined1 *)(local_58 + 0xd) = 1;
    lVar5 = local_58[3];
    if (lVar5 != 0) {
      lVar6 = local_58[2];
      lVar12 = 0;
      do {
        plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar12) + 0x20);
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
    local_50 = local_58 + 4;
    puVar8 = (undefined8 *)local_58[5];
    local_48 = local_58[6];
    local_58[6] = 0;
    puVar3 = puVar8 + local_48 * 3;
    local_40 = 0;
    local_60 = puVar8;
    local_58 = puVar3;
    if (local_48 != 0) {
      do {
        plVar1 = (longlong *)*puVar8;
        local_60 = puVar8 + 3;
        if (plVar1 == (longlong *)0x0) goto LAB_1400245d1;
        LOCK();
        bVar13 = plVar1[4] == 0;
        if (bVar13) {
          plVar1[4] = puVar8[1];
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
        puVar11 = puVar8 + 3;
        puVar8 = puVar8 + 3;
      } while (puVar11 != puVar3);
      local_60 = puVar3;
    }
LAB_1400245d1:
    FUN_140382791();
    lVar5 = puVar9[9];
    if (lVar5 != 0) {
      lVar6 = puVar9[8];
      lVar12 = 0;
      do {
        plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar12) + 0x20);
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
    local_50 = puVar9 + 10;
    puVar8 = (undefined8 *)puVar9[0xb];
    local_48 = puVar9[0xc];
    puVar9[0xc] = 0;
    puVar3 = puVar8 + local_48 * 3;
    local_40 = 0;
    puVar11 = puVar8;
    local_58 = puVar3;
    if (local_48 != 0) {
      do {
        plVar1 = (longlong *)*puVar8;
        puVar11 = puVar8 + 3;
        if (plVar1 == (longlong *)0x0) goto LAB_1400246bd;
        LOCK();
        bVar13 = plVar1[4] == 0;
        if (bVar13) {
          plVar1[4] = puVar8[1];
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
        puVar11 = puVar8 + 3;
        puVar8 = puVar8 + 3;
      } while (puVar11 != puVar3);
      puVar11 = puVar3;
    }
LAB_1400246bd:
    local_60 = puVar11;
    FUN_140382791();
  }
  FUN_1400246e3(puVar9,uVar10 & 0xffffffff);
  return;
}


