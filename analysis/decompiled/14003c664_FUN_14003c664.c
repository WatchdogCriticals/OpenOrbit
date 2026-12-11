// FUN_14003c664 @ 14003c664 size=339

void FUN_14003c664(longlong param_1,undefined4 *param_2)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined4 *puVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong local_e8 [2];
  undefined4 local_d8 [18];
  longlong local_90 [2];
  undefined4 auStack_80 [18];
  
  uVar12 = 0x11;
  puVar10 = local_d8;
  for (lVar5 = 0x11; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar10 = *param_2;
    param_2 = param_2 + 1;
    puVar10 = puVar10 + 1;
  }
  local_e8[1] = 0x11;
  uVar3 = FUN_14003c7b7(param_1,0x11);
  FUN_14003b3a2(uVar3);
  puVar1 = (ulonglong *)(param_1 + 0x48);
  uVar7 = *(ulonglong *)(param_1 + 0x48);
  if (uVar7 < 0x12) {
    lVar5 = param_1 + 4;
    puVar4 = puVar1;
    uVar6 = uVar7;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x10);
    puVar4 = (ulonglong *)(param_1 + 8);
    uVar6 = *(ulonglong *)(param_1 + 8);
    uVar12 = uVar7;
  }
  if (uVar6 < uVar12) {
    lVar8 = 0;
    do {
      if (lVar8 == 0x11) {
        *puVar4 = uVar6 + 0x11;
        return;
      }
      local_e8[0] = lVar8 + 1;
      *(undefined4 *)(lVar5 + uVar6 * 4 + lVar8 * 4) = local_d8[lVar8];
      lVar8 = local_e8[0];
    } while ((uVar6 - uVar12) + local_e8[0] != 0);
    uVar6 = uVar12;
  }
  else {
    local_e8[0] = 0;
  }
  *puVar4 = uVar6;
  plVar9 = local_e8;
  plVar11 = local_90;
  for (lVar5 = 0xb; lVar5 != 0; lVar5 = lVar5 + -1) {
    *plVar11 = *plVar9;
    plVar9 = plVar9 + 1;
    plVar11 = plVar11 + 1;
  }
  if (local_90[1] != local_90[0]) {
    lVar5 = local_90[0];
    do {
      uVar2 = auStack_80[lVar5];
      uVar12 = *puVar1;
      if (uVar12 < 0x12) {
        puVar4 = puVar1;
        lVar8 = param_1 + 4;
        if (uVar12 == 0x11) {
          FUN_14046d705(param_1);
          uVar12 = *(ulonglong *)(param_1 + 8);
          lVar8 = *(longlong *)(param_1 + 0x10);
          puVar4 = (ulonglong *)(param_1 + 8);
        }
        *(undefined4 *)(lVar8 + uVar12 * 4) = uVar2;
        *puVar4 = *puVar4 + 1;
      }
      else {
        uVar7 = *(ulonglong *)(param_1 + 8);
        if (uVar7 == uVar12) {
          FUN_14046d705(param_1);
          uVar7 = *(ulonglong *)(param_1 + 8);
        }
        *(undefined4 *)(*(longlong *)(param_1 + 0x10) + uVar7 * 4) = uVar2;
        *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      }
      lVar5 = lVar5 + 1;
    } while (local_90[1] != lVar5);
  }
  return;
}


