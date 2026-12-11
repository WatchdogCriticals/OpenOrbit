// FUN_1400375fb @ 1400375fb size=1869

void FUN_1400375fb(ulonglong *param_1,ulonglong *param_2)

{
  char cVar1;
  code cVar2;
  char *pcVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong *puVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  code *pcVar19;
  code *pcVar20;
  ulonglong *puVar21;
  uint uVar22;
  code *pcVar23;
  undefined8 unaff_RBP;
  code *pcVar24;
  code **ppcVar25;
  byte *pbVar26;
  byte bVar27;
  int iVar28;
  int iVar29;
  ulonglong uVar30;
  code *pcVar31;
  ulonglong *puVar32;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  ulonglong *local_118;
  code *local_110;
  code *local_108;
  ulonglong *local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  code *local_e8;
  ulonglong local_e0 [4];
  ulonglong local_c0;
  ulonglong local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined2 local_a0;
  longlong local_98;
  code *local_90 [2];
  longlong local_80;
  code *local_78;
  code *local_70;
  undefined8 local_68;
  longlong local_60;
  code *local_58;
  undefined8 local_50;
  code *local_48;
  
  if (*(char *)((longlong)param_2 + 0x41) != '\0') {
LAB_1400377a7:
    *param_1 = 0xffffffffffffffff;
    return;
  }
  uVar12 = param_2[2];
  uVar8 = param_2[3];
  uVar30 = param_2[5];
  uVar9 = param_2[4];
  local_118 = param_1;
  if (uVar9 <= uVar30 && uVar30 <= uVar8) {
    uVar18 = (ulonglong)(byte)param_2[7];
    cVar1 = *(char *)((longlong)param_2 + uVar18 + 0x2f);
    do {
      if (uVar30 - uVar9 < 0x10) {
        if (uVar30 == uVar9) goto LAB_1400376be;
        uVar13 = 0;
        while (*(char *)(uVar12 + uVar9 + uVar13) != cVar1) {
          uVar13 = uVar13 + 1;
          if (uVar30 - uVar9 == uVar13) goto LAB_1400376be;
        }
      }
      else {
        uVar13 = uVar12 + uVar9;
        uVar7 = FUN_140017b30(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar1) & 0xffffffff);
        if ((uVar7 & 1) == 0) {
LAB_1400376be:
          param_2[4] = uVar30;
          break;
        }
      }
      uVar9 = uVar9 + uVar13 + 1;
      param_2[4] = uVar9;
      if ((uVar9 <= uVar8 && uVar18 <= uVar9) &&
         (iVar29 = memcmp((void *)(uVar12 + (uVar9 - uVar18)),param_2 + 6,uVar18), iVar29 == 0)) {
        uVar8 = *param_2;
        uVar30 = (uVar9 - uVar18) - uVar8;
        *param_2 = uVar9;
        goto LAB_1400376e4;
      }
    } while (uVar9 <= uVar30);
  }
  *(undefined1 *)((longlong)param_2 + 0x41) = 1;
  uVar8 = *param_2;
  uVar30 = param_2[1] - uVar8;
  param_1 = local_118;
  if ((byte)(uVar30 != 0 | (byte)param_2[8]) != 1) goto LAB_1400377a7;
LAB_1400376e4:
  puVar32 = local_118;
  uVar8 = FUN_1403fad23(uVar12 + uVar8);
  local_e0[0] = 0;
  local_c0 = 0;
  local_b0 = 0x2e0000002e;
  local_a8 = 1;
  local_a0 = 1;
  uVar12 = 0;
  local_e0[1] = uVar30;
  local_e0[2] = uVar8;
  local_e0[3] = uVar30;
  local_b8 = uVar30;
  do {
    uVar9 = uVar8 + uVar12;
    if (uVar30 - uVar12 < 0x10) {
      if (uVar30 == uVar12) goto LAB_1400377c2;
      uVar18 = 0;
      while (*(char *)(uVar9 + uVar18) != '.') {
        uVar18 = uVar18 + 1;
        if (uVar30 - uVar12 == uVar18) goto LAB_1400377c2;
      }
    }
    else {
      uVar13 = FUN_140017b30(0x2e);
      uVar18 = uVar9;
      if ((uVar13 & 1) == 0) {
LAB_1400377c2:
        uVar9 = uVar30;
        break;
      }
    }
    uVar9 = uVar12 + uVar18 + 1;
    uVar12 = uVar12 + uVar18;
    if ((uVar12 < uVar30) && (*(char *)(uVar8 + uVar12) == '.')) {
      local_e0[0] = uVar9;
      local_c0 = uVar9;
      goto LAB_1400377d8;
    }
    uVar12 = uVar9;
  } while (uVar9 <= uVar30);
  local_a0 = CONCAT11(1,(undefined1)local_a0);
  uVar12 = uVar30;
  local_c0 = uVar9;
