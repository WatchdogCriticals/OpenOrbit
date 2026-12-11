// FUN_14034fcb0 @ 14034fcb0 size=1540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_14034fcb0(undefined1 *param_1,uint param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  char cVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  char cVar29;
  undefined1 auVar30 [16];
  uint uVar31;
  int iVar32;
  ulonglong uVar33;
  byte bVar34;
  ulonglong uVar35;
  uint uVar36;
  ulonglong uVar37;
  undefined2 *puVar38;
  short *psVar39;
  byte bVar40;
  ulonglong uVar41;
  int iVar42;
  bool bVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  longlong lVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  
  uVar36 = param_2 & 0x7fffff;
  *param_1 = 0x2d;
  puVar38 = (undefined2 *)(param_1 + (param_2 >> 0x1f));
  uVar31 = param_2 >> 0x17 & 0xff;
  if (uVar31 == 0) {
    if (uVar36 == 0) {
      *puVar38 = 0x2e30;
      *(undefined1 *)(puVar38 + 1) = 0x30;
      return param_1;
    }
    iVar42 = -0x2d;
    iVar32 = SUB164(ZEXT816(0x15b) * ZEXT816(0x924924928000000),8);
    uVar31 = iVar32 << 4;
    auVar47._8_8_ = 0;
    auVar47._0_8_ = *(ulonglong *)(&DAT_1405782c8 + (ulonglong)(iVar32 * -0x1c + 0x15b) * 8);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = *(ulonglong *)(&DAT_1405783b0 + uVar31);
    auVar25._8_8_ = 0;
    auVar25._0_8_ = SUB168(auVar47 * auVar17,8);
    auVar48._8_8_ = 0;
    auVar48._0_8_ = *(ulonglong *)(&DAT_1405782c8 + (ulonglong)(iVar32 * -0x1c + 0x15b) * 8);
    auVar18._8_8_ = 0;
    auVar18._0_8_ = *(ulonglong *)(&DAT_1405783a8 + uVar31);
    auVar25 = auVar48 * auVar18 + auVar25;
    uVar35 = auVar25._8_8_;
    uVar37 = auVar25._0_8_ >> 0x3f | uVar35 << 1;
    if ((longlong)uVar35 < 0) {
      uVar37 = uVar35;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar37 + 1;
    uVar33 = SUB168(auVar6 * (ZEXT416(uVar36) << 0x20),8);
    uVar35 = uVar33 & 0x3ffffffff;
    uVar41 = (ulonglong)(~param_2 & 1) + (uVar37 >> 0x21);
    uVar37 = 2;
    if (uVar35 != 0x100000000) {
      uVar37 = uVar35 * 10 + 0x200000000 >> 0x22;
    }
    bVar43 = uVar35 + uVar41 >> 0x22 != 0;
    if (bVar43) {
      uVar37 = 0;
    }
    if (uVar35 < uVar41) {
      uVar37 = 0;
    }
    uVar37 = uVar37 + ((ulonglong)bVar43 + (uVar33 >> 0x22)) * 10;
    iVar32 = -0x2d;
    if (uVar37 < 10000000) {
      do {
        uVar37 = uVar37 * 10;
        iVar42 = iVar32 + -1;
        iVar32 = iVar42;
      } while ((longlong)uVar37 < 10000000);
    }
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar37;
    uVar35 = SUB168(auVar7 * ZEXT816(0x199999999999999a),8);
    uVar37 = uVar37 + uVar35 * -10;
    bVar43 = uVar37 != 0;
    uVar31 = (uint)(9999999 < uVar35);
    uVar36 = iVar42 + (uint)(9999999 < uVar35) + 7;
  }
  else {
    iVar32 = uVar31 - 0x96;
    iVar42 = iVar32 * 0x4d105;
    cVar24 = (char)iVar32;
    if (uVar36 == 0) {
      iVar42 = iVar42 + -0x20000 >> 0x14;
      cVar29 = (char)((uint)(iVar42 * 0xfcad95 + 0xfcad95) >> 0x10);
      uVar31 = (0x12eU - iVar42 & 0xffff) / 0x1c;
      uVar37 = *(ulonglong *)
                (&DAT_1405782c8 + (ulonglong)((0x12eU - iVar42) + uVar31 * -0x1c & 0xffff) * 8);
      uVar31 = uVar31 << 4;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = *(ulonglong *)(&DAT_1405783b0 + uVar31);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uVar37;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = SUB168(auVar8 * auVar19,8);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar37;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = *(ulonglong *)(&DAT_1405783a8 + uVar31);
      auVar26 = auVar9 * auVar20 + auVar27;
      uVar35 = auVar26._0_8_;
      if (-1 < auVar26._8_8_) {
        auVar26._8_8_ = auVar26._8_8_ * 2 | uVar35 >> 0x3f;
        auVar26._0_8_ = uVar35 * 2 | *(ulonglong *)(&DAT_1405783b0 + uVar31) * uVar37 >> 0x3f;
      }
      uVar37 = CONCAT44(0,0x800000 << (cVar29 + cVar24 + 7U & 0x1f));
      auVar10._8_8_ = 0;
      auVar10._0_8_ = auVar26._8_8_;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar37;
      auVar11._8_8_ = 0;
      auVar11._0_8_ =
           auVar26._0_8_ -
           (ulonglong)
           ((*(uint *)(&DAT_140578518 + (ulonglong)(0x124U - iVar42 >> 5) * 4) >>
             (0x124U - iVar42 & 0x1f) & 1) != 0);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = uVar37;
      auVar28._8_8_ = 0;
      auVar28._0_8_ = SUB168(auVar11 * auVar22,8);
      auVar47 = auVar10 * auVar21 + auVar28 >> 6;
      uVar41 = auVar47._0_8_;
      uVar33 = auVar26._8_8_ >> (-(cVar29 + cVar24) & 0x3fU);
      uVar35 = auVar47._8_8_ + (ulonglong)CARRY8(uVar33,uVar41);
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar41;
      bVar40 = SUB161(auVar12 * ZEXT816(10),8) +
               (0x8000000000000001 < SUB168(auVar12 * ZEXT816(10),0));
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uVar41 - (uVar33 >> 1);
      bVar34 = SUB161(auVar13 * ZEXT816(10),8) + (1 < SUB168(auVar13 * ZEXT816(10),0));
      if (bVar34 < bVar40) {
        bVar34 = bVar40;
      }
      uVar37 = (ulonglong)bVar34;
      bVar43 = CARRY8(uVar33,uVar41) || uVar41 < uVar33 >> 1;
    }
    else {
      iVar42 = iVar42 >> 0x14;
      cVar24 = (char)((uint)(iVar42 * 0xfcad95 + 0xfcad95) >> 0x10) + cVar24;
      iVar32 = SUB164(ZEXT416(0x12eU - iVar42) * ZEXT816(0x924924928000000),8);
      uVar31 = iVar32 << 4;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *(ulonglong *)
                      (&DAT_1405782c8 + (ulonglong)((0x12eU - iVar42) + iVar32 * -0x1c) * 8);
      auVar14._8_8_ = 0;
      auVar14._0_8_ = *(ulonglong *)(&DAT_1405783b0 + uVar31);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = SUB168(auVar3 * auVar14,8);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulonglong *)
                      (&DAT_1405782c8 + (ulonglong)((0x12eU - iVar42) + iVar32 * -0x1c) * 8);
      auVar15._8_8_ = 0;
      auVar15._0_8_ = *(ulonglong *)(&DAT_1405783a8 + uVar31);
      auVar23 = auVar4 * auVar15 + auVar23;
      uVar35 = auVar23._8_8_;
      uVar37 = auVar23._0_8_ >> 0x3f | uVar35 << 1;
      if ((longlong)uVar35 < 0) {
        uVar37 = uVar35;
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar37 + 1;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = (ulonglong)(uVar36 + 0x800000) << (cVar24 + 0x23U & 0x3f);
      uVar35 = SUB168(auVar5 * auVar16,8);
      uVar33 = uVar35 & 0x3ffffffff;
      uVar41 = (ulonglong)(~param_2 & 1) + (uVar37 >> (0x1eU - cVar24 & 0x3f));
      bVar43 = uVar33 + uVar41 >> 0x22 != 0;
      uVar35 = (ulonglong)bVar43 + (uVar35 >> 0x22);
      uVar37 = 2;
      if (uVar33 != 0x100000000) {
        uVar37 = uVar33 * 10 + 0x200000000 >> 0x22;
      }
      bVar43 = bVar43 || uVar33 < uVar41;
    }
    uVar31 = (uint)(9999999 < uVar35);
    iVar42 = iVar42 + (uint)(9999999 < uVar35);
    uVar36 = iVar42 + 7;
    if (uVar35 < 1000000) {
      uVar31 = 0;
      uVar33 = 0;
      if (!bVar43) {
        uVar33 = uVar37;
      }
      uVar35 = uVar33 + uVar35 * 10;
      uVar36 = iVar42 + 6;
      bVar43 = false;
    }
    else {
      bVar43 = (bool)(bVar43 ^ 1);
    }
  }
  uVar35 = (uVar35 * 0x68db8bb >> 0x28) * -0x270fffffffff + (uVar35 << 0x20);
  auVar44._8_8_ = 0;
  auVar44._0_8_ = uVar35;
  auVar47 = pmulhuw(_DAT_140578180,auVar44);
  auVar45._0_2_ = auVar47._0_2_ >> 3;
  auVar45._2_2_ = auVar47._2_2_ >> 3;
  auVar45._4_2_ = auVar47._4_2_ >> 3;
  auVar45._6_2_ = auVar47._6_2_ >> 3;
  auVar45._8_2_ = auVar47._8_2_ >> 3;
  auVar45._10_2_ = auVar47._10_2_ >> 3;
  auVar45._12_2_ = auVar47._12_2_ >> 3;
  auVar45._14_2_ = auVar47._14_2_ >> 3;
  auVar30._2_4_ = (uint)(ushort)((short)(uVar35 >> 0x20) + auVar45._4_2_ * -100) << 0x10;
  auVar30._0_2_ = (short)uVar35 + auVar45._0_2_ * -100;
  auVar30._6_4_ = (uint)(ushort)(auVar45._8_2_ * -100) << 0x10;
  auVar30._10_4_ = (uint)(ushort)(auVar45._12_2_ * -100) << 0x10;
  auVar30._14_2_ = 0;
  auVar45 = auVar30 << 0x10 | auVar45;
  auVar47 = pmulhuw(auVar45,_DAT_140578190);
  auVar48 = psllw(auVar45,8);
  lVar46 = CONCAT26(auVar48._6_2_ + auVar47._6_2_ * -0x9ff,
                    CONCAT24(auVar48._4_2_ + auVar47._4_2_ * -0x9ff,
                             CONCAT22(auVar48._2_2_ + auVar47._2_2_ * -0x9ff,
                                      auVar48._0_2_ + auVar47._0_2_ * -0x9ff)));
  uVar35 = lVar46 * 2 + 1;
  lVar2 = 0x3f;
  if (uVar35 != 0) {
    for (; uVar35 >> lVar2 == 0; lVar2 = lVar2 + -1) {
    }
  }
  uVar33 = (ulonglong)uVar31;
  *(longlong *)((longlong)puVar38 + uVar33) = lVar46 + 0x3030303030303030;
  uVar35 = 9;
  if (!bVar43) {
    uVar35 = (ulonglong)((int)lVar2 + 7U >> 3);
  }
  *(char *)((longlong)puVar38 + uVar33 + 8) = (char)uVar37 + '0';
  lVar2 = uVar35 + uVar33;
  uVar37 = lVar2 - 1;
  if (uVar36 + 6 < 0x13) {
    puVar1 = (undefined1 *)((longlong)puVar38 + 1);
    if ((int)uVar36 < (int)lVar2 + -2) {
      if ((int)uVar36 < 0) {
        FUN_140469a10((undefined1 *)((longlong)puVar38 + (ulonglong)(1 - uVar36)),puVar1,uVar37);
        FUN_14046a0b0(puVar38,0x30,(ulonglong)(1 - uVar36));
        *(undefined1 *)((longlong)puVar38 + 1) = 0x2e;
      }
      else {
        FUN_140469a10(puVar38,puVar1,(ulonglong)uVar36 + 1);
        *(undefined1 *)((longlong)puVar38 + (ulonglong)uVar36 + 1) = 0x2e;
      }
    }
    else {
      FUN_140469a10(puVar38,puVar1,uVar37);
      FUN_14046a0b0((undefined1 *)((longlong)puVar38 + uVar37),0x30,
                    ((longlong)(int)uVar36 + 3) - uVar37);
      *(undefined1 *)((longlong)puVar38 + (longlong)(int)uVar36 + 1) = 0x2e;
    }
  }
  else {
    *(undefined1 *)puVar38 = *(undefined1 *)((longlong)puVar38 + 1);
    *(undefined1 *)((longlong)puVar38 + 1) = 0x2e;
    psVar39 = (short *)((longlong)puVar38 + (lVar2 - (ulonglong)(uVar37 < 2)));
    uVar31 = -uVar36;
    if ((int)-uVar36 < 0) {
      uVar31 = uVar36;
    }
    *(undefined2 *)((longlong)psVar39 + (ulonglong)(9 < (int)uVar31) + 1) =
         *(undefined2 *)(&DAT_140578200 + (longlong)(int)uVar31 * 2);
    *psVar39 = ((ushort)(uVar36 >> 0x16) & 0x200) + 0x2b65;
  }
                    /* WARNING: Read-only address (ram,0x000140578180) is written */
                    /* WARNING: Read-only address (ram,0x000140578190) is written */
  return param_1;
}


