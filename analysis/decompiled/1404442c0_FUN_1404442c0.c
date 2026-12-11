// FUN_1404442c0 @ 1404442c0 size=1212

/* WARNING: Removing unreachable block (ram,0x000140444677) */
/* WARNING: Removing unreachable block (ram,0x00014044462d) */

undefined8
FUN_1404442c0(undefined8 param_1,longlong param_2,ulonglong param_3,longlong param_4,
             undefined8 *param_5,ulonglong *param_6,undefined1 (*param_7) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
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
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  ulonglong uVar81;
  ulonglong uVar82;
  undefined8 uVar83;
  undefined1 *puVar84;
  undefined1 (*pauVar85) [16];
  ulonglong uVar86;
  ulonglong uVar87;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 auVar88 [64];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [64];
  undefined1 auVar94 [16];
  undefined1 in_ZMM9 [64];
  undefined1 auVar95 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar96 [64];
  undefined1 in_ZMM11 [64];
  undefined1 auVar97 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar98 [64];
  undefined1 in_ZMM13 [64];
  undefined1 auVar99 [64];
  undefined1 in_ZMM14 [64];
  undefined1 auVar100 [64];
  undefined1 auStack_180 [40];
  undefined1 auStack_158 [176];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  
  uVar83 = 0;
  if (0x11f < param_3) {
    local_a8 = in_ZMM9._0_16_;
    local_98 = in_ZMM10._0_16_;
    local_88 = in_ZMM11._0_16_;
    local_78 = in_ZMM12._0_16_;
    local_68 = in_ZMM13._0_16_;
    local_58 = in_ZMM14._0_16_;
    auVar95 = ZEXT1664(local_a8);
    auVar96 = ZEXT1664(local_98);
    auVar97 = ZEXT1664(local_88);
    auVar98 = ZEXT1664(local_78);
    auVar99 = ZEXT1664(local_68);
    auVar100 = ZEXT1664(local_58);
    uVar83 = *param_5;
    pauVar85 = (undefined1 (*) [16])&DAT_1405897c0;
    uVar86 = param_4 - 0x80U & 0xf80;
    uVar87 = ((ulonglong)auStack_158 & 0xf80) - uVar86;
    puVar84 = auStack_180;
    if ((uVar86 <= ((ulonglong)auStack_158 & 0xf80)) && (puVar84 = auStack_180, uVar87 < 0x300)) {
      puVar84 = auStack_180 + -uVar87;
    }
    *(undefined8 *)(puVar84 + -8) = 0x14044439a;
    auVar93._0_8_ = FUN_140444140(0x8090a0b0c0d0e0f,uVar83,param_3 >> 4);
    auVar93._8_56_ = extraout_var;
    auVar90 = auVar93._0_16_;
    auVar1 = vpshufb_avx(auVar95._0_16_,auVar90);
    auVar89 = vpshufb_avx(auVar96._0_16_,auVar90);
    *(undefined1 (*) [16])(puVar84 + 0x70) = auVar1;
    auVar1 = vpshufb_avx(auVar97._0_16_,auVar90);
    *(undefined1 (*) [16])(puVar84 + 0x60) = auVar89;
    auVar89 = vpshufb_avx(auVar98._0_16_,auVar90);
    *(undefined1 (*) [16])(puVar84 + 0x50) = auVar1;
    auVar1 = vpshufb_avx(auVar99._0_16_,auVar90);
    *(undefined1 (*) [16])(puVar84 + 0x40) = auVar89;
    vpshufb_avx(auVar100._0_16_,auVar90);
    *(undefined1 (*) [16])(puVar84 + 0x30) = auVar1;
    *(undefined8 *)(puVar84 + -8) = 0x1404443db;
    auVar88._0_8_ = FUN_140444140();
    auVar88._8_56_ = extraout_var_00;
    auVar1 = vpshufb_avx(*param_7,auVar88._0_16_);
    auVar93 = ZEXT1664(auVar1);
    *(undefined8 *)(puVar84 + -8) = 0x1404443fc;
    uVar83 = FUN_1404439c0();
    auVar1 = *(undefined1 (*) [16])(puVar84 + 0x20);
    auVar89 = *pauVar85;
    uVar86 = *param_6;
    uVar87 = param_6[1];
    auVar94 = vpunpckhqdq_avx(auVar1,auVar1);
    uVar81 = param_6[4];
    uVar82 = param_6[5];
    *(undefined1 (*) [16])(param_2 + -0x60) = auVar95._0_16_;
    auVar90 = vpshufb_avx(auVar95._0_16_,auVar89);
    *(undefined1 (*) [16])(param_2 + -0x50) = auVar96._0_16_;
    auVar2 = vpshufb_avx(auVar96._0_16_,auVar89);
    *(undefined1 (*) [16])(param_2 + -0x40) = auVar97._0_16_;
    auVar3 = vpshufb_avx(auVar97._0_16_,auVar89);
    *(undefined1 (*) [16])(param_2 + -0x30) = auVar98._0_16_;
    auVar4 = vpshufb_avx(auVar98._0_16_,auVar89);
    *(undefined1 (*) [16])(param_2 + -0x20) = auVar99._0_16_;
    auVar5 = vpshufb_avx(auVar99._0_16_,auVar89);
    *(undefined1 (*) [16])(param_2 + -0x10) = auVar100._0_16_;
    auVar6 = vpshufb_avx(auVar100._0_16_,auVar89);
    *(undefined1 (*) [16])(puVar84 + 0x10) = auVar90;
    auVar89 = *(undefined1 (*) [16])(puVar84 + 0x30);
    auVar90 = vpunpckhqdq_avx(auVar89,auVar89);
    auVar9._8_8_ = 0;
    auVar9._0_8_ = auVar1._0_8_;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar86;
    auVar8 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar9 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar8 = auVar8 ^ auVar27 << uVar7;
      }
    }
    auVar54._8_8_ = 0;
    auVar54._0_8_ = auVar1._8_8_;
    auVar65._8_8_ = 0;
    auVar65._0_8_ = uVar87;
    auVar9 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar54 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar9 = auVar9 ^ auVar65 << uVar7;
      }
    }
    auVar10._8_8_ = 0;
    auVar10._0_8_ = SUB168(auVar94 ^ auVar1,0);
    auVar94._8_8_ = 0;
    auVar94._0_8_ = uVar81;
    auVar1 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar10 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar1 = auVar1 ^ auVar94 << uVar7;
      }
    }
    auVar94 = *(undefined1 (*) [16])(puVar84 + 0x40);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = auVar89._0_8_;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = param_6[2];
    auVar27 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar11 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar27 = auVar27 ^ auVar28 << uVar7;
      }
    }
    auVar54 = vpunpckhqdq_avx(auVar94,auVar94);
    auVar55._8_8_ = 0;
    auVar55._0_8_ = auVar89._8_8_;
    auVar66._8_8_ = 0;
    auVar66._0_8_ = param_6[3];
    auVar65 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar55 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar65 = auVar65 ^ auVar66 << uVar7;
      }
    }
    auVar44._8_8_ = 0;
    auVar44._0_8_ = SUB168(auVar90 ^ auVar89,0);
    auVar90._8_8_ = 0;
    auVar90._0_8_ = uVar82;
    auVar89 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar44 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar89 = auVar89 ^ auVar90 << uVar7;
      }
    }
    auVar90 = *(undefined1 (*) [16])(puVar84 + 0x50);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = auVar94._0_8_;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = param_6[6];
    auVar10 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar12 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar10 = auVar10 ^ auVar29 << uVar7;
      }
    }
    auVar11 = vpunpckhqdq_avx(auVar90,auVar90);
    auVar56._8_8_ = 0;
    auVar56._0_8_ = auVar94._8_8_;
    auVar67._8_8_ = 0;
    auVar67._0_8_ = param_6[7];
    auVar28 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar56 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar28 = auVar28 ^ auVar67 << uVar7;
      }
    }
    auVar13._8_8_ = 0;
    auVar13._0_8_ = SUB168(auVar54 ^ auVar94,0);
    auVar30._8_8_ = 0;
    auVar30._0_8_ = param_6[10];
    auVar94 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar13 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar94 = auVar94 ^ auVar30 << uVar7;
      }
    }
    auVar54 = *(undefined1 (*) [16])(puVar84 + 0x60);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = auVar90._0_8_;
    auVar31._8_8_ = 0;
    auVar31._0_8_ = param_6[8];
    auVar55 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar14 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar55 = auVar55 ^ auVar31 << uVar7;
      }
    }
    auVar66 = vpunpckhqdq_avx(auVar54,auVar54);
    auVar57._8_8_ = 0;
    auVar57._0_8_ = auVar90._8_8_;
    auVar68._8_8_ = 0;
    auVar68._0_8_ = param_6[9];
    auVar44 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar57 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar44 = auVar44 ^ auVar68 << uVar7;
      }
    }
    auVar45._8_8_ = 0;
    auVar45._0_8_ = SUB168(auVar11 ^ auVar90,0);
    auVar50._8_8_ = 0;
    auVar50._0_8_ = param_6[0xb];
    auVar90 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar45 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar90 = auVar90 ^ auVar50 << uVar7;
      }
    }
    auVar11 = auVar93._0_16_ ^ *(undefined1 (*) [16])(puVar84 + 0x70);
    auVar15._8_8_ = 0;
    auVar15._0_8_ = auVar54._0_8_;
    auVar32._8_8_ = 0;
    auVar32._0_8_ = param_6[0xc];
    auVar12 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar15 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar12 = auVar12 ^ auVar32 << uVar7;
      }
    }
    auVar29 = vpunpckhqdq_avx(auVar11,auVar11);
    auVar58._8_8_ = 0;
    auVar58._0_8_ = auVar54._8_8_;
    auVar69._8_8_ = 0;
    auVar69._0_8_ = param_6[0xd];
    auVar56 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar58 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar56 = auVar56 ^ auVar69 << uVar7;
      }
    }
    auVar16._8_8_ = 0;
    auVar16._0_8_ = SUB168(auVar66 ^ auVar54,0);
    auVar33._8_8_ = 0;
    auVar33._0_8_ = param_6[0x10];
    auVar54 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar16 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar54 = auVar54 ^ auVar33 << uVar7;
      }
    }
    auVar17._8_8_ = 0;
    auVar17._0_8_ = auVar11._0_8_;
    auVar34._8_8_ = 0;
    auVar34._0_8_ = param_6[0xe];
    auVar66 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar17 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar66 = auVar66 ^ auVar34 << uVar7;
      }
    }
    auVar67 = vpunpckhqdq_avx(auVar6,auVar6);
    auVar59._8_8_ = 0;
    auVar59._0_8_ = auVar11._8_8_;
    auVar70._8_8_ = 0;
    auVar70._0_8_ = param_6[0xf];
    auVar13 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar59 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar13 = auVar13 ^ auVar70 << uVar7;
      }
    }
    auVar66 = auVar66 ^ auVar12 ^ auVar55 ^ auVar10 ^ auVar27 ^ auVar8;
    auVar46._8_8_ = 0;
    auVar46._0_8_ = SUB168(auVar29 ^ auVar11,0);
    auVar51._8_8_ = 0;
    auVar51._0_8_ = param_6[0x11];
    auVar8 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar46 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar8 = auVar8 ^ auVar51 << uVar7;
      }
    }
    auVar13 = auVar13 ^ auVar56 ^ auVar44 ^ auVar28 ^ auVar65 ^ auVar9;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = auVar6._0_8_;
    auVar35._8_8_ = 0;
    auVar35._0_8_ = *param_6;
    auVar9 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar18 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar9 = auVar9 ^ auVar35 << uVar7;
      }
    }
    auVar89 = auVar8 ^ auVar54 ^ auVar90 ^ auVar94 ^ auVar89 ^ auVar1 ^ auVar13 ^ auVar66;
    auVar1 = vpunpckhqdq_avx(auVar5,auVar5);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = auVar6._8_8_;
    auVar71._8_8_ = 0;
    auVar71._0_8_ = param_6[1];
    auVar90 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar8 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar90 = auVar90 ^ auVar71 << uVar7;
      }
    }
    auVar94 = vpslldq_avx(auVar89,8);
    auVar19._8_8_ = 0;
    auVar19._0_8_ = SUB168(auVar67 ^ auVar6,0);
    auVar36._8_8_ = 0;
    auVar36._0_8_ = param_6[4];
    auVar6 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar19 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar6 = auVar6 ^ auVar36 << uVar7;
      }
    }
    auVar66 = auVar66 ^ auVar94;
    auVar89 = vpsrldq_avx(auVar89,8);
    auVar13 = auVar13 ^ auVar89;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = auVar5._0_8_;
    auVar37._8_8_ = 0;
    auVar37._0_8_ = param_6[2];
    auVar89 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar20 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar89 = auVar89 ^ auVar37 << uVar7;
      }
    }
    auVar94 = vpunpckhqdq_avx(auVar4,auVar4);
    auVar60._8_8_ = 0;
    auVar60._0_8_ = auVar5._8_8_;
    auVar72._8_8_ = 0;
    auVar72._0_8_ = param_6[3];
    auVar8 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar60 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar8 = auVar8 ^ auVar72 << uVar7;
      }
    }
    auVar27 = vpalignr_avx(auVar66,auVar66,8);
    auVar47._8_8_ = 0;
    auVar47._0_8_ = SUB168(auVar1 ^ auVar5,0);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_6[5];
    auVar1 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar47 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar1 = auVar1 ^ auVar5 << uVar7;
      }
    }
    auVar21._8_8_ = 0;
    auVar21._0_8_ = auVar4._0_8_;
    auVar38._8_8_ = 0;
    auVar38._0_8_ = param_6[6];
    auVar5 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar21 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar5 = auVar5 ^ auVar38 << uVar7;
      }
    }
    auVar54 = vpunpckhqdq_avx(auVar3,auVar3);
    auVar61._8_8_ = 0;
    auVar61._0_8_ = auVar4._8_8_;
    auVar73._8_8_ = 0;
    auVar73._0_8_ = param_6[7];
    auVar65 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar61 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar65 = auVar65 ^ auVar73 << uVar7;
      }
    }
    auVar22._8_8_ = 0;
    auVar22._0_8_ = SUB168(auVar94 ^ auVar4,0);
    auVar39._8_8_ = 0;
    auVar39._0_8_ = param_6[10];
    auVar4 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar22 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar4 = auVar4 ^ auVar39 << uVar7;
      }
    }
    auVar77._8_8_ = 0;
    auVar77._0_8_ = auVar66._0_8_;
    auVar79._8_8_ = 0;
    auVar79._0_8_ = *(ulonglong *)(pauVar85[1] + 8);
    auVar94 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar77 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar94 = auVar94 ^ auVar79 << uVar7;
      }
    }
    auVar91._0_8_ = CONCAT44(auVar94._4_4_ ^ auVar27._4_4_,auVar94._0_4_ ^ auVar27._0_4_);
    auVar91._8_4_ = auVar94._8_4_ ^ auVar27._8_4_;
    auVar91._12_4_ = auVar94._12_4_ ^ auVar27._12_4_;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = auVar3._0_8_;
    auVar40._8_8_ = 0;
    auVar40._0_8_ = param_6[8];
    auVar94 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar23 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar94 = auVar94 ^ auVar40 << uVar7;
      }
    }
    auVar27 = vpunpckhqdq_avx(auVar2,auVar2);
    auVar62._8_8_ = 0;
    auVar62._0_8_ = auVar3._8_8_;
    auVar74._8_8_ = 0;
    auVar74._0_8_ = param_6[9];
    auVar10 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar62 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar10 = auVar10 ^ auVar74 << uVar7;
      }
    }
    auVar11 = vpalignr_avx(auVar91,auVar91,8);
    auVar48._8_8_ = 0;
    auVar48._0_8_ = SUB168(auVar54 ^ auVar3,0);
    auVar52._8_8_ = 0;
    auVar52._0_8_ = param_6[0xb];
    auVar3 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar48 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar3 = auVar3 ^ auVar52 << uVar7;
      }
    }
    auVar78._8_8_ = 0;
    auVar78._0_8_ = auVar91._0_8_;
    auVar80._8_8_ = 0;
    auVar80._0_8_ = *(ulonglong *)(pauVar85[1] + 8);
    auVar54 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar78 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar54 = auVar54 ^ auVar80 << uVar7;
      }
    }
    auVar92._0_8_ =
         CONCAT44(auVar54._4_4_ ^ auVar11._4_4_ ^ auVar13._4_4_ ^ *(uint *)(puVar84 + 0x14),
                  auVar54._0_4_ ^ auVar11._0_4_ ^ auVar13._0_4_ ^ *(uint *)(puVar84 + 0x10));
    auVar92._8_4_ = auVar54._8_4_ ^ auVar11._8_4_ ^ auVar13._8_4_ ^ *(uint *)(puVar84 + 0x18);
    auVar92._12_4_ = auVar54._12_4_ ^ auVar11._12_4_ ^ auVar13._12_4_ ^ *(uint *)(puVar84 + 0x1c);
    auVar24._8_8_ = 0;
    auVar24._0_8_ = auVar2._0_8_;
    auVar41._8_8_ = 0;
    auVar41._0_8_ = param_6[0xc];
    auVar54 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar24 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar54 = auVar54 ^ auVar41 << uVar7;
      }
    }
    auVar11 = vpunpckhqdq_avx(auVar92,auVar92);
    auVar63._8_8_ = 0;
    auVar63._0_8_ = auVar2._8_8_;
    auVar75._8_8_ = 0;
    auVar75._0_8_ = param_6[0xd];
    auVar28 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar63 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar28 = auVar28 ^ auVar75 << uVar7;
      }
    }
    auVar25._8_8_ = 0;
    auVar25._0_8_ = SUB168(auVar27 ^ auVar2,0);
    auVar42._8_8_ = 0;
    auVar42._0_8_ = param_6[0x10];
    auVar2 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar25 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar2 = auVar2 ^ auVar42 << uVar7;
      }
    }
    auVar26._8_8_ = 0;
    auVar26._0_8_ = auVar92._0_8_;
    auVar43._8_8_ = 0;
    auVar43._0_8_ = param_6[0xe];
    auVar27 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar26 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar27 = auVar27 ^ auVar43 << uVar7;
      }
    }
    auVar64._8_8_ = 0;
    auVar64._0_8_ = auVar92._8_8_;
    auVar76._8_8_ = 0;
    auVar76._0_8_ = param_6[0xf];
    auVar55 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar64 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar55 = auVar55 ^ auVar76 << uVar7;
      }
    }
    auVar27 = auVar27 ^ auVar54 ^ auVar94 ^ auVar5 ^ auVar89 ^ auVar9;
    auVar49._8_8_ = 0;
    auVar49._0_8_ = SUB168(auVar11 ^ auVar92,0);
    auVar53._8_8_ = 0;
    auVar53._0_8_ = param_6[0x11];
    auVar89 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar49 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar89 = auVar89 ^ auVar53 << uVar7;
      }
    }
    auVar55 = auVar55 ^ auVar28 ^ auVar10 ^ auVar65 ^ auVar8 ^ auVar90;
    auVar1 = auVar89 ^ auVar2 ^ auVar3 ^ auVar4 ^ auVar1 ^ auVar6 ^ auVar55 ^ auVar27;
    auVar89 = vpslldq_avx(auVar1,8);
    auVar90 = vpsrldq_avx(auVar1,8);
    auVar27 = auVar27 ^ auVar89;
    auVar1 = vpalignr_avx(auVar27,auVar27,8);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auVar27._0_8_;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(pauVar85[1] + 8);
    auVar89 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar2 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar89 = auVar89 ^ auVar3 << uVar7;
      }
    }
    auVar89 = auVar89 ^ auVar1;
    auVar1 = vpalignr_avx(auVar89,auVar89,8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar89._0_8_;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = *(ulonglong *)(pauVar85[1] + 8);
    auVar89 = (undefined1  [16])0x0;
    for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
      if ((auVar4 & (undefined1  [16])0x1 << uVar7) != (undefined1  [16])0x0) {
        auVar89 = auVar89 ^ auVar6 << uVar7;
      }
    }
    auVar1 = vpshufb_avx(auVar89 ^ auVar1 ^ auVar55 ^ auVar90,*pauVar85);
    *param_7 = auVar1;
  }
  return uVar83;
}


