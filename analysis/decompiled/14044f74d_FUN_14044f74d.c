// FUN_14044f74d @ 14044f74d size=1308

undefined8
FUN_14044f74d(ulonglong param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
             ulonglong *param_5,uint param_6)

{
  ulonglong *puVar1;
  undefined1 (*pauVar2) [16];
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  unkint9 Var7;
  unkint9 Var8;
  unkint9 Var9;
  unkint9 Var10;
  unkint9 Var11;
  unkint9 Var12;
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
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  ulonglong uVar92;
  ulonglong uVar93;
  ulonglong *puVar94;
  undefined1 (*pauVar95) [16];
  ulonglong *puVar96;
  ulonglong uVar97;
  ulonglong *puVar98;
  ulonglong uVar99;
  longlong *plVar100;
  uint *puVar101;
  ulonglong uVar102;
  ulonglong uVar103;
  ulonglong uVar104;
  ulonglong uVar105;
  bool bVar106;
  bool bVar107;
  uint uVar108;
  uint uVar109;
  undefined1 auStack_78 [72];
  
  uVar97 = (ulonglong)(param_6 << 3);
  uVar99 = *param_5;
  puVar96 = (ulonglong *)((ulonglong)(auStack_78 + -uVar97) & 0xffffffffffffff80);
  for (puVar3 = (ulonglong *)
                ((longlong)puVar96 +
                ((ulonglong)(auStack_78 + (0x48 - (longlong)puVar96)) & 0xfffffffffffff000));
      puVar96 < puVar3; puVar3 = puVar3 + -0x200) {
  }
  *puVar3 = uVar97;
  puVar3[2] = (longlong)param_3 + uVar97;
  puVar3[3] = uVar99;
  puVar3[4] = param_1;
  puVar3[5] = (ulonglong)register0x00000020;
  puVar3[6] = (ulonglong)((param_6 & 0x1fffffff) >> 2) - 1;
  uVar99 = *param_3;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar99;
  auVar45._8_8_ = 0;
  auVar45._0_8_ = *param_2;
  uVar103 = SUB168(auVar13 * auVar45,0);
  uVar92 = SUB168(auVar13 * auVar45,8);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar99;
  auVar46._8_8_ = 0;
  auVar46._0_8_ = param_2[1];
  uVar4 = SUB168(auVar14 * auVar46,0);
  uVar104 = SUB168(auVar14 * auVar46,8);
  puVar3[1] = (ulonglong)(param_3 + 1);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar99;
  auVar47._8_8_ = 0;
  auVar47._0_8_ = param_2[2];
  uVar105 = SUB168(auVar15 * auVar47,0);
  uVar97 = (ulonglong)CARRY8(uVar4,uVar92);
  uVar93 = uVar105 + uVar104;
  uVar102 = uVar103 * puVar3[3];
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar99;
  auVar48._8_8_ = 0;
  auVar48._0_8_ = param_2[3];
  param_2 = param_2 + 4;
  Var7 = (unkuint9)
         (SUB168(auVar15 * auVar47,8) +
         (ulonglong)(CARRY8(uVar105,uVar104) || CARRY8(uVar93,uVar97))) +
         (unkuint9)SUB168(auVar16 * auVar48,0);
  Var8 = (unkuint9)SUB168(auVar16 * auVar48,8) + (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
  uVar105 = (ulonglong)Var8;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar102;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = *param_4;
  Var11 = (unkuint9)SUB168(auVar17 * auVar49,8) + (unkuint9)(uVar4 + uVar92);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar102;
  auVar50._8_8_ = 0;
  auVar50._0_8_ = param_4[1];
  Var8 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar18 * auVar50,0) +
         (unkuint9)
         ((char)((unkuint9)uVar103 + (unkuint9)SUB168(auVar17 * auVar49,0) +
                 (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0') >> 0x40) != '\0');
  Var11 = (unkuint9)SUB168(auVar18 * auVar50,8) + (unkuint9)(uVar93 + uVar97) +
          (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar102;
  auVar51._8_8_ = 0;
  auVar51._0_8_ = param_4[2];
  uVar97 = puVar3[6];
  puVar3[8] = (ulonglong)Var8;
  Var8 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar19 * auVar51,0) +
         (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
  Var11 = (unkuint9)SUB168(auVar19 * auVar51,8) + (unkuint9)(ulonglong)Var7 +
          (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar102;
  auVar52._8_8_ = 0;
  auVar52._0_8_ = param_4[3];
  puVar3[9] = (ulonglong)Var8;
  Var7 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar20 * auVar52,0) +
         (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
  bVar106 = (char)((unkuint9)Var7 >> 0x40) != '\0';
  Var8 = (unkuint9)SUB168(auVar20 * auVar52,8) + (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0')
  ;
  bVar107 = (char)((unkuint9)Var8 >> 0x40) != '\0';
  uVar93 = (ulonglong)Var8;
  param_4 = param_4 + 4;
  puVar3[10] = (ulonglong)Var7;
  puVar96 = puVar3 + 0xc;
  do {
    puVar94 = puVar96;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar99;
    auVar53._8_8_ = 0;
    auVar53._0_8_ = *param_2;
    Var7 = (unkuint9)SUB168(auVar21 * auVar53,0) + (unkuint9)uVar105 +
           (unkuint9)((char)((unkuint9)uVar93 + (unkuint9)bVar106 >> 0x40) != '\0');
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar99;
    auVar54._8_8_ = 0;
    auVar54._0_8_ = param_2[1];
    Var8 = (unkuint9)SUB168(auVar22 * auVar54,0) + (unkuint9)SUB168(auVar21 * auVar53,8) +
           (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar99;
    auVar55._8_8_ = 0;
    auVar55._0_8_ = param_2[2];
    Var11 = (unkuint9)SUB168(auVar23 * auVar55,0) + (unkuint9)SUB168(auVar22 * auVar54,8) +
            (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar99;
    auVar56._8_8_ = 0;
    auVar56._0_8_ = param_2[3];
    Var9 = (unkuint9)SUB168(auVar24 * auVar56,0) + (unkuint9)SUB168(auVar23 * auVar55,8) +
           (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
    Var10 = (unkuint9)SUB168(auVar24 * auVar56,8) +
            (unkuint9)((char)((unkuint9)Var9 >> 0x40) != '\0');
    uVar105 = (ulonglong)Var10;
    param_2 = param_2 + 4;
    puVar96 = puVar94 + 4;
    Var12 = (unkuint9)(ulonglong)Var7 + (unkuint9)(ulonglong)((unkuint9)uVar93 + (unkuint9)bVar106)
            + (unkuint9)bVar107;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar102;
    auVar57._8_8_ = 0;
    auVar57._0_8_ = *param_4;
    Var7 = (unkuint9)(ulonglong)Var12 + (unkuint9)SUB168(auVar25 * auVar57,0) +
           (unkuint9)((char)((unkuint9)Var10 >> 0x40) != '\0');
    Var10 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar25 * auVar57,8) +
            (unkuint9)((char)((unkuint9)Var12 >> 0x40) != '\0');
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar102;
    auVar58._8_8_ = 0;
    auVar58._0_8_ = param_4[1];
    Var8 = (unkuint9)(ulonglong)Var10 + (unkuint9)SUB168(auVar26 * auVar58,0) +
           (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
    Var11 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar26 * auVar58,8) +
            (unkuint9)((char)((unkuint9)Var10 >> 0x40) != '\0');
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar102;
    auVar59._8_8_ = 0;
    auVar59._0_8_ = param_4[2];
    puVar94[-1] = (ulonglong)Var7;
    Var7 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar27 * auVar59,0) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    *puVar94 = (ulonglong)Var8;
    Var8 = (unkuint9)(ulonglong)Var9 + (unkuint9)SUB168(auVar27 * auVar59,8) +
           (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar102;
    auVar60._8_8_ = 0;
    auVar60._0_8_ = param_4[3];
    puVar94[1] = (ulonglong)Var7;
    Var7 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar28 * auVar60,0) +
           (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
    bVar106 = (char)((unkuint9)Var7 >> 0x40) != '\0';
    uVar93 = SUB168(auVar28 * auVar60,8) + (ulonglong)((char)((unkuint9)Var8 >> 0x40) != '\0');
    param_4 = param_4 + 4;
    puVar94[2] = (ulonglong)Var7;
    bVar107 = SBORROW8(uVar97,1);
    uVar97 = uVar97 - 1;
  } while (uVar97 != 0);
  uVar99 = *puVar3;
  puVar98 = (ulonglong *)puVar3[1];
  uVar97 = (ulonglong)CARRY8(uVar105,uVar93 + bVar106);
  puVar94[3] = uVar105 + uVar93 + bVar106;
  do {
    uVar93 = *puVar98;
    param_2 = (ulonglong *)((longlong)param_2 - uVar99);
    *puVar96 = -uVar97;
    param_4 = (ulonglong *)((longlong)param_4 - uVar99);
    auVar29._8_8_ = 0;
    auVar29._0_8_ = uVar93;
    auVar61._8_8_ = 0;
    auVar61._0_8_ = *param_2;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = uVar93;
    auVar62._8_8_ = 0;
    auVar62._0_8_ = param_2[1];
    Var8 = (unkuint9)SUB168(auVar29 * auVar61,0) + (unkuint9)puVar3[8];
    uVar99 = (ulonglong)Var8;
    Var7 = (unkuint9)SUB168(auVar29 * auVar61,8) + (unkuint9)SUB168(auVar30 * auVar62,0);
    auVar31._8_8_ = 0;
    auVar31._0_8_ = uVar93;
    auVar63._8_8_ = 0;
    auVar63._0_8_ = param_2[2];
    Var11 = (unkuint9)(ulonglong)Var7 + (unkuint9)puVar3[9] +
            (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    Var7 = (unkuint9)SUB168(auVar30 * auVar62,8) + (unkuint9)SUB168(auVar31 * auVar63,0) +
           (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
    Var9 = (unkuint9)(ulonglong)Var7 + (unkuint9)puVar3[10] +
           (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
    puVar3[1] = (ulonglong)(puVar98 + 1);
    uVar103 = uVar99 * puVar3[3];
    auVar32._8_8_ = 0;
    auVar32._0_8_ = uVar93;
    auVar64._8_8_ = 0;
    auVar64._0_8_ = param_2[3];
    Var7 = (unkuint9)
           (SUB168(auVar31 * auVar63,8) + (ulonglong)((char)((unkuint9)Var7 >> 0x40) != '\0') +
           (ulonglong)((char)((unkuint9)Var9 >> 0x40) != '\0')) +
           (unkuint9)SUB168(auVar32 * auVar64,0);
    Var8 = (unkuint9)(ulonglong)Var7 + (unkuint9)puVar3[0xb];
    Var7 = (unkuint9)SUB168(auVar32 * auVar64,8) +
           (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
    param_2 = param_2 + 4;
    Var10 = (unkuint9)(ulonglong)Var7 + (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    uVar97 = (ulonglong)Var10;
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uVar103;
    auVar65._8_8_ = 0;
    auVar65._0_8_ = *param_4;
    Var11 = (unkuint9)SUB168(auVar33 * auVar65,8) + (unkuint9)(ulonglong)Var11 +
            (unkuint9)((char)((unkuint9)Var10 >> 0x40) != '\0');
    auVar34._8_8_ = 0;
    auVar34._0_8_ = uVar103;
    auVar66._8_8_ = 0;
    auVar66._0_8_ = param_4[1];
    Var7 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar34 * auVar66,0) +
           (unkuint9)
           ((char)((unkuint9)uVar99 + (unkuint9)SUB168(auVar33 * auVar65,0) +
                   (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0') >> 0x40) != '\0');
    Var11 = (unkuint9)SUB168(auVar34 * auVar66,8) + (unkuint9)(ulonglong)Var9 +
            (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
    auVar35._8_8_ = 0;
    auVar35._0_8_ = uVar103;
    auVar67._8_8_ = 0;
    auVar67._0_8_ = param_4[2];
    puVar3[8] = (ulonglong)Var7;
    Var7 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar35 * auVar67,0) +
           (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
    Var8 = (unkuint9)SUB168(auVar35 * auVar67,8) + (unkuint9)(ulonglong)Var8 +
           (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
    auVar36._8_8_ = 0;
    auVar36._0_8_ = uVar103;
    auVar68._8_8_ = 0;
    auVar68._0_8_ = param_4[3];
    puVar3[9] = (ulonglong)Var7;
    param_4 = param_4 + 4;
    Var7 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar36 * auVar68,0) +
           (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
    bVar106 = (char)((unkuint9)Var7 >> 0x40) != '\0';
    Var8 = (unkuint9)SUB168(auVar36 * auVar68,8) +
           (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
    bVar107 = (char)((unkuint9)Var8 >> 0x40) != '\0';
    uVar105 = (ulonglong)Var8;
    uVar99 = puVar3[6];
    puVar3[10] = (ulonglong)Var7;
    puVar96 = puVar3 + 0xc;
    do {
      puVar94 = puVar96;
      auVar37._8_8_ = 0;
      auVar37._0_8_ = uVar93;
      auVar69._8_8_ = 0;
      auVar69._0_8_ = *param_2;
      Var8 = (unkuint9)SUB168(auVar37 * auVar69,0) + (unkuint9)uVar97 + (unkuint9)bVar107;
      auVar38._8_8_ = 0;
      auVar38._0_8_ = uVar93;
      auVar70._8_8_ = 0;
      auVar70._0_8_ = param_2[1];
      Var7 = (unkuint9)(ulonglong)Var8 + (unkuint9)*puVar94 +
             (unkuint9)((char)((unkuint9)uVar105 + (unkuint9)bVar106 >> 0x40) != '\0');
      Var11 = (unkuint9)SUB168(auVar38 * auVar70,0) + (unkuint9)SUB168(auVar37 * auVar69,8) +
              (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
      auVar39._8_8_ = 0;
      auVar39._0_8_ = uVar93;
      auVar71._8_8_ = 0;
      auVar71._0_8_ = param_2[2];
      Var8 = (unkuint9)(ulonglong)Var11 + (unkuint9)puVar94[1] +
             (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
      Var9 = (unkuint9)SUB168(auVar39 * auVar71,0) + (unkuint9)SUB168(auVar38 * auVar70,8) +
             (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar93;
      auVar72._8_8_ = 0;
      auVar72._0_8_ = param_2[3];
      Var11 = (unkuint9)(ulonglong)Var9 + (unkuint9)puVar94[2] +
              (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
      Var10 = (unkuint9)SUB168(auVar40 * auVar72,0) + (unkuint9)SUB168(auVar39 * auVar71,8) +
              (unkuint9)((char)((unkuint9)Var9 >> 0x40) != '\0');
      Var9 = (unkuint9)(ulonglong)Var10 + (unkuint9)puVar94[3] +
             (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
      Var12 = (unkuint9)SUB168(auVar40 * auVar72,8) +
              (unkuint9)((char)((unkuint9)Var10 >> 0x40) != '\0');
      param_2 = param_2 + 4;
      puVar96 = puVar94 + 4;
      Var10 = (unkuint9)(ulonglong)Var12 + (unkuint9)((char)((unkuint9)Var9 >> 0x40) != '\0');
      uVar97 = (ulonglong)Var10;
      Var12 = (unkuint9)(ulonglong)Var7 +
              (unkuint9)(ulonglong)((unkuint9)uVar105 + (unkuint9)bVar106) +
              (unkuint9)((char)((unkuint9)Var12 >> 0x40) != '\0');
      auVar41._8_8_ = 0;
      auVar41._0_8_ = uVar103;
      auVar73._8_8_ = 0;
      auVar73._0_8_ = *param_4;
      Var7 = (unkuint9)(ulonglong)Var12 + (unkuint9)SUB168(auVar41 * auVar73,0) +
             (unkuint9)((char)((unkuint9)Var10 >> 0x40) != '\0');
      Var10 = (unkuint9)(ulonglong)Var8 + (unkuint9)SUB168(auVar41 * auVar73,8) +
              (unkuint9)((char)((unkuint9)Var12 >> 0x40) != '\0');
      auVar42._8_8_ = 0;
      auVar42._0_8_ = uVar103;
      auVar74._8_8_ = 0;
      auVar74._0_8_ = param_4[1];
      Var8 = (unkuint9)(ulonglong)Var10 + (unkuint9)SUB168(auVar42 * auVar74,0) +
             (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
      Var11 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar42 * auVar74,8) +
              (unkuint9)((char)((unkuint9)Var10 >> 0x40) != '\0');
      auVar43._8_8_ = 0;
      auVar43._0_8_ = uVar103;
      auVar75._8_8_ = 0;
      auVar75._0_8_ = param_4[2];
      puVar94[-1] = (ulonglong)Var7;
      Var7 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar43 * auVar75,0) +
             (unkuint9)((char)((unkuint9)Var8 >> 0x40) != '\0');
      Var11 = (unkuint9)(ulonglong)Var9 + (unkuint9)SUB168(auVar43 * auVar75,8) +
              (unkuint9)((char)((unkuint9)Var11 >> 0x40) != '\0');
      auVar44._8_8_ = 0;
      auVar44._0_8_ = uVar103;
      auVar76._8_8_ = 0;
      auVar76._0_8_ = param_4[3];
      *puVar94 = (ulonglong)Var8;
      puVar94[1] = (ulonglong)Var7;
      Var7 = (unkuint9)(ulonglong)Var11 + (unkuint9)SUB168(auVar44 * auVar76,0) +
             (unkuint9)((char)((unkuint9)Var7 >> 0x40) != '\0');
      bVar106 = (char)((unkuint9)Var7 >> 0x40) != '\0';
      uVar105 = SUB168(auVar44 * auVar76,8) + (ulonglong)((char)((unkuint9)Var11 >> 0x40) != '\0');
      param_4 = param_4 + 4;
      puVar94[2] = (ulonglong)Var7;
      bVar107 = SBORROW8(uVar99,1);
      uVar99 = uVar99 - 1;
    } while (uVar99 != 0);
    uVar99 = *puVar3;
    puVar98 = (ulonglong *)puVar3[1];
    uVar93 = uVar97 + uVar105 + bVar106;
    uVar97 = (ulonglong)
             (CARRY8(uVar97,uVar105 + bVar106) || CARRY8(uVar93,(ulonglong)(*puVar96 != 0)));
    puVar94[3] = uVar93 + (*puVar96 != 0);
  } while (puVar98 != (ulonglong *)puVar3[2]);
  puVar96 = puVar3 + 8;
  param_4 = (ulonglong *)((longlong)param_4 - uVar99);
  uVar93 = uVar99 >> 5;
  bVar106 = (uVar99 >> 4 & 1) != 0;
  plVar100 = (longlong *)puVar3[4];
  do {
    uVar105 = *puVar96;
    puVar94 = puVar96 + 1;
    puVar98 = puVar96 + 2;
    puVar1 = puVar96 + 3;
    puVar96 = puVar96 + 4;
    uVar103 = (ulonglong)bVar106;
    uVar102 = uVar105 - *param_4;
    uVar105 = (ulonglong)(uVar105 < *param_4 || uVar102 < uVar103);
    uVar104 = *puVar94 - param_4[1];
    uVar4 = (ulonglong)(*puVar94 < param_4[1] || uVar104 < uVar105);
    uVar5 = *puVar98 - param_4[2];
    uVar92 = (ulonglong)(*puVar98 < param_4[2] || uVar5 < uVar4);
    uVar6 = *puVar1 - param_4[3];
    bVar106 = *puVar1 < param_4[3] || uVar6 < uVar92;
    param_4 = param_4 + 4;
    *plVar100 = uVar102 - uVar103;
    plVar100[1] = uVar104 - uVar105;
    plVar100[2] = uVar5 - uVar4;
    plVar100[3] = uVar6 - uVar92;
    plVar100 = plVar100 + 4;
    uVar93 = uVar93 - 1;
  } while (uVar93 != 0);
  uVar109 = (uint)(uVar97 - bVar106);
  pauVar95 = (undefined1 (*) [16])(puVar3 + 8);
  puVar101 = (uint *)((longlong)plVar100 - uVar99);
  do {
    uVar77 = *(uint *)(*pauVar95 + 4);
    uVar78 = *(uint *)(*pauVar95 + 8);
    uVar79 = *(uint *)(*pauVar95 + 0xc);
    uVar80 = *(uint *)pauVar95[1];
    uVar81 = *(uint *)(pauVar95[1] + 4);
    uVar82 = *(uint *)(pauVar95[1] + 8);
    uVar83 = *(uint *)(pauVar95[1] + 0xc);
    pauVar2 = pauVar95 + 2;
    uVar88 = *puVar101;
    uVar89 = puVar101[1];
    uVar90 = puVar101[2];
    uVar91 = puVar101[3];
    uVar84 = puVar101[4];
    uVar85 = puVar101[5];
    uVar86 = puVar101[6];
    uVar87 = puVar101[7];
    *pauVar95 = (undefined1  [16])0x0;
    pauVar95[1] = (undefined1  [16])0x0;
    uVar108 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == uVar109);
    *puVar101 = uVar88 & -(uint)(uVar109 == 0) | *(uint *)*pauVar95 & uVar109;
    puVar101[1] = uVar89 & -(uint)(uVar109 == 0) | uVar77 & uVar109;
    puVar101[2] = uVar90 & -(uint)(uVar109 == 0) | uVar78 & uVar109;
    puVar101[3] = uVar91 & uVar108 | uVar79 & uVar109;
    puVar101[4] = uVar84 & -(uint)(uVar109 == 0) | uVar80 & uVar109;
    puVar101[5] = uVar85 & -(uint)(uVar109 == 0) | uVar81 & uVar109;
    puVar101[6] = uVar86 & -(uint)(uVar109 == 0) | uVar82 & uVar109;
    puVar101[7] = uVar87 & uVar108 | uVar83 & uVar109;
    uVar99 = uVar99 - 0x20;
    pauVar95 = pauVar2;
    puVar101 = puVar101 + 8;
  } while (uVar99 != 0);
  *(undefined8 *)*pauVar2 = 0;
  return 1;
}


