// FUN_140040405 @ 140040405 size=1049

void FUN_140040405(undefined8 *param_1,longlong param_2,char *param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined1 auVar5 [16];
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  byte bVar11;
  uint uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  uint uVar17;
  ulonglong uVar18;
  longlong *plVar19;
  ulonglong *puVar20;
  uint uVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  char *pcVar25;
  uint uVar26;
  ulonglong *puVar27;
  ulonglong uVar28;
  char *pcVar29;
  int iVar30;
  uint uVar31;
  bool bVar32;
  uint local_44;
  
  uVar28 = *(ulonglong *)(param_2 + 0x3b8);
  uVar24 = uVar28;
  if (0x3b < uVar28) {
    uVar24 = *(ulonglong *)(param_2 + 8);
  }
  if (uVar24 != 0) {
    puVar13 = (undefined8 *)(param_2 + 0x3b8);
    if (0x3b < uVar28) {
      puVar13 = (undefined8 *)(param_2 + 8);
    }
    *puVar13 = 0;
  }
  pcVar25 = param_3 + param_4;
  uVar28 = param_4;
  do {
    uVar24 = uVar28;
    pcVar29 = param_3;
    if (uVar24 == 0) {
      uVar28 = 0;
      goto LAB_14004048d;
    }
    uVar28 = uVar24 - 1;
  } while (param_3[uVar24 - 1] != '-');
  if (uVar28 == 0) {
    uVar28 = 0;
  }
  else {
    if (param_4 < uVar24) {
      FUN_14046c060(uVar24,param_4,param_4,&PTR_s____cargo_registry_src_index_crat_1404d4168);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    param_4 = param_4 - uVar24;
    pcVar29 = param_3 + uVar24;
LAB_14004048d:
    if (param_4 == 0) goto LAB_140040714;
    pcVar25 = pcVar29 + param_4;
  }
  uVar31 = 0x48;
  uVar26 = 0x80;
  local_44 = (uint)uVar28;
  uVar23 = 0;
  do {
    uVar24 = 1;
    uVar21 = 0x24;
    uVar17 = uVar23;
    while( true ) {
      cVar4 = *pcVar29;
      if ((byte)(cVar4 - 0x30U) < 10) {
        bVar11 = cVar4 - 0x16;
      }
      else {
        bVar11 = cVar4 + 0xbf;
        if ((0x19 < bVar11) && (bVar11 = cVar4 + 0x9f, 0x19 < bVar11)) goto LAB_140040701;
      }
      uVar12 = (uint)(bVar11 * uVar24);
      if (((int)(bVar11 * uVar24 >> 0x20) != 0) ||
         (bVar32 = CARRY4(uVar17,uVar12), uVar17 = uVar17 + uVar12, bVar32)) goto LAB_140040701;
      pcVar29 = pcVar29 + 1;
      uVar12 = uVar21 - uVar31;
      if (uVar31 + 0x1a <= uVar21) {
        uVar12 = 0x1a;
      }
      if (uVar21 <= uVar31) {
        uVar12 = 1;
      }
      if (bVar11 <= uVar12 && uVar12 != bVar11) break;
      uVar24 = uVar24 * (0x24 - uVar12);
      if ((int)(uVar24 >> 0x20) != 0) goto LAB_140040701;
      uVar24 = uVar24 & 0xffffffff;
      uVar21 = uVar21 + 0x24;
      if (pcVar29 == pcVar25) goto LAB_140040701;
    }
    local_44 = local_44 + 1;
    if (local_44 == 0) {
      FUN_14046c3c0(&PTR_s____cargo_registry_src_index_crat_1404d4370);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    uVar31 = 2;
    if (uVar23 == 0) {
      uVar31 = 700;
    }
    iVar30 = 0;
    uVar24 = (ulonglong)(uVar17 - uVar23) / (ulonglong)uVar31;
    uVar23 = (int)(uVar24 / local_44) + (int)uVar24;
    uVar24 = (ulonglong)uVar23;
    puVar20 = (ulonglong *)(param_2 + 8);
    if (0x1c7 < uVar23) {
      iVar30 = 0;
      do {
        uVar31 = (uint)uVar24;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar24 & 0xffffffff;
        uVar24 = SUB168(auVar5 * ZEXT816(0x750750754000000),8);
        uVar23 = SUB164(auVar5 * ZEXT816(0x750750754000000),8);
        iVar30 = iVar30 + 0x24;
      } while (0x3e57 < uVar31);
    }
    uVar24 = (ulonglong)uVar17 % (ulonglong)local_44;
    bVar32 = CARRY4(uVar26,uVar17 / local_44);
    uVar26 = uVar26 + uVar17 / local_44;
    if ((bVar32) || ((uVar26 ^ 0xd800) - 0x110000 < 0xffef0800)) {
LAB_140040701:
      *param_1 = 0;
      return;
    }
    uVar15 = *(ulonglong *)(param_2 + 0x3b8);
    uVar18 = uVar15;
    puVar16 = puVar20;
    if (0x3b < uVar15) {
      uVar18 = *(ulonglong *)(param_2 + 8);
      puVar16 = *(ulonglong **)(param_2 + 0x10);
    }
    if (uVar18 != 0) {
      lVar14 = 0;
      do {
        if (uVar24 <= *(ulonglong *)((longlong)puVar16 + lVar14)) {
          *(ulonglong *)((longlong)puVar16 + lVar14) =
               *(ulonglong *)((longlong)puVar16 + lVar14) + 1;
        }
        lVar14 = lVar14 + 0x10;
      } while (uVar18 * 0x10 != lVar14);
      uVar15 = *(ulonglong *)(param_2 + 0x3b8);
    }
    if (uVar15 < 0x3c) {
      plVar19 = (longlong *)(param_2 + 0x3b8);
      if (uVar15 == 0x3b) {
        FUN_14046dba8(param_2);
        uVar15 = *(ulonglong *)(param_2 + 8);
        puVar20 = *(ulonglong **)(param_2 + 0x10);
        plVar19 = (longlong *)(param_2 + 8);
      }
      puVar20[uVar15 * 2] = uVar24;
      *(uint *)(puVar20 + uVar15 * 2 + 1) = uVar26;
      *plVar19 = *plVar19 + 1;
    }
    else {
      uVar18 = *puVar20;
      if (uVar18 == uVar15) {
        FUN_14046dba8(param_2);
        uVar18 = *(ulonglong *)(param_2 + 8);
      }
      lVar14 = *(longlong *)(param_2 + 0x10);
      *(ulonglong *)(lVar14 + uVar18 * 0x10) = uVar24;
      *(uint *)(lVar14 + 8 + uVar18 * 0x10) = uVar26;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
    }
    uVar31 = iVar30 + (uVar23 * 0x24 & 0xffff) / (uVar23 + 0x26 & 0xffff);
    uVar23 = (int)uVar24 + 1;
  } while (pcVar29 != pcVar25);
LAB_140040714:
  uVar24 = *(ulonglong *)(param_2 + 0x3b8);
  if (uVar24 < 0x3c) {
    puVar20 = (ulonglong *)(param_2 + 8);
  }
  else {
    uVar24 = *(ulonglong *)(param_2 + 8);
    puVar20 = *(ulonglong **)(param_2 + 0x10);
  }
  if (1 < uVar24) {
    if (uVar24 < 0x15) {
      puVar16 = puVar20 + 2;
      lVar14 = 0x10;
      do {
        uVar15 = *puVar16;
        if (uVar15 < puVar16[-2]) {
          uVar18 = puVar16[1];
          lVar22 = lVar14;
          do {
            puVar3 = (undefined4 *)((longlong)puVar20 + lVar22 + -0x10);
            uVar7 = puVar3[1];
            uVar8 = puVar3[2];
            uVar9 = puVar3[3];
            puVar2 = (undefined4 *)((longlong)puVar20 + lVar22);
            *puVar2 = *puVar3;
            puVar2[1] = uVar7;
            puVar2[2] = uVar8;
            puVar2[3] = uVar9;
            if (lVar22 == 0x10) {
              puVar27 = puVar20;
              goto LAB_1400407d3;
            }
            lVar1 = lVar22 + -0x10;
            lVar10 = lVar22 + -0x20;
            lVar22 = lVar1;
          } while (uVar15 < *(ulonglong *)((longlong)puVar20 + lVar10));
          puVar27 = (ulonglong *)(lVar1 + (longlong)puVar20);
LAB_1400407d3:
          *puVar27 = uVar15;
          *(int *)(puVar27 + 1) = (int)uVar18;
        }
        puVar16 = puVar16 + 2;
        lVar14 = lVar14 + 0x10;
      } while (puVar16 != puVar20 + uVar24 * 2);
    }
    else {
      FUN_1400416ae();
    }
  }
  uVar24 = *(ulonglong *)(param_2 + 0x3b8);
  if (uVar24 < 0x3c) {
    param_2 = param_2 + 8;
  }
  else {
    uVar24 = *(ulonglong *)(param_2 + 8);
    param_2 = *(longlong *)(param_2 + 0x10);
  }
  *param_1 = param_3;
  param_1[1] = param_3 + uVar28;
  param_1[2] = param_2;
  param_1[3] = uVar24;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = uVar28 + uVar24;
  return;
}


