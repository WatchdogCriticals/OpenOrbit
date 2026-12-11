// FUN_140453f00 @ 140453f00 size=577

undefined8 FUN_140453f00(undefined8 param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  unkint9 Var4;
  ulonglong uVar5;
  unkint9 Var6;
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
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  longlong lVar45;
  longlong unaff_RBX;
  ulonglong uVar46;
  longlong unaff_RSI;
  longlong *unaff_RDI;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong in_R10;
  ulonglong uVar50;
  ulonglong uVar51;
  ulonglong in_R11;
  ulonglong uVar52;
  ulonglong uVar53;
  ulonglong unaff_R12;
  ulonglong uVar54;
  longlong lVar55;
  
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_2;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = param_4;
  uVar5 = SUB168(auVar9 * auVar29,0);
  uVar47 = SUB168(auVar9 * auVar29,8);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_2;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = in_R10;
  uVar49 = SUB168(auVar10 * auVar30,0);
  uVar50 = SUB168(auVar10 * auVar30,8);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = param_2;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = in_R11;
  uVar1 = SUB168(auVar11 * auVar31,0);
  uVar52 = SUB168(auVar11 * auVar31,8);
  uVar48 = uVar47 + uVar49;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = param_2;
  auVar32._8_8_ = 0;
  auVar32._0_8_ = unaff_R12;
  uVar2 = SUB168(auVar12 * auVar32,0);
  uVar49 = (ulonglong)CARRY8(uVar47,uVar49);
  uVar47 = uVar50 + uVar1;
  uVar51 = uVar47 + uVar49;
  uVar49 = (ulonglong)(CARRY8(uVar50,uVar1) || CARRY8(uVar47,uVar49));
  uVar47 = uVar52 + uVar2;
  uVar53 = uVar47 + uVar49;
  uVar54 = SUB168(auVar12 * auVar32,8) + (ulonglong)(CARRY8(uVar52,uVar2) || CARRY8(uVar47,uVar49));
  uVar47 = (ulonglong)CARRY8(uVar48,uVar5 << 0x20);
  uVar50 = uVar51 + (uVar5 >> 0x20);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar5;
  uVar2 = SUB168(auVar13 * ZEXT816(0xffffffff00000001),0);
  uVar46 = SUB168(auVar13 * ZEXT816(0xffffffff00000001),8);
  uVar49 = *(ulonglong *)(unaff_RBX + 8);
  uVar1 = (ulonglong)(CARRY8(uVar51,uVar5 >> 0x20) || CARRY8(uVar50,uVar47));
  uVar51 = uVar53 + uVar2;
  uVar2 = (ulonglong)(CARRY8(uVar53,uVar2) || CARRY8(uVar51,uVar1));
  uVar52 = uVar54 + uVar46;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar49;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = *(ulonglong *)(unaff_RSI + 0x80);
  Var4 = (unkuint9)(uVar48 + (uVar5 << 0x20)) + (unkuint9)SUB168(auVar14 * auVar33,0);
  uVar5 = (ulonglong)Var4;
  Var6 = (unkuint9)(uVar50 + uVar47) + (unkuint9)SUB168(auVar14 * auVar33,8);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar49;
  auVar34._8_8_ = 0;
  auVar34._0_8_ = *(ulonglong *)(unaff_RSI + 0x88);
  Var4 = (unkuint9)(ulonglong)Var6 + (unkuint9)SUB168(auVar15 * auVar34,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar53 = (ulonglong)Var4;
  Var6 = (unkuint9)(uVar51 + uVar1) + (unkuint9)SUB168(auVar15 * auVar34,8) +
         (unkuint9)((char)((unkuint9)Var6 >> 0x40) != '\0');
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar49;
  auVar35._8_8_ = 0;
  auVar35._0_8_ = *(ulonglong *)(unaff_RSI + 0x90);
  Var4 = (unkuint9)(ulonglong)Var6 + (unkuint9)SUB168(auVar16 * auVar35,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar1 = (ulonglong)Var4;
  Var6 = (unkuint9)(uVar52 + uVar2) + (unkuint9)SUB168(auVar16 * auVar35,8) +
         (unkuint9)((char)((unkuint9)Var6 >> 0x40) != '\0');
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar49;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = *(ulonglong *)(unaff_RSI + 0x98);
  Var4 = (unkuint9)(ulonglong)Var6 + (unkuint9)SUB168(auVar17 * auVar36,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar51 = (ulonglong)Var4;
  Var8 = (unkuint9)(CARRY8(uVar54,uVar46) || CARRY8(uVar52,uVar2)) +
         (unkuint9)SUB168(auVar17 * auVar36,8) + (unkuint9)((char)((unkuint9)Var6 >> 0x40) != '\0');
  Var6 = (unkuint9)(ulonglong)Var8 + (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar52 = (ulonglong)Var6;
  uVar47 = (ulonglong)CARRY8(uVar53,uVar5 << 0x20);
  uVar48 = uVar1 + (uVar5 >> 0x20);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar5;
  uVar2 = SUB168(auVar18 * ZEXT816(0xffffffff00000001),0);
  uVar54 = SUB168(auVar18 * ZEXT816(0xffffffff00000001),8);
  uVar49 = *(ulonglong *)(unaff_RBX + 0x10);
  uVar1 = (ulonglong)(CARRY8(uVar1,uVar5 >> 0x20) || CARRY8(uVar48,uVar47));
  uVar50 = uVar51 + uVar2;
  uVar2 = (ulonglong)(CARRY8(uVar51,uVar2) || CARRY8(uVar50,uVar1));
  uVar51 = uVar52 + uVar54;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar49;
  auVar37._8_8_ = 0;
  auVar37._0_8_ = *(ulonglong *)(unaff_RSI + 0x80);
  Var4 = (unkuint9)(uVar53 + (uVar5 << 0x20)) + (unkuint9)SUB168(auVar19 * auVar37,0);
  uVar5 = (ulonglong)Var4;
  Var7 = (unkuint9)(uVar48 + uVar47) + (unkuint9)SUB168(auVar19 * auVar37,8);
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar49;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = *(ulonglong *)(unaff_RSI + 0x88);
  Var4 = (unkuint9)(ulonglong)Var7 + (unkuint9)SUB168(auVar20 * auVar38,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar53 = (ulonglong)Var4;
  Var7 = (unkuint9)(uVar50 + uVar1) + (unkuint9)SUB168(auVar20 * auVar38,8) +
         (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar49;
  auVar39._8_8_ = 0;
  auVar39._0_8_ = *(ulonglong *)(unaff_RSI + 0x90);
  Var4 = (unkuint9)(ulonglong)Var7 + (unkuint9)SUB168(auVar21 * auVar39,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar1 = (ulonglong)Var4;
  Var7 = (unkuint9)(uVar51 + uVar2) + (unkuint9)SUB168(auVar21 * auVar39,8) +
         (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar49;
  auVar40._8_8_ = 0;
  auVar40._0_8_ = *(ulonglong *)(unaff_RSI + 0x98);
  Var4 = (unkuint9)(ulonglong)Var7 + (unkuint9)SUB168(auVar22 * auVar40,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar46 = (ulonglong)Var4;
  Var8 = (unkuint9)
         ((ulonglong)((char)((unkuint9)Var8 >> 0x40) != '\0') +
          (ulonglong)((char)((unkuint9)Var6 >> 0x40) != '\0') +
         (ulonglong)(CARRY8(uVar52,uVar54) || CARRY8(uVar51,uVar2))) +
         (unkuint9)SUB168(auVar22 * auVar40,8) + (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  Var6 = (unkuint9)(ulonglong)Var8 + (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar52 = (ulonglong)Var6;
  uVar47 = (ulonglong)CARRY8(uVar53,uVar5 << 0x20);
  uVar48 = uVar1 + (uVar5 >> 0x20);
  auVar23._8_8_ = 0;
  auVar23._0_8_ = uVar5;
  uVar2 = SUB168(auVar23 * ZEXT816(0xffffffff00000001),0);
  uVar54 = SUB168(auVar23 * ZEXT816(0xffffffff00000001),8);
  uVar49 = *(ulonglong *)(unaff_RBX + 0x18);
  uVar1 = (ulonglong)(CARRY8(uVar1,uVar5 >> 0x20) || CARRY8(uVar48,uVar47));
  uVar50 = uVar46 + uVar2;
  uVar2 = (ulonglong)(CARRY8(uVar46,uVar2) || CARRY8(uVar50,uVar1));
  uVar51 = uVar52 + uVar54;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = uVar49;
  auVar41._8_8_ = 0;
  auVar41._0_8_ = *(ulonglong *)(unaff_RSI + 0x80);
  Var4 = (unkuint9)(uVar53 + (uVar5 << 0x20)) + (unkuint9)SUB168(auVar24 * auVar41,0);
  uVar5 = (ulonglong)Var4;
  Var7 = (unkuint9)(uVar48 + uVar47) + (unkuint9)SUB168(auVar24 * auVar41,8);
  auVar25._8_8_ = 0;
  auVar25._0_8_ = uVar49;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = *(ulonglong *)(unaff_RSI + 0x88);
  Var4 = (unkuint9)(ulonglong)Var7 + (unkuint9)SUB168(auVar25 * auVar42,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar47 = (ulonglong)Var4;
  Var7 = (unkuint9)(uVar50 + uVar1) + (unkuint9)SUB168(auVar25 * auVar42,8) +
         (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  auVar26._8_8_ = 0;
  auVar26._0_8_ = uVar49;
  auVar43._8_8_ = 0;
  auVar43._0_8_ = *(ulonglong *)(unaff_RSI + 0x90);
  Var4 = (unkuint9)(ulonglong)Var7 + (unkuint9)SUB168(auVar26 * auVar43,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar1 = (ulonglong)Var4;
  Var7 = (unkuint9)(uVar51 + uVar2) + (unkuint9)SUB168(auVar26 * auVar43,8) +
         (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  auVar27._8_8_ = 0;
  auVar27._0_8_ = uVar49;
  auVar44._8_8_ = 0;
  auVar44._0_8_ = *(ulonglong *)(unaff_RSI + 0x98);
  Var4 = (unkuint9)(ulonglong)Var7 + (unkuint9)SUB168(auVar27 * auVar44,0) +
         (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar48 = (ulonglong)Var4;
  Var6 = (unkuint9)
         ((ulonglong)((char)((unkuint9)Var8 >> 0x40) != '\0') +
          (ulonglong)((char)((unkuint9)Var6 >> 0x40) != '\0') +
         (ulonglong)(CARRY8(uVar52,uVar54) || CARRY8(uVar51,uVar2))) +
         (unkuint9)SUB168(auVar27 * auVar44,8) + (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  Var4 = (unkuint9)(ulonglong)Var6 + (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
  uVar50 = (ulonglong)Var4;
  lVar55 = uVar47 + (uVar5 << 0x20);
  uVar49 = (ulonglong)CARRY8(uVar47,uVar5 << 0x20);
  uVar47 = uVar1 + (uVar5 >> 0x20);
  uVar53 = uVar47 + uVar49;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = uVar5;
  uVar2 = SUB168(auVar28 * ZEXT816(0xffffffff00000001),0);
  uVar51 = SUB168(auVar28 * ZEXT816(0xffffffff00000001),8);
  uVar49 = (ulonglong)(CARRY8(uVar1,uVar5 >> 0x20) || CARRY8(uVar47,uVar49));
  uVar47 = uVar48 + uVar2;
  uVar52 = uVar47 + uVar49;
  uVar49 = (ulonglong)(CARRY8(uVar48,uVar2) || CARRY8(uVar47,uVar49));
  uVar47 = uVar50 + uVar51;
  uVar48 = uVar47 + uVar49;
  uVar1 = (ulonglong)(uVar53 < 0xffffffff || uVar53 - 0xffffffff < (ulonglong)(lVar55 != -1));
  uVar2 = (ulonglong)(uVar52 < uVar1);
  bVar3 = (byte)(((char)((unkuint9)Var6 >> 0x40) != '\0') + ((char)((unkuint9)Var4 >> 0x40) != '\0')
                + (CARRY8(uVar50,uVar51) || CARRY8(uVar47,uVar49))) <
          (uVar48 < 0xffffffff00000001 || uVar48 + 0xffffffff < uVar2);
  uVar49 = (uVar53 - 0xffffffff) - (ulonglong)(lVar55 != -1);
  lVar45 = lVar55 + 1;
  if (bVar3) {
    uVar49 = uVar53;
    lVar45 = lVar55;
  }
  *unaff_RDI = lVar45;
  uVar47 = uVar52 - uVar1;
  if (bVar3) {
    uVar47 = uVar52;
  }
  unaff_RDI[1] = uVar49;
  uVar49 = (uVar48 + 0xffffffff) - uVar2;
  if (bVar3) {
    uVar49 = uVar48;
  }
  unaff_RDI[2] = uVar47;
  unaff_RDI[3] = uVar49;
  return 0;
}


