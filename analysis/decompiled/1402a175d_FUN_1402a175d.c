// FUN_1402a175d @ 1402a175d size=608

void FUN_1402a175d(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  byte bVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 local_b9;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong local_a0 [2];
  longlong *local_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  undefined1 local_48;
  
  uVar5 = *(ulonglong *)(param_2 + 0x28);
  if (uVar5 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      bVar3 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar5);
      if ((0x20 < (ulonglong)bVar3) || ((0x100002600U >> ((ulonglong)bVar3 & 0x3f) & 1) == 0)) {
        if (bVar3 != 0x5b) {
          uVar8 = FUN_14047d56b(param_2,&local_b9,&DAT_140566e78);
          lVar6 = FUN_14047d1ba(uVar8,param_2);
          goto LAB_1402a17c2;
        }
        pcVar1 = (char *)(param_2 + 0x48);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          local_b8 = 0x18;
          goto LAB_1402a17ba;
        }
        *(ulonglong *)(param_2 + 0x28) = uVar5 + 1;
        local_48 = 1;
        local_88 = 0;
        lStack_80 = 8;
        local_78 = 0;
        lVar6 = 8;
        lVar9 = 0;
        local_90 = param_1;
        local_70 = param_2;
        local_50 = param_2;
        goto LAB_1402a1837;
      }
      uVar5 = uVar5 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar5;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar5);
  }
  local_b8 = 5;
LAB_1402a17ba:
  lVar6 = FUN_14047d2d1(param_2);
LAB_1402a17c2:
  param_1[1] = lVar6;
  *param_1 = -1;
  return;
LAB_1402a1837:
  lVar4 = local_78;
  FUN_1403e811c(&local_68,&local_50);
  lVar7 = local_68;
  if (local_68 == -1) {
    local_b8 = local_88;
    lStack_b0 = lStack_80;
    local_a8 = local_78;
    lVar6 = local_88;
LAB_1402a18e2:
    lVar4 = local_70;
    *(char *)(local_70 + 0x48) = *(char *)(local_70 + 0x48) + '\x01';
    lVar7 = FUN_14035240d(local_70);
    lVar9 = lStack_b0;
    local_a0[0] = lVar7;
    if (lVar6 == -1) {
      if (lVar7 != 0) {
        FUN_140068999(local_a0);
      }
    }
    else {
      if (lVar7 == 0) {
        *local_90 = lVar6;
        local_90[1] = lStack_b0;
        local_90[2] = local_a8;
        return;
      }
      FUN_140001290(lStack_b0);
      FUN_1400011d8(lVar6,lVar9,8,0x18);
      lVar9 = lVar7;
    }
    lVar6 = FUN_14047d1ba(lVar9,lVar4);
    local_90[1] = lVar6;
    *local_90 = -1;
    return;
  }
  if (local_68 == -2) {
    lStack_b0 = CONCAT44(uStack_5c,local_60);
    local_b8 = -1;
    FUN_140001290(lVar6,lVar4);
    FUN_1400011d8(local_88,lVar6,8,0x18);
    lVar6 = -1;
    goto LAB_1402a18e2;
  }
  if (lVar4 == local_88) {
    FUN_14000125a(&local_88);
    lVar6 = lStack_80;
  }
  *(longlong *)(lVar6 + lVar9) = lVar7;
  puVar2 = (undefined4 *)(lVar6 + 8 + lVar9);
  *puVar2 = local_60;
  puVar2[1] = uStack_5c;
  puVar2[2] = uStack_58;
  puVar2[3] = uStack_54;
  local_78 = lVar4 + 1;
  lVar9 = lVar9 + 0x18;
  goto LAB_1402a1837;
}


