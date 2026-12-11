// FUN_1403a3dc6 @ 1403a3dc6 size=274

void FUN_1403a3dc6(longlong param_1)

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
  longlong lVar10;
  bool bVar11;
  undefined8 *local_58;
  undefined8 *local_50;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  
  lVar5 = *(longlong *)(param_1 + 0x10);
  if (lVar5 != 0) {
    lVar6 = *(longlong *)(param_1 + 8);
    lVar10 = 0;
    do {
      plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar10) + 0x20);
      LOCK();
      bVar11 = *plVar1 == 0;
      if (bVar11) {
        *plVar1 = 2;
      }
      UNLOCK();
      if (bVar11) {
        lVar7 = *(longlong *)(*(longlong *)(lVar6 + lVar10) + 0x10);
        LOCK();
        pcVar2 = (char *)(lVar7 + 0x38);
        cVar4 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar4 == -1) {
          WakeByAddressSingle(lVar7 + 0x38);
        }
      }
      lVar10 = lVar10 + 0x18;
    } while (lVar5 * 0x18 != lVar10);
  }
  local_48 = param_1 + 0x18;
  puVar8 = *(undefined8 **)(param_1 + 0x20);
  local_40 = *(longlong *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  puVar3 = puVar8 + local_40 * 3;
  local_38 = 0;
  local_58 = puVar8;
  local_50 = puVar3;
  if (local_40 != 0) {
    do {
      plVar1 = (longlong *)*puVar8;
      puVar9 = puVar8 + 3;
      if (plVar1 == (longlong *)0x0) goto LAB_1403a3eba;
      LOCK();
      bVar11 = plVar1[4] == 0;
      if (bVar11) {
        plVar1[4] = puVar8[1];
      }
      UNLOCK();
      if (bVar11) {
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
      puVar9 = puVar8 + 3;
      puVar8 = puVar8 + 3;
    } while (puVar9 != puVar3);
    puVar9 = puVar3;
LAB_1403a3eba:
    local_58 = puVar9;
  }
  FUN_140382791(&local_58);
  return;
}


