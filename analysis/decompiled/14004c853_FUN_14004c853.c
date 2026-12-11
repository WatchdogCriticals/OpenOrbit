// FUN_14004c853 @ 14004c853 size=1451

void FUN_14004c853(ulonglong *param_1,longlong param_2,ulonglong param_3,longlong *param_4,
                  ulonglong *param_5)

{
  char *pcVar1;
  byte *pbVar2;
  code *pcVar3;
  bool bVar4;
  ulonglong uVar5;
  byte bVar6;
  char cVar7;
  byte *pbVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  undefined8 uVar11;
  ulonglong *puVar12;
  byte *pbVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  bool bVar19;
  ulonglong *local_b0;
  ulonglong local_a0;
  ulonglong local_78;
  ulonglong *local_70;
  ulonglong local_68;
  ulonglong *puStack_60;
  ulonglong local_58;
  ulonglong *local_50;
  ulonglong local_48;
  
  local_78 = 0x8000000000000002;
  if (param_3 <= (longlong)param_5 + 1U) {
LAB_14004cd19:
    param_1[2] = local_68;
    param_1[3] = (ulonglong)puStack_60;
    *param_1 = local_78;
    param_1[1] = (ulonglong)local_70;
    return;
  }
  pbVar8 = (byte *)*param_4;
  pbVar2 = (byte *)param_4[1];
  local_48 = (longlong)param_5 + 2;
  uVar15 = param_4[2];
  pcVar1 = (char *)(param_2 + 2 + (longlong)param_5);
  uVar18 = (longlong)param_5 + 1U;
LAB_14004c8b3:
  puVar12 = local_70;
  uVar5 = local_78;
  pbVar13 = pbVar8;
  do {
    uVar14 = uVar15;
    if (pbVar13 == pbVar2) {
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_14004cd3b;
    }
    pbVar8 = pbVar13 + 1;
    *param_4 = (longlong)pbVar8;
    bVar6 = *pbVar13;
    uVar15 = uVar14 + 1;
    param_4[2] = uVar15;
    if ((ulonglong)bVar6 == 0x20) {
      if (uVar14 != uVar18) {
        bVar6 = 0x20;
        goto LAB_14004cda4;
      }
      local_a0 = uVar18 + 1;
      goto LAB_14004cd0d;
    }
    pbVar13 = pbVar8;
  } while ((&DAT_1404dfb98)[bVar6] != '\0');
  if ((bVar6 == 0x3d) && (uVar18 < uVar14)) {
    bVar4 = true;
    uVar16 = uVar15;
LAB_14004c8fe:
    uVar17 = uVar16;
    do {
      if (bVar4) {
        if (pbVar8 == pbVar2) {
          uVar15 = uVar17;
          uVar17 = param_3;
          goto LAB_14004ca0c;
        }
        pbVar13 = pbVar8 + 1;
        *param_4 = (longlong)pbVar13;
        bVar6 = *pbVar8;
        uVar15 = uVar17 + 1;
        param_4[2] = uVar15;
        if ((ulonglong)bVar6 == 0x22) goto LAB_14004c985;
        bVar19 = true;
        if ((&DAT_1404dfb98)[bVar6] == '\0') {
          if ((bVar6 != 0x3b) || (uVar17 <= uVar16)) goto LAB_14004cdb5;
          goto LAB_14004c9ff;
        }
      }
      else {
        if (pbVar8 == pbVar2) {
          *(undefined1 *)(param_1 + 1) = 2;
          goto LAB_14004cd3b;
        }
        *param_4 = (longlong)(pbVar8 + 1);
        bVar6 = *pbVar8;
        param_4[2] = uVar17 + 1;
        if ((bVar6 == 0x22) && (uVar16 < uVar17)) {
          pbVar8 = pbVar8 + 1;
          uVar9 = uVar17;
          goto LAB_14004c9bc;
        }
        if ((bVar6 < 0x20) || (bVar6 == 0x7f)) {
          *(undefined1 *)(param_1 + 1) = 3;
          *(byte *)((longlong)param_1 + 9) = bVar6;
          goto LAB_14004cd8d;
        }
        bVar19 = false;
      }
      bVar4 = bVar19;
      pbVar8 = pbVar8 + 1;
      uVar17 = uVar17 + 1;
    } while( true );
  }
LAB_14004cda4:
  *(undefined1 *)(param_1 + 1) = 3;
  *(byte *)((longlong)param_1 + 9) = bVar6;
  param_1[2] = uVar14;
  goto LAB_14004cd3b;
LAB_14004c9bc:
  uVar15 = uVar9;
  if (pbVar8 != pbVar2) goto code_r0x00014004c9c1;
  uVar15 = uVar15 + 1;
LAB_14004ca0c:
  local_a0 = param_3;
  goto LAB_14004ca11;
code_r0x00014004c9c1:
  pbVar13 = pbVar8 + 1;
  *param_4 = (longlong)pbVar13;
  bVar6 = *pbVar8;
  param_4[2] = uVar15 + 2;
  pbVar8 = pbVar13;
  uVar9 = uVar15 + 1;
  if (bVar6 != 0x20) goto code_r0x00014004c9de;
  goto LAB_14004c9bc;
code_r0x00014004c9de:
  if (bVar6 != 0x3b) {
    *(undefined1 *)(param_1 + 1) = 3;
    *(byte *)((longlong)param_1 + 9) = bVar6;
    param_1[2] = uVar15 + 1;
LAB_14004cd3b:
    *param_1 = 0xffffffffffffffff;
    if ((longlong)local_78 < 0) {
      return;
    }
    FUN_14004c75e(local_78,local_70);
    return;
  }
  uVar15 = uVar15 + 2;
LAB_14004c9ff:
  pbVar8 = pbVar13;
  local_a0 = uVar15;
LAB_14004ca11:
  uVar9 = local_78 ^ 0x8000000000000000;
  if (-1 < (longlong)local_78) {
    uVar9 = 1;
  }
  local_50 = param_5;
  if (uVar9 == 0) {
    puVar10 = (ulonglong *)FUN_140361f10(0,0x40);
    if (puVar10 == (ulonglong *)0x0) {
      uVar11 = 0x40;
      goto LAB_14004cdd6;
    }
    *puVar10 = (longlong)puVar12 + 2;
    puVar10[1] = (longlong)puVar12 + 9;
    puVar10[2] = (longlong)puVar12 + 10;
    puVar10[3] = (longlong)puVar12 + 0xf;
    puVar10[4] = uVar18;
    puVar10[5] = uVar14;
    puVar10[6] = uVar16;
    puVar10[7] = uVar17;
    if (-1 < (longlong)uVar5) {
      FUN_14004c75e(uVar5,puVar12);
    }
    local_78 = 2;
    local_58 = 2;
    local_68 = 2;
    puStack_60 = local_50;
    local_70 = puVar10;
  }
  else {
    if (uVar9 == 1) {
      if (local_58 == local_78) {
        FUN_140023bcf(&local_78);
        local_b0 = local_70;
      }
      local_b0[local_58 * 4] = uVar18;
      local_b0[local_58 * 4 + 1] = uVar14;
      local_b0[local_58 * 4 + 2] = uVar16;
      local_b0[local_58 * 4 + 3] = uVar17;
      local_68 = local_58 + 1;
      local_58 = local_68;
      goto LAB_14004ccfc;
    }
    if (local_48 == uVar18) {
      if (((param_3 < uVar14) || ((local_48 != 0 && (*pcVar1 < -0x40)))) ||
         ((uVar14 != param_3 && (*(char *)(param_2 + uVar14) < -0x40)))) {
        FUN_14046c1c0(param_2,param_3,local_48,uVar14,
                      &PTR_s____cargo_registry_src_index_crat_1404dfda8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      bVar6 = FUN_14004d0c7(&PTR_s_charset_1404dfd20,pcVar1,uVar14 - local_48);
      if ((bVar4 & bVar6) != 0) {
        uVar9 = param_3;
        uVar11 = FUN_14004d07a(param_2,param_3,uVar16,uVar17,
                               &PTR_s____cargo_registry_src_index_crat_1404dfdc0);
        cVar7 = FUN_14004d0c7(&PTR_s_utf_8_1404dfdd8,uVar11,uVar9);
        if (cVar7 != '\0') {
          if (-1 < (longlong)uVar5) {
            FUN_14004c75e(uVar5,local_70);
          }
          local_78 = 0x8000000000000000;
          local_70 = local_50;
          goto LAB_14004ccf7;
        }
      }
    }
    puVar12 = (ulonglong *)FUN_140361f10(0,0x20);
    if (puVar12 == (ulonglong *)0x0) {
      uVar11 = 0x20;
LAB_14004cdd6:
      FUN_14046a644(8,uVar11);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *puVar12 = uVar18;
    puVar12[1] = uVar14;
    puVar12[2] = uVar16;
    puVar12[3] = uVar17;
    if (-1 < (longlong)uVar5) {
      FUN_14004c75e(uVar5,local_70);
    }
    local_78 = 1;
    local_58 = 1;
    local_68 = 1;
    puStack_60 = local_50;
    local_70 = puVar12;
  }
LAB_14004ccf7:
  local_b0 = local_70;
LAB_14004ccfc:
  param_5 = local_50;
LAB_14004cd0d:
  uVar18 = local_a0;
  if (param_3 <= local_a0) goto LAB_14004cd19;
  goto LAB_14004c8b3;
LAB_14004c985:
  bVar4 = false;
  bVar19 = uVar17 != uVar16;
  uVar16 = uVar15;
  pbVar8 = pbVar13;
  if (bVar19) {
    bVar6 = 0x22;
LAB_14004cdb5:
    *(undefined1 *)(param_1 + 1) = 3;
    *(byte *)((longlong)param_1 + 9) = bVar6;
LAB_14004cd8d:
    param_1[2] = uVar17;
    goto LAB_14004cd3b;
  }
  goto LAB_14004c8fe;
}


