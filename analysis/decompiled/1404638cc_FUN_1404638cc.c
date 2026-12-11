// FUN_1404638cc @ 1404638cc size=31

longlong FUN_1404638cc(ulonglong *param_1,ulonglong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  unkint9 Var3;
  unkint9 Var4;
  unkint9 Var5;
  ulonglong uVar6;
  ulonglong uVar7;
  unkint9 Var8;
  unkint9 Var9;
  unkint9 Var10;
  unkint9 Var11;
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
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  longlong lVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  ulonglong uVar53;
  ulonglong uVar54;
  ulonglong uVar55;
  
  if (DAT_1405cbcd4 == 0) {
    lVar48 = FUN_140452fc0();
    return lVar48;
  }
  uVar55 = *param_2;
  uVar49 = param_2[1];
  uVar52 = param_2[2];
  uVar54 = param_2[3];
  do {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar55;
    auVar38._8_8_ = 0;
    auVar38._0_8_ = uVar49;
    uVar2 = SUB168(auVar12 * auVar38,0);
    uVar50 = SUB168(auVar12 * auVar38,8);
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar55;
    auVar39._8_8_ = 0;
    auVar39._0_8_ = uVar52;
    uVar1 = SUB168(auVar13 * auVar39,0);
    uVar53 = SUB168(auVar13 * auVar39,8);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar55;
    auVar40._8_8_ = 0;
    auVar40._0_8_ = uVar54;
    uVar7 = SUB168(auVar14 * auVar40,0);
    uVar51 = uVar50 + uVar1;
    uVar1 = (ulonglong)CARRY8(uVar50,uVar1);
    uVar50 = uVar53 + uVar7;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar49;
    auVar41._8_8_ = 0;
    auVar41._0_8_ = uVar52;
    Var3 = (unkuint9)(uVar50 + uVar1) + (unkuint9)SUB168(auVar15 * auVar41,0);
    uVar6 = (ulonglong)Var3;
    Var5 = (unkuint9)
           (SUB168(auVar14 * auVar40,8) + (ulonglong)(CARRY8(uVar53,uVar7) || CARRY8(uVar50,uVar1)))
           + (unkuint9)SUB168(auVar15 * auVar41,8);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar49;
    auVar42._8_8_ = 0;
    auVar42._0_8_ = uVar54;
    Var4 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar16 * auVar42,0) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    uVar1 = (ulonglong)Var4;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar52;
    auVar43._8_8_ = 0;
    auVar43._0_8_ = uVar54;
    Var3 = (unkuint9)uVar2 + (unkuint9)uVar2;
    Var5 = (unkuint9)
           (SUB168(auVar16 * auVar42,8) + (ulonglong)((char)((unkuint9)Var5 >> 0x40) != '\0') +
           (ulonglong)((char)((unkuint9)Var4 >> 0x40) != '\0')) +
           (unkuint9)SUB168(auVar17 * auVar43,0);
    uVar50 = (ulonglong)Var5;
    Var4 = (unkuint9)uVar51 + (unkuint9)uVar51 + (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    Var8 = (unkuint9)SUB168(auVar17 * auVar43,8) +
           (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    uVar2 = (ulonglong)Var8;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar55;
    auVar44._8_8_ = 0;
    auVar44._0_8_ = uVar55;
    uVar55 = SUB168(auVar18 * auVar44,0);
    Var5 = (unkuint9)uVar6 + (unkuint9)uVar6 + (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    Var9 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar18 * auVar44,8) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    Var3 = (unkuint9)uVar1 + (unkuint9)uVar1 + (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar49;
    auVar45._8_8_ = 0;
    auVar45._0_8_ = uVar49;
    Var8 = (unkuint9)uVar50 + (unkuint9)uVar50 + (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    Var10 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar19 * auVar45,0) +
            (unkuint9)((char)((unkuint9)Var9 >> 0x40) != '\0');
    Var4 = (unkuint9)uVar2 + (unkuint9)uVar2 + (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar52;
    auVar46._8_8_ = 0;
    auVar46._0_8_ = uVar52;
    Var11 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar19 * auVar45,8) +
            (unkuint9)((char)((unkuint9)Var10 >> 0x40) != '\0');
    Var3 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar20 * auVar46,0) +
           (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
    uVar49 = (ulonglong)Var3;
    Var3 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar20 * auVar46,8) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    uVar1 = (ulonglong)Var3;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar54;
    auVar47._8_8_ = 0;
    auVar47._0_8_ = uVar54;
    Var3 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar21 * auVar47,0) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    uVar50 = (ulonglong)Var3;
    uVar6 = (ulonglong)((char)((unkuint9)Var4 >> 0x40) != '\0') + SUB168(auVar21 * auVar47,8) +
            (ulonglong)((char)((unkuint9)Var3 >> 0x40) != '\0');
    uVar52 = uVar55 * -0x332e375511ff43b1;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar52;
    Var3 = (unkuint9)uVar55 + (unkuint9)SUB168(auVar22 * ZEXT816(0xf3b9cac2fc632551),0);
    Var5 = (unkuint9)(ulonglong)Var9 + (unkuint9)SUB168(auVar22 * ZEXT816(0xf3b9cac2fc632551),8);
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar52;
    Var4 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar23 * ZEXT816(0xbce6faada7179e84),0) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    uVar55 = (ulonglong)Var4;
    Var5 = (unkuint9)(ulonglong)Var10 + (unkuint9)SUB168(auVar23 * ZEXT816(0xbce6faada7179e84),8) +
           (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar52;
    Var4 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar24 * ZEXT816(0xffffffffffffffff),0) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    Var8 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar24 * ZEXT816(0xffffffffffffffff),8) +
           (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar52;
    Var5 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar25 * ZEXT816(0xffffffff00000000),0) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    Var8 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar25 * ZEXT816(0xffffffff00000000),8) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    Var3 = (unkuint9)(ulonglong)Var8 + (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    uVar52 = uVar55 * -0x332e375511ff43b1;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar52;
    Var8 = (unkuint9)uVar55 + (unkuint9)SUB168(auVar26 * ZEXT816(0xf3b9cac2fc632551),0) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    Var4 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar26 * ZEXT816(0xf3b9cac2fc632551),8) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar52;
    Var9 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar27 * ZEXT816(0xbce6faada7179e84),0) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    uVar55 = (ulonglong)Var9;
    Var4 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar27 * ZEXT816(0xbce6faada7179e84),8) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar52;
    Var5 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar28 * ZEXT816(0xffffffffffffffff),0) +
           (unkuint9)((char)((unkuint9)Var9 >> 0x40) != '\0');
    Var3 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar28 * ZEXT816(0xffffffffffffffff),8) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    auVar29._8_8_ = 0;
    auVar29._0_8_ = uVar52;
    Var9 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar29 * ZEXT816(0xffffffff00000000),0) +
           (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    Var3 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar29 * ZEXT816(0xffffffff00000000),8) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    Var8 = (unkuint9)(ulonglong)Var3 + (unkuint9)((char)((unkuint9)Var9 >> 0x40) != '\0');
    uVar52 = uVar55 * -0x332e375511ff43b1;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = uVar52;
    Var3 = (unkuint9)uVar55 + (unkuint9)SUB168(auVar30 * ZEXT816(0xf3b9cac2fc632551),0) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    Var5 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar30 * ZEXT816(0xf3b9cac2fc632551),8) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    auVar31._8_8_ = 0;
    auVar31._0_8_ = uVar52;
    Var4 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar31 * ZEXT816(0xbce6faada7179e84),0) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    uVar55 = (ulonglong)Var4;
    Var5 = (unkuint9)(ulonglong)Var9 + (unkuint9)SUB168(auVar31 * ZEXT816(0xbce6faada7179e84),8) +
           (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    auVar32._8_8_ = 0;
    auVar32._0_8_ = uVar52;
    Var4 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar32 * ZEXT816(0xffffffffffffffff),0) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    Var8 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar32 * ZEXT816(0xffffffffffffffff),8) +
           (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uVar52;
    Var5 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar33 * ZEXT816(0xffffffff00000000),0) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    Var8 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar33 * ZEXT816(0xffffffff00000000),8) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    Var3 = (unkuint9)(ulonglong)Var8 + (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    uVar54 = uVar55 * -0x332e375511ff43b1;
    auVar34._8_8_ = 0;
    auVar34._0_8_ = uVar54;
    Var8 = (unkuint9)uVar55 + (unkuint9)SUB168(auVar34 * ZEXT816(0xf3b9cac2fc632551),0) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    Var4 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar34 * ZEXT816(0xf3b9cac2fc632551),8) +
           (unkuint9)((char)((unkuint9)Var3 >> 0x40) != '\0');
    auVar35._8_8_ = 0;
    auVar35._0_8_ = uVar54;
    Var9 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar35 * ZEXT816(0xbce6faada7179e84),0) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    uVar52 = (ulonglong)Var9;
    Var4 = (unkuint9)(ulonglong)Var5 + (unkuint9)SUB168(auVar35 * ZEXT816(0xbce6faada7179e84),8) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    auVar36._8_8_ = 0;
    auVar36._0_8_ = uVar54;
    Var5 = (unkuint9)(ulonglong)Var4 + (unkuint9)SUB168(auVar36 * ZEXT816(0xffffffffffffffff),0) +
           (unkuint9)((char)((unkuint9)Var9 >> 0x40) != '\0');
    uVar2 = (ulonglong)Var5;
    Var3 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar36 * ZEXT816(0xffffffffffffffff),8) +
           (unkuint9)((char)((unkuint9)Var4 >> 0x40) != '\0');
    auVar37._8_8_ = 0;
    auVar37._0_8_ = uVar54;
    Var4 = (unkuint9)(ulonglong)Var3 + (unkuint9)SUB168(auVar37 * ZEXT816(0xffffffff00000000),0) +
           (unkuint9)((char)((unkuint9)Var5 >> 0x40) != '\0');
    uVar7 = (ulonglong)Var4;
    uVar51 = (longlong)Var8 + SUB168(auVar37 * ZEXT816(0xffffffff00000000),8) +
             (ulonglong)((char)((unkuint9)Var3 >> 0x40) != '\0') +
             (ulonglong)((char)((unkuint9)Var4 >> 0x40) != '\0');
    uVar55 = uVar49 + uVar52;
    uVar52 = (ulonglong)CARRY8(uVar49,uVar52);
    uVar54 = uVar2 + uVar1;
    uVar49 = uVar54 + uVar52;
    uVar54 = (ulonglong)(CARRY8(uVar2,uVar1) || CARRY8(uVar54,uVar52));
    uVar1 = uVar7 + uVar50;
    uVar52 = uVar1 + uVar54;
    uVar1 = (ulonglong)(CARRY8(uVar7,uVar50) || CARRY8(uVar1,uVar54));
    uVar50 = uVar51 + uVar6;
    uVar54 = uVar50 + uVar1;
    uVar1 = (ulonglong)(CARRY8(uVar51,uVar6) || CARRY8(uVar50,uVar1));
    uVar50 = (ulonglong)
             (uVar49 < 0xbce6faada7179e84 ||
             uVar49 + 0x4319055258e8617c < (ulonglong)(uVar55 < 0xf3b9cac2fc632551));
    uVar6 = (ulonglong)(uVar52 != 0xffffffffffffffff || uVar52 + 1 < uVar50);
    uVar2 = (ulonglong)(uVar54 < 0xffffffff00000000 || uVar54 + 0x100000000 < uVar6);
    if (uVar2 <= uVar1) {
      uVar54 = (uVar54 + 0x100000000) - uVar6;
      uVar52 = (uVar52 + 1) - uVar50;
      uVar49 = (uVar49 + 0x4319055258e8617c) - (ulonglong)(uVar55 < 0xf3b9cac2fc632551);
      uVar55 = uVar55 + 0xc46353d039cdaaf;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  *param_1 = uVar55;
  param_1[1] = uVar49;
  param_1[2] = uVar52;
  param_1[3] = uVar54;
  return uVar1 - uVar2;
}