LAB_1400377d8:
  puVar10 = (ulonglong *)FUN_140361f10(0);
  if (puVar10 == (ulonglong *)0x0) {
    uVar17 = 8;
    uVar30 = 0x40;
    goto LAB_140037a5f;
  }
  *puVar10 = uVar8;
  puVar10[1] = uVar12;
  local_138 = 4;
  local_128 = 1;
  lVar14 = 9;
  puVar21 = local_e0;
  ppcVar25 = local_90;
  while( true ) {
    pcVar4 = local_68;
    lVar6 = local_80;
    if (lVar14 == 0) break;
    *ppcVar25 = (code *)*puVar21;
    lVar14 = lVar14 + -1;
    puVar21 = puVar21 + 1;
    ppcVar25 = ppcVar25 + 1;
  }
  uStack_130 = puVar10;
  local_f0 = uVar8;
  if (((ulonglong)local_50 & 0x100) == 0) {
    local_108 = local_90[1];
    local_110 = (code *)((ulonglong)local_58 & 0xff);
    cVar1 = (char)local_50;
    local_e8 = local_78;
    pcVar23 = local_90[0];
    pcVar24 = local_70;
    local_100 = puVar10;
    local_f8 = uVar30;
    do {
      pcVar31 = local_e8;
      lVar14 = local_128;
      if ((pcVar4 <= local_e8) && (pcVar24 <= pcVar4)) {
        cVar2 = local_110[(longlong)&local_68 + 7];
        do {
          pcVar20 = pcVar24 + lVar6;
          if (pcVar4 + -(longlong)pcVar24 < (code *)0x10) {
            if (pcVar4 == pcVar24) goto LAB_140037923;
            pcVar19 = (code *)0x0;
            while (pcVar20[(longlong)pcVar19] != cVar2) {
              pcVar19 = pcVar19 + 1;
              if (pcVar4 + -(longlong)pcVar24 == pcVar19) goto LAB_140037923;
            }
          }
          else {
            uVar12 = FUN_140017b30();
            pcVar19 = pcVar20;
            if ((uVar12 & 1) == 0) {
LAB_140037923:
              pcVar24 = pcVar4;
              break;
            }
          }
          pcVar24 = pcVar24 + (longlong)(pcVar19 + 1);
          lVar11 = -(longlong)local_110;
          if ((local_110 <= pcVar24 && pcVar24 <= pcVar31) &&
             (iVar29 = memcmp(pcVar24 + lVar11 + lVar6,&local_60,(size_t)local_110), iVar29 == 0)) {
            bVar5 = false;
            pcVar31 = pcVar24;
            pcVar20 = pcVar24 + lVar11;
            goto LAB_140037952;
          }
        } while (pcVar24 <= pcVar4);
      }
      local_50._0_2_ = CONCAT11(1,(char)local_50);
      bVar5 = true;
      pcVar31 = pcVar23;
      pcVar20 = local_108;
      if ((cVar1 == '\0') && (local_108 == pcVar23)) break;
LAB_140037952:
      if (lVar14 == local_138) {
        FUN_14046c962(&local_138,lVar14,1,8,0x10);
        local_100 = uStack_130;
      }
      local_100[lVar14 * 2] = (ulonglong)(pcVar23 + lVar6);
      local_100[lVar14 * 2 + 1] = (longlong)pcVar20 - (longlong)pcVar23;
      lVar14 = lVar14 + 1;
      pcVar23 = pcVar31;
      local_128 = lVar14;
    } while (!bVar5);
    uVar30 = local_f8;
    puVar32 = local_118;
  }
  else {
    lVar14 = 1;
  }
  puVar10 = uStack_130;
  lVar6 = local_138;
  lVar11 = 0;
  lVar15 = 0;
  do {
    if ((*(longlong *)((longlong)uStack_130 + lVar15 + 8) == 1) &&
       (**(char **)((longlong)uStack_130 + lVar15) == '*')) {
      if (0xfffffffffffffffc < lVar11 - 4U) {
        lVar15 = lVar14 * 0x10 - lVar15;
        puVar16 = uStack_130 + lVar11 * 2;
        puVar21 = puVar16;
        goto LAB_140037a1d;
      }
      break;
    }
    lVar11 = lVar11 + 1;
    lVar15 = lVar15 + 0x10;
  } while (lVar14 * 0x10 != lVar15);
  goto LAB_140037a3e;
