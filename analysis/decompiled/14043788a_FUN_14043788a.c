// FUN_14043788a @ 14043788a size=945

void FUN_14043788a(undefined1 (*param_1) [16],byte *param_2)

{
  undefined1 (*pauVar1) [16];
  ulonglong uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  uint uVar8;
  code *pcVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  int iVar13;
  byte bVar14;
  undefined8 unaff_R14;
  ulonglong uVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  byte local_157;
  bool local_156 [2];
  uint local_154;
  byte *local_150;
  byte *local_148;
  ulonglong local_140;
  ulonglong local_138;
  byte *local_130;
  undefined1 (*local_128) [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  ulonglong local_e0;
  byte local_d8;
  byte local_d7;
  undefined8 local_d6;
  undefined6 uStack_ce;
  undefined2 uStack_c8;
  undefined6 uStack_c6;
  undefined8 uStack_c0;
  byte local_b8;
  undefined1 local_b7 [119];
  
  bVar14 = *param_2;
  iVar13 = 1;
  uVar10 = 1;
  lVar5 = 0;
  uVar12 = 0;
  uVar7 = (ulonglong)bVar14;
  do {
    if ((uVar12 & 1) == 0) {
      uVar12 = 4 - lVar5;
      if (uVar12 <= uVar10) break;
      lVar5 = lVar5 + uVar10;
    }
    else if (lVar5 == 4) break;
    pbVar6 = param_2 + lVar5;
    lVar5 = lVar5 + 1;
    uVar7 = (ulonglong)((uint)*pbVar6 + (int)uVar7 * 2);
    iVar13 = iVar13 * 2;
    uVar12 = CONCAT71((int7)(uVar12 >> 8),1);
    uVar10 = 0;
  } while( true );
  uVar10 = (ulonglong)param_2[1];
  local_157 = (byte)(&DAT_1404dfa98)[bVar14] <= (byte)(&DAT_1404dfa98)[uVar10];
  if ((bool)local_157) {
    uVar3 = CONCAT71((int7)(uVar12 >> 8),1);
    uVar15 = 0;
    uVar12 = (ulonglong)bVar14;
  }
  else {
    uVar15 = CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
    uVar3 = 0;
    uVar12 = uVar10;
    uVar10 = (ulonglong)bVar14;
  }
  local_156[0] = !(bool)local_157;
  local_148 = param_2 + 4;
  local_140 = 0;
  local_138 = 0xff;
  local_130 = (byte *)0x2;
  local_150 = param_2;
  local_128 = param_1;
  do {
    pbVar6 = local_130;
    uVar16 = (uint)uVar10;
    uVar8 = (uint)uVar12;
    if (local_130 == (byte *)0x0) {
      if ((local_138 == 0) || (local_138 = local_138 - 1, local_150 == local_148)) {
        pbVar6 = (byte *)0x0;
        uVar2 = local_138;
      }
      else {
        uVar2 = local_140;
        pbVar6 = local_150;
        local_150 = local_150 + 1;
        local_140 = local_140 + 1;
      }
    }
    else {
      local_130 = (byte *)0x0;
      local_154 = (uint)uVar3;
      uVar2 = FUN_1404325f7(&local_150);
      uVar3 = (ulonglong)local_154;
    }
    bVar14 = (byte)uVar15;
    if (pbVar6 == (byte *)0x0) {
      if (bVar14 == (byte)uVar3) {
        FUN_140489911(local_156,&local_157);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      lVar5 = DAT_1405cbcc8;
      if (DAT_1405cbcc8 == 0) {
        uVar3 = uVar3 & 0xffffffff;
        lVar5 = FUN_14047f8e0(local_100);
      }
      bVar11 = (byte)uVar3;
      if ((short)lVar5 < 0) {
        FUN_140432675(local_100,param_2,uVar15 & 0xffffffff);
        uVar15 = (ulonglong)local_d8;
        pcVar9 = FUN_14004be0b;
LAB_140437b20:
        pauVar1 = local_128;
        *(undefined8 *)local_128[0x10] = 0;
        *(byte **)(local_128[0x10] + 8) = param_2;
        *(undefined8 *)local_128[0x11] = 4;
        *local_128 = local_100;
        local_128[1] = local_f0;
        *(ulonglong *)local_128[2] = local_e0;
        local_128[2][8] = (char)uVar15;
        local_128[2][9] = local_d7;
        *(undefined8 *)(local_128[2] + 10) = local_d6;
        *(ulonglong *)(local_128[3] + 2) = CONCAT26(uStack_c8,uStack_ce);
        *(ulonglong *)(local_128[3] + 8) = CONCAT62(uStack_c6,uStack_c8);
        *(undefined8 *)local_128[4] = uStack_c0;
        local_128[4][8] = local_b8;
        FUN_140469a10(local_128[4] + 9,local_b7,0x57);
        *(int *)pauVar1[0xe] = (int)uVar7;
        *(int *)(pauVar1[0xe] + 4) = iVar13;
        *(code **)(pauVar1[0xe] + 8) = pcVar9;
        return;
      }
      uVar10 = uVar15 & 0xff;
      if (bVar14 < 4) {
        uVar3 = uVar3 & 0xff;
        if (bVar11 < 4) {
          auVar17 = ZEXT216(CONCAT11(param_2[uVar10],param_2[uVar10]));
          auVar17 = pshuflw(auVar17,auVar17,0);
          local_100._0_8_ = auVar17._0_8_;
          local_100._8_4_ = auVar17._0_4_;
          local_100._12_4_ = auVar17._4_4_;
          uVar12 = uVar3;
          if (bVar11 < bVar14) {
            uVar12 = uVar10;
          }
          local_e0 = (ulonglong)(byte)((byte)uVar12 | 0x10);
          local_b8 = param_2[uVar3];
          auVar17 = pshuflw(ZEXT216(CONCAT11(local_b8,local_b8)),
                            ZEXT216(CONCAT11(local_b8,local_b8)),0);
          local_f0._0_8_ = auVar17._0_8_;
          local_f0._8_4_ = auVar17._0_4_;
          local_f0._12_4_ = auVar17._4_4_;
          pcVar9 = FUN_14004c29a;
          local_d7 = bVar11;
          goto LAB_140437b20;
        }
        ppuVar4 = &PTR_s____cargo_registry_src_index_crat_140577008;
        uVar10 = uVar3;
      }
      else {
        ppuVar4 = &PTR_s____cargo_registry_src_index_crat_140576ff0;
      }
      FUN_14046c139(uVar10,4,ppuVar4);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    bVar11 = *pbVar6;
    if ((byte)(&DAT_1404dfa98)[bVar11] < (byte)(&DAT_1404dfa98)[uVar12]) {
      local_157 = bVar14;
      if (0xff < uVar2) {
        ppuVar4 = &PTR_s____cargo_registry_src_index_crat_140576b18;
LAB_140437bd1:
        local_156[1] = true;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,local_156 + 1,
                      &DAT_140576ed8,ppuVar4);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      uVar3 = uVar15 & 0xffffffff;
      uVar15 = uVar2 & 0xffffffff;
      uVar12 = (ulonglong)bVar11;
      uVar16 = uVar8;
      local_156[0] = (bool)(byte)uVar2;
    }
    else if ((bVar11 != (byte)uVar12) &&
            ((byte)(&DAT_1404dfa98)[bVar11] < (byte)(&DAT_1404dfa98)[uVar10])) {
      if (0xff < uVar2) {
        ppuVar4 = &PTR_s____cargo_registry_src_index_crat_140576b00;
        goto LAB_140437bd1;
      }
      uVar3 = uVar2 & 0xffffffff;
      uVar16 = (uint)bVar11;
      local_157 = (byte)uVar2;
    }
    uVar10 = (ulonglong)uVar16;
  } while( true );
}


