// FUN_1400428b2 @ 1400428b2 size=1247

void FUN_1400428b2(longlong *param_1,undefined8 *param_2,longlong *param_3,undefined8 *param_4,
                  undefined4 *param_5)

{
  uint uVar1;
  undefined8 ******ppppppuVar2;
  undefined8 *******pppppppuVar3;
  char cVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 *******pppppppuVar11;
  undefined8 ******ppppppuVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 ******ppppppuVar16;
  undefined1 local_154 [4];
  undefined8 *******local_150;
  undefined8 *local_148;
  undefined8 ******local_140;
  code *local_138;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  longlong *local_108;
  undefined8 ******local_100;
  undefined8 *******local_f8;
  code *local_f0;
  undefined8 *******local_e8;
  code *local_e0;
  undefined1 *local_d8;
  code *local_d0;
  longlong local_c8 [4];
  longlong lStack_a8;
  longlong local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 ******local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_58 = *(undefined4 *)(param_2 + 2);
  uStack_54 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_50 = *(uint *)(param_2 + 3);
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_c8[2] = param_3[2];
  local_c8[0] = *param_3;
  local_c8[1] = param_3[1];
  local_a0 = param_4[2];
  local_c8[3] = *param_4;
  lStack_a8 = param_4[1];
  local_98 = *param_5;
  uStack_94 = param_5[1];
  uStack_90 = (undefined4)*(longlong *)(param_5 + 2);
  uStack_8c = param_5[3];
  lVar5 = *(longlong *)(param_5 + 2);
  ppppppuVar2 = *(undefined8 *******)(param_5 + 4);
  local_80 = 0;
  local_78 = 4;
  local_70 = 0;
  local_88 = ppppppuVar2;
  if ((undefined8 ******)(ulonglong)uStack_50 < ppppppuVar2) {
    local_150 = (undefined8 *******)CONCAT44(local_150._4_4_,uStack_50);
    puVar7 = &DAT_1404dd162;
LAB_140042baa:
    local_e0 = FUN_140016d90;
    local_e8 = &local_150;
    local_f0 = FUN_140021740;
    local_f8 = &local_140;
    local_140 = ppppppuVar2;
    FUN_140004220(&local_128,puVar7);
    local_138 = (code *)&DAT_1400058a5;
    local_140 = (undefined8 ******)&local_128;
    FUN_140004220(&local_f8,&DAT_1404dd091,&local_140);
    FUN_1400011d8(CONCAT44(local_128._4_4_,(undefined4)local_128),CONCAT44(uStack_11c,uStack_120),1,
                  1);
    lVar5 = FUN_140362c40(0x15,&local_f8);
LAB_140042c06:
    param_1[1] = lVar5;
    *param_1 = -1;
    FUN_140044089(local_c8);
    return;
  }
  if (local_c8[2] != 0) {
    lVar8 = 0;
    do {
      uVar1 = *(uint *)(local_c8[1] + lVar8);
      local_150 = (undefined8 *******)CONCAT44(local_150._4_4_,uVar1);
      if (ppppppuVar2 <= (undefined8 ******)(ulonglong)uVar1) {
        puVar7 = &DAT_1404dd128;
        goto LAB_140042baa;
      }
      *(undefined4 *)(lVar5 + (longlong)(ulonglong)uVar1 * 4) = 0xfffffffc;
      lVar8 = lVar8 + 4;
    } while (local_c8[2] * 4 != lVar8);
  }
  if (local_a0 == 0) {
    local_118 = 0;
    uStack_110 = 0;
    local_128._0_4_ = 0x40576b30;
    local_128._4_4_ = 1;
    uStack_120 = 0;
    uStack_11c = 0;
    if (ppppppuVar2 == (undefined8 ******)0x0) {
      local_70 = 0;
      puVar6 = &DAT_140576b30;
      uVar9 = 0;
      goto LAB_140042c48;
    }
  }
  else {
    lVar8 = 0;
    do {
      uVar1 = *(uint *)(lStack_a8 + lVar8);
      local_150 = (undefined8 *******)CONCAT44(local_150._4_4_,uVar1);
      if (ppppppuVar2 <= (undefined8 ******)(ulonglong)uVar1) {
        puVar7 = &DAT_1404dd0f0;
        goto LAB_140042baa;
      }
      *(undefined4 *)(lVar5 + (longlong)(ulonglong)uVar1 * 4) = 0xfffffffd;
      lVar8 = lVar8 + 4;
    } while (local_a0 * 4 != lVar8);
  }
  uStack_110 = 0;
  local_118 = 0;
  uStack_11c = 0;
  uStack_120 = 0;
  local_128._4_4_ = 1;
  local_128._0_4_ = 0x40576b30;
  lVar8 = (longlong)ppppppuVar2 * 4;
  ppppppuVar12 = (undefined8 ******)0x0;
  lVar15 = lVar8;
  local_108 = param_1;
  do {
    uVar1 = *(uint *)(lVar5 + (longlong)ppppppuVar12 * 4);
    ppppppuVar16 = (undefined8 ******)(ulonglong)uVar1;
    local_154 = (undefined1  [4])uVar1;
    local_100 = ppppppuVar12;
    if (ppppppuVar16 < (undefined8 ******)0xfffffffb) {
      if (ppppppuVar2 <= ppppppuVar16) {
        local_f8 = &local_150;
        local_f0 = FUN_140021740;
        local_e8 = &local_100;
        local_e0 = FUN_140021740;
        local_d8 = local_154;
        local_d0 = FUN_140016d90;
        local_150 = (undefined8 *******)ppppppuVar2;
        FUN_140004220(&local_140,&DAT_1404dd0c1);
        pppppppuVar11 = &local_f8;
        local_150 = &local_140;
LAB_140042d4b:
        pppppppuVar3 = local_150;
        local_148 = &DAT_1400058a5;
        FUN_140004220(pppppppuVar11,&DAT_1404dd091,&local_150);
        FUN_1400011d8(*pppppppuVar3,pppppppuVar3[1],1,1);
        lVar5 = FUN_140362c40(0x15,pppppppuVar11);
        FUN_14004350e(CONCAT44(local_128._4_4_,(undefined4)local_128),
                      CONCAT44(uStack_11c,uStack_120));
        param_1 = local_108;
        goto LAB_140042c06;
      }
      cVar4 = FUN_140043c9f(&local_128,ppppppuVar16);
      if (cVar4 != '\0') {
        local_138 = FUN_140016d90;
        puVar7 = &DAT_1404dd0a5;
        goto LAB_140042d1c;
      }
      FUN_140043d67(&local_128,uVar1);
    }
    else if (uVar1 == 0xfffffffb) {
      local_138 = FUN_140021ce0;
      puVar7 = &DAT_1404dd06c;
LAB_140042d1c:
      local_140 = (undefined8 ******)local_154;
      FUN_140004220(&local_f8,puVar7);
      pppppppuVar11 = &local_140;
      local_150 = &local_f8;
      goto LAB_140042d4b;
    }
    param_1 = local_108;
    ppppppuVar12 = (undefined8 ******)((longlong)ppppppuVar12 + 1);
    lVar15 = lVar15 + -4;
  } while (lVar15 != 0);
  local_70 = 0;
  lVar15 = 4;
  lVar10 = 0;
  lVar13 = 0;
  do {
    if (*(int *)(lVar5 + lVar10 * 4) == -1) {
      if (lVar13 == local_80) {
        FUN_140042d91(&local_80);
        lVar15 = local_78;
      }
      *(int *)(lVar15 + lVar13 * 4) = (int)lVar10;
      lVar13 = lVar13 + 1;
      local_70 = lVar13;
    }
    lVar10 = lVar10 + 1;
    lVar8 = lVar8 + -4;
  } while (lVar8 != 0);
  puVar6 = (undefined1 *)CONCAT44(local_128._4_4_,(undefined4)local_128);
  uVar9 = CONCAT44(uStack_11c,uStack_120);
LAB_140042c48:
  FUN_14004350e(puVar6,uVar9);
  plVar14 = local_c8;
  for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
    *param_1 = *plVar14;
    plVar14 = plVar14 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