LAB_140037ac9:
  pbVar26 = (byte *)*puVar21;
  uVar12 = puVar21[1];
  if (uVar12 == 1) {
    bVar27 = *pbVar26;
    if ((bVar27 == 0x2b) || (bVar27 == 0x2d)) goto LAB_140037a3e;
  }
  else {
    if (uVar12 == 0) goto LAB_140037a3e;
    bVar27 = *pbVar26;
  }
  if (bVar27 == 0x2d) {
    lVar15 = uVar12 - 1;
    if (uVar12 < 9) {
      if (lVar15 == 0) goto LAB_140037bbb;
      iVar29 = 0;
      uVar8 = 1;
      do {
        if (9 < pbVar26[uVar8] - 0x30) goto LAB_140037a3e;
        iVar29 = iVar29 * 10 - (pbVar26[uVar8] - 0x30);
        uVar8 = uVar8 + 1;
      } while (uVar12 != uVar8);
    }
    else {
      iVar29 = 0;
      do {
        pbVar26 = pbVar26 + 1;
        iVar28 = (int)((longlong)iVar29 * 10);
        if ((longlong)iVar28 != (longlong)iVar29 * 10) goto code_r0x000140037c3d;
        uVar22 = *pbVar26 - 0x30;
        if ((9 < uVar22) || (iVar29 = iVar28 - uVar22, SBORROW4(iVar28,uVar22))) goto LAB_140037a3e;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
  }
  else {
    if (bVar27 == 0x2b) {
      pbVar26 = pbVar26 + 1;
      uVar12 = uVar12 - 1;
    }
    if (uVar12 < 8) {
      if (uVar12 == 0) {
LAB_140037bbb:
        iVar29 = 0;
      }
      else {
        iVar29 = 0;
        uVar8 = 0;
        do {
          if (9 < pbVar26[uVar8] - 0x30) goto LAB_140037a3e;
          iVar29 = (pbVar26[uVar8] - 0x30) + iVar29 * 10;
          uVar8 = uVar8 + 1;
        } while (uVar12 != uVar8);
      }
    }
    else {
      iVar29 = 0;
      do {
        iVar28 = (int)((longlong)iVar29 * 10);
        if ((longlong)iVar28 != (longlong)iVar29 * 10) goto code_r0x000140037c3d;
        uVar22 = *pbVar26 - 0x30;
        if ((9 < uVar22) || (iVar29 = iVar28 + uVar22, SCARRY4(iVar28,uVar22))) goto LAB_140037a3e;
        pbVar26 = pbVar26 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  bVar5 = false;
  goto LAB_140037bf1;
code_r0x000140037c3d:
  iVar29 = 0;
  bVar5 = true;
LAB_140037bf1:
  if (bVar5) goto LAB_140037a3e;
  if (lVar14 == 4) {
    FUN_14046c139(4,4,&PTR_s____cargo_registry_src_index_crat_1404c2590);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar21 = puVar21 + 2;
  *(int *)((longlong)local_e0 + lVar14 * 4 + -0x58) = iVar29;
  lVar14 = lVar14 + 1;
  if (puVar21 == puVar16) goto LAB_140037c67;
  goto LAB_140037ac9;
LAB_140037c67:
  local_80 = (longlong)&local_138 + 4;
  local_70 = (code *)&uStack_130;
  local_60 = (longlong)&uStack_130 + 4;
  local_98 = lVar11 << 3;
  local_50 = &local_98;
  local_90[0] = (code *)&local_138;
  local_90[1] = FUN_14001c2a0;
  local_78 = FUN_14001c2a0;
  local_68 = FUN_14001c2a0;
  local_58 = FUN_14001c2a0;
  local_48 = FUN_140021740;
  FUN_140004220(local_e0,&DAT_1404c257e);
  uVar12 = local_e0[0];
  FUN_1400011d8(lVar6,puVar10,8,0x10);
  if (uVar12 != 0xffffffffffffffff) goto LAB_140037a9d;
  goto LAB_140037a55;
  while( true ) {
    pcVar3 = (char *)*puVar21;
    puVar21 = puVar21 + 2;
    lVar15 = lVar15 + -0x10;
    if (*pcVar3 != '*') break;
LAB_140037a1d:
    if (lVar15 == 0) {
      local_138 = 0;
      uStack_130 = (ulonglong *)0x0;
      if (lVar11 == 0) goto LAB_140037c67;
      lVar14 = 0;
      puVar21 = puVar10;
      goto LAB_140037ac9;
    }
    if (puVar21[1] != 1) break;
  }
LAB_140037a3e:
  FUN_1400011d8(lVar6,puVar10,8,0x10);
LAB_140037a55:
  if ((longlong)uVar30 < 0) {
    uVar17 = 0;
LAB_140037a5f:
    FUN_14046a627(uVar17,uVar30);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if (uVar30 == 0) {
    local_e0[1] = 1;
    local_e0[2] = 0;
    uVar12 = 0;
  }
  else {
    uVar12 = FUN_140361f10(0,uVar30);
    if (uVar12 == 0) {
      uVar17 = 1;
      goto LAB_140037a5f;
    }
    FUN_140469a10(uVar12,local_f0,uVar30);
    local_e0[1] = uVar12;
    uVar12 = uVar30;
    local_e0[2] = uVar30;
  }
LAB_140037a9d:
  *puVar32 = uVar12;
  puVar32[1] = local_e0[1];
  puVar32[2] = local_e0[2];
  return;
}


