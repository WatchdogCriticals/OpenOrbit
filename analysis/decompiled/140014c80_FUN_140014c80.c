// FUN_140014c80 @ 140014c80 size=580

ulonglong * FUN_140014c80(ulonglong *param_1,ulonglong *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong *puVar17;
  ulonglong local_108 [21];
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_108[0x12] = 0;
  local_108[0x13] = 0;
  local_108[0x10] = 0;
  local_108[0x11] = 0;
  local_108[0xe] = 0;
  local_108[0xf] = 0;
  local_108[0xc] = 0;
  local_108[0xd] = 0;
  local_108[10] = 0;
  local_108[0xb] = 0;
  local_108[8] = 0;
  local_108[9] = 0;
  local_108[6] = 0;
  local_108[7] = 0;
  local_108[4] = 0;
  local_108[5] = 0;
  local_108[2] = 0;
  local_108[3] = 0;
  local_108[0] = 0;
  local_108[1] = 0;
  uVar1 = param_1[0x14];
  if (uVar1 < param_3) {
    local_58 = param_3 * 8;
    local_60 = param_3 + 1;
    uVar12 = 0;
    uVar14 = 0;
    puVar17 = param_1;
    while (uVar13 = uVar14, puVar17 != param_1 + uVar1) {
      uVar14 = uVar13 + 1;
      uVar9 = *puVar17;
      puVar17 = puVar17 + 1;
      if (uVar9 != 0) {
        uVar11 = 0;
        uVar15 = 0;
        uVar10 = uVar13;
        do {
          local_50 = uVar12;
          local_48 = param_3;
          if (0x13 < uVar10) goto LAB_140014eb1;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar9;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulonglong *)((longlong)param_2 + uVar11);
          auVar7[8] = CARRY8(uVar15,local_108[uVar10]);
          auVar7._0_8_ = uVar15 + local_108[uVar10];
          auVar7._9_7_ = 0;
          auVar7 = auVar2 * auVar4 + auVar7;
          uVar15 = auVar7._8_8_;
          local_108[uVar10] = auVar7._0_8_;
          uVar10 = uVar10 + 1;
          uVar11 = uVar11 + 8;
        } while (local_58 != uVar11);
        uVar9 = param_3;
        if (uVar15 != 0) {
          if (0x13 < param_3 + uVar13) {
LAB_140014eb1:
            FUN_14046c139(0,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          local_108[param_3 + uVar13] = uVar15;
          uVar9 = local_60;
        }
        if (uVar12 <= uVar9 + uVar13) {
          uVar12 = uVar9 + uVar13;
        }
      }
    }
  }
  else {
    if (0x14 < uVar1) {
      FUN_14046c060(0,uVar1,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    puVar17 = param_2 + param_3;
    local_48 = uVar1 + 1;
    uVar12 = 0;
    uVar14 = 0;
    while (uVar13 = uVar14, param_2 != puVar17) {
      uVar14 = uVar13 + 1;
      uVar9 = *param_2;
      param_2 = param_2 + 1;
      if (uVar9 != 0) {
        lVar16 = 0;
        uVar11 = 0;
        uVar10 = uVar13;
        do {
          local_58 = uVar1;
          local_50 = uVar12;
          if (0x13 < uVar10) goto LAB_140014eb1;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar9;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulonglong *)((longlong)param_1 + lVar16);
          auVar8[8] = CARRY8(uVar11,local_108[uVar10]);
          auVar8._0_8_ = uVar11 + local_108[uVar10];
          auVar8._9_7_ = 0;
          auVar8 = auVar3 * auVar5 + auVar8;
          uVar11 = auVar8._8_8_;
          local_108[uVar10] = auVar8._0_8_;
          uVar10 = uVar10 + 1;
          lVar16 = lVar16 + 8;
        } while (uVar1 * 8 != lVar16);
        uVar9 = uVar1;
        if (uVar11 != 0) {
          if (0x13 < uVar13 + uVar1) goto LAB_140014eb1;
          local_108[uVar13 + uVar1] = uVar11;
          uVar9 = local_48;
        }
        if (uVar12 <= uVar9 + uVar13) {
          uVar12 = uVar9 + uVar13;
        }
      }
    }
  }
  FUN_140469a10(param_1,local_108,0xa0);
  param_1[0x14] = uVar12;
  return param_1;
}


