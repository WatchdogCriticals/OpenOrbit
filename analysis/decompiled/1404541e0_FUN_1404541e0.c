// FUN_1404541e0 @ 1404541e0 size=444

void FUN_1404541e0(undefined8 param_1,ulonglong param_2,ulonglong param_3)

{
  bool bVar1;
  unkint9 Var2;
  unkint9 Var3;
  unkint9 Var4;
  ulonglong uVar5;
  ulonglong uVar6;
  unkint9 Var7;
  unkint9 Var8;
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
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  longlong lVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  longlong unaff_RSI;
  longlong *unaff_RDI;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  longlong lVar45;
  ulonglong uVar46;
  ulonglong unaff_R14;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong unaff_R15;
  
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_2;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = unaff_R14;
  uVar34 = SUB168(auVar9 * auVar19,0);
  uVar39 = SUB168(auVar9 * auVar19,8);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_2;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = unaff_R15;
  uVar46 = SUB168(auVar10 * auVar20,0);
  uVar42 = SUB168(auVar10 * auVar20,8);
  uVar48 = uVar39 + uVar46;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = param_2;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = param_3;
  uVar47 = SUB168(auVar11 * auVar21,0);
  uVar46 = (ulonglong)CARRY8(uVar39,uVar46);
  uVar39 = uVar42 + uVar47;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = unaff_R14;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = unaff_R15;
  Var2 = (unkuint9)(uVar39 + uVar46) + (unkuint9)SUB168(auVar12 * auVar22,0);
  uVar35 = (ulonglong)Var2;
  Var4 = (unkuint9)
         (SUB168(auVar11 * auVar21,8) + (ulonglong)(CARRY8(uVar42,uVar47) || CARRY8(uVar39,uVar46)))
         + (unkuint9)SUB168(auVar12 * auVar22,8);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = unaff_R14;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = param_3;
  Var3 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar13 * auVar23,0) +
         (unkuint9)((char)((unkuint9)Var2 >> 0x40) != '\0');
  uVar46 = (ulonglong)Var3;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = unaff_R15;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = param_3;
  Var2 = (unkuint9)uVar34 + (unkuint9)uVar34;
  Var4 = (unkuint9)
         (SUB168(auVar13 * auVar23,8) + (ulonglong)((char)((unkuint9)Var4 >> 0x40) != '\0') +
         (ulonglong)((char)((unkuint9)Var3 >> 0x40) != '\0')) +
         (unkuint9)SUB168(auVar14 * auVar24,0);
  uVar39 = (ulonglong)Var4;
  Var3 = (unkuint9)uVar48 + (unkuint9)uVar48 + (unkuint9)((char)((unkuint9)Var2 >> 0x40) != '\0');
  Var7 = (unkuint9)SUB168(auVar14 * auVar24,8) + (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar48 = (ulonglong)Var7;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *(ulonglong *)(unaff_RSI + 0x80);
  auVar25._8_8_ = 0;
  auVar25._0_8_ = *(ulonglong *)(unaff_RSI + 0x80);
  uVar36 = SUB168(auVar15 * auVar25,0);
  Var4 = (unkuint9)uVar35 + (unkuint9)uVar35 + (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
  Var8 = (unkuint9)(ulonglong)Var2 + (unkuint9)SUB168(auVar15 * auVar25,8) +
         (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  uVar35 = (ulonglong)Var8;
  Var2 = (unkuint9)uVar46 + (unkuint9)uVar46 + (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  auVar16._8_8_ = 0;
  auVar16._0_8_ = *(ulonglong *)(unaff_RSI + 0x88);
  auVar26._8_8_ = 0;
  auVar26._0_8_ = *(ulonglong *)(unaff_RSI + 0x88);
  Var7 = (unkuint9)uVar39 + (unkuint9)uVar39 + (unkuint9)((char)((unkuint9)Var2 >> 0x40) != '\0');
  Var8 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar16 * auVar26,0) +
         (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
  uVar39 = (ulonglong)Var8;
  Var3 = (unkuint9)uVar48 + (unkuint9)uVar48 + (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  auVar17._8_8_ = 0;
  auVar17._0_8_ = *(ulonglong *)(unaff_RSI + 0x90);
  auVar27._8_8_ = 0;
  auVar27._0_8_ = *(ulonglong *)(unaff_RSI + 0x90);
  Var4 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar16 * auVar26,8) +
         (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
  uVar34 = (ulonglong)Var4;
  Var2 = (unkuint9)(ulonglong)Var2 + (unkuint9)SUB168(auVar17 * auVar27,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar47 = (ulonglong)Var2;
  Var2 = (unkuint9)(ulonglong)Var7 + (unkuint9)SUB168(auVar17 * auVar27,8) +
         (unkuint9)((char)((unkuint9)Var2 >> 0x40) != '\0');
  uVar42 = (ulonglong)Var2;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = *(ulonglong *)(unaff_RSI + 0x98);
  auVar28._8_8_ = 0;
  auVar28._0_8_ = *(ulonglong *)(unaff_RSI + 0x98);
  Var2 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar18 * auVar28,0) +
         (unkuint9)((char)((unkuint9)Var2 >> 0x40) != '\0');
  uVar5 = (ulonglong)Var2;
  uVar6 = (ulonglong)((char)((unkuint9)Var3 >> 0x40) != '\0') + SUB168(auVar18 * auVar28,8) +
          (ulonglong)((char)((unkuint9)Var2 >> 0x40) != '\0');
  uVar37 = uVar35 + (uVar36 << 0x20);
  uVar46 = (ulonglong)CARRY8(uVar35,uVar36 << 0x20);
  uVar48 = uVar39 + (uVar36 >> 0x20);
  uVar40 = uVar48 + uVar46;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = uVar36;
  uVar38 = SUB168(ZEXT816(0xffffffff00000001) * auVar29,0);
  uVar46 = (ulonglong)(CARRY8(uVar39,uVar36 >> 0x20) || CARRY8(uVar48,uVar46));
  uVar48 = uVar34 + uVar38;
  uVar43 = uVar48 + uVar46;
  uVar36 = SUB168(ZEXT816(0xffffffff00000001) * auVar29,8) +
           (ulonglong)(CARRY8(uVar34,uVar38) || CARRY8(uVar48,uVar46));
  uVar34 = uVar37 >> 0x20;
  uVar41 = uVar40 + (uVar35 << 0x20);
  uVar46 = (ulonglong)CARRY8(uVar40,uVar35 << 0x20);
  uVar48 = uVar43 + uVar34;
  uVar44 = uVar48 + uVar46;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = uVar37;
  uVar39 = SUB168(ZEXT816(0xffffffff00000001) * auVar30,0);
  uVar46 = (ulonglong)(CARRY8(uVar43,uVar34) || CARRY8(uVar48,uVar46));
  uVar48 = uVar36 + uVar39;
  uVar34 = uVar48 + uVar46;
  uVar38 = SUB168(ZEXT816(0xffffffff00000001) * auVar30,8) +
           (ulonglong)(CARRY8(uVar36,uVar39) || CARRY8(uVar48,uVar46));
  uVar35 = uVar41 >> 0x20;
  uVar43 = uVar44 + (uVar40 << 0x20);
  uVar46 = (ulonglong)CARRY8(uVar44,uVar40 << 0x20);
  uVar48 = uVar34 + uVar35;
  uVar36 = uVar48 + uVar46;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = uVar41;
  uVar39 = SUB168(ZEXT816(0xffffffff00000001) * auVar31,0);
  uVar46 = (ulonglong)(CARRY8(uVar34,uVar35) || CARRY8(uVar48,uVar46));
  uVar48 = uVar38 + uVar39;
  uVar37 = uVar48 + uVar46;
  uVar38 = SUB168(ZEXT816(0xffffffff00000001) * auVar31,8) +
           (ulonglong)(CARRY8(uVar38,uVar39) || CARRY8(uVar48,uVar46));
  uVar35 = uVar43 >> 0x20;
  uVar34 = uVar36 + (uVar44 << 0x20);
  uVar46 = (ulonglong)CARRY8(uVar36,uVar44 << 0x20);
  uVar48 = uVar37 + uVar35;
  uVar36 = uVar48 + uVar46;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = uVar43;
  uVar39 = SUB168(ZEXT816(0xffffffff00000001) * auVar32,0);
  uVar46 = (ulonglong)(CARRY8(uVar37,uVar35) || CARRY8(uVar48,uVar46));
  uVar48 = uVar38 + uVar39;
  uVar35 = uVar48 + uVar46;
  uVar38 = SUB168(ZEXT816(0xffffffff00000001) * auVar32,8) +
           (ulonglong)(CARRY8(uVar38,uVar39) || CARRY8(uVar48,uVar46));
  lVar45 = uVar47 + uVar34;
  uVar46 = (ulonglong)CARRY8(uVar47,uVar34);
  uVar48 = uVar42 + uVar36;
  uVar34 = uVar48 + uVar46;
  uVar46 = (ulonglong)(CARRY8(uVar42,uVar36) || CARRY8(uVar48,uVar46));
  uVar48 = uVar5 + uVar35;
  uVar47 = uVar48 + uVar46;
  uVar46 = (ulonglong)(CARRY8(uVar5,uVar35) || CARRY8(uVar48,uVar46));
  uVar48 = uVar6 + uVar38;
  uVar42 = uVar48 + uVar46;
  uVar39 = (ulonglong)(uVar34 < 0xffffffff || uVar34 - 0xffffffff < (ulonglong)(lVar45 != -1));
  uVar35 = (ulonglong)(uVar47 < uVar39);
  bVar1 = (CARRY8(uVar6,uVar38) || CARRY8(uVar48,uVar46)) <
          (uVar42 < 0xffffffff00000001 || uVar42 + 0xffffffff < uVar35);
  uVar46 = (uVar34 - 0xffffffff) - (ulonglong)(lVar45 != -1);
  lVar33 = lVar45 + 1;
  if (bVar1) {
    uVar46 = uVar34;
    lVar33 = lVar45;
  }
  *unaff_RDI = lVar33;
  uVar48 = uVar47 - uVar39;
  if (bVar1) {
    uVar48 = uVar47;
  }
  unaff_RDI[1] = uVar46;
  uVar46 = (uVar42 + 0xffffffff) - uVar35;
  if (bVar1) {
    uVar46 = uVar42;
  }
  unaff_RDI[2] = uVar48;
  unaff_RDI[3] = uVar46;
  return;
}


