// FUN_140452fcd @ 140452fcd size=726

void FUN_140452fcd(ulonglong *param_1,ulonglong *param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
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
  ulonglong uVar37;
  ulonglong uVar38;
  longlong lVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  ulonglong uVar53;
  
  uVar44 = *param_2;
  uVar41 = param_2[1];
  uVar40 = param_2[2];
  uVar45 = param_2[3];
  do {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar41;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar44;
    auVar33._8_8_ = 0;
    auVar33._0_8_ = SUB168(auVar1 * auVar11,8);
    uVar37 = SUB168(auVar1 * auVar11,0);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar40;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar44;
    auVar33 = auVar2 * auVar12 + auVar33;
    uVar46 = auVar33._0_8_;
    auVar34._8_8_ = 0;
    auVar34._0_8_ = auVar33._8_8_;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar45;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar44;
    auVar34 = auVar3 * auVar13 + auVar34;
    auVar35._8_8_ = 0;
    auVar35._0_8_ = auVar34._0_8_;
    auVar36._8_8_ = 0;
    auVar36._0_8_ = auVar34._8_8_;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar45;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar40;
    uVar38 = SUB168(auVar4 * auVar14,0);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar40;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar41;
    auVar35 = auVar5 * auVar15 + auVar35;
    uVar47 = auVar35._0_8_;
    uVar42 = auVar35._8_8_;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar45;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar41;
    auVar36 = auVar6 * auVar16 + auVar36;
    uVar48 = auVar36._0_8_;
    uVar43 = auVar36._8_8_;
    uVar49 = uVar48 + uVar42;
    uVar42 = (ulonglong)CARRY8(uVar48,uVar42);
    uVar48 = uVar38 + uVar43;
    uVar50 = uVar48 + uVar42;
    uVar52 = SUB168(auVar4 * auVar14,8) +
             (ulonglong)(CARRY8(uVar38,uVar43) || CARRY8(uVar48,uVar42));
    uVar43 = uVar46 * 2 + (ulonglong)CARRY8(uVar37,uVar37);
    uVar42 = (ulonglong)
             (CARRY8(uVar46,uVar46) || CARRY8(uVar46 * 2,(ulonglong)CARRY8(uVar37,uVar37)));
    uVar46 = uVar47 * 2 + uVar42;
    uVar42 = (ulonglong)(CARRY8(uVar47,uVar47) || CARRY8(uVar47 * 2,uVar42));
    uVar47 = uVar49 * 2 + uVar42;
    uVar42 = (ulonglong)(CARRY8(uVar49,uVar49) || CARRY8(uVar49 * 2,uVar42));
    uVar51 = uVar50 * 2 + uVar42;
    uVar42 = (ulonglong)(CARRY8(uVar50,uVar50) || CARRY8(uVar50 * 2,uVar42));
    uVar53 = uVar52 * 2 + uVar42;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar44;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar44;
    uVar44 = SUB168(auVar7 * auVar17,8);
    lVar39 = SUB168(auVar7 * auVar17,0);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar41;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar41;
    uVar48 = SUB168(auVar8 * auVar18,0);
    uVar38 = uVar37 * 2 + uVar44;
    uVar44 = (ulonglong)CARRY8(uVar37 * 2,uVar44);
    uVar41 = uVar43 + uVar48;
    uVar37 = uVar41 + uVar44;
    uVar44 = SUB168(auVar8 * auVar18,8) +
             (ulonglong)(CARRY8(uVar43,uVar48) || CARRY8(uVar41,uVar44));
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar40;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = uVar40;
    uVar40 = SUB168(auVar9 * auVar19,0);
    uVar43 = uVar46 + uVar44;
    uVar44 = (ulonglong)CARRY8(uVar46,uVar44);
    uVar41 = uVar47 + uVar40;
    uVar49 = uVar41 + uVar44;
    uVar44 = SUB168(auVar9 * auVar19,8) +
             (ulonglong)(CARRY8(uVar47,uVar40) || CARRY8(uVar41,uVar44));
    uVar48 = lVar39 * -0x332e375511ff43b1;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar45;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar45;
    uVar40 = SUB168(auVar10 * auVar20,0);
    uVar50 = uVar51 + uVar44;
    uVar44 = (ulonglong)CARRY8(uVar51,uVar44);
    uVar41 = uVar53 + uVar40;
    uVar51 = uVar41 + uVar44;
    uVar52 = (ulonglong)(CARRY8(uVar52,uVar52) || CARRY8(uVar52 * 2,uVar42)) +
             SUB168(auVar10 * auVar20,8) +
             (ulonglong)(CARRY8(uVar53,uVar40) || CARRY8(uVar41,uVar44));
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar48;
    auVar1 = ZEXT816(0xf3b9cac2fc632551) * auVar21 + auVar29;
    auVar29._8_8_ = auVar1._0_8_;
    auVar29._0_8_ = lVar39;
    uVar41 = auVar1._8_8_;
    uVar42 = uVar37 + lVar39 * 0x332e375511ff43b1;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar48;
    uVar44 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar22,0);
    uVar45 = uVar38 + uVar41;
    uVar40 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar22,8) + (ulonglong)CARRY8(uVar38,uVar41);
    lVar39 = uVar45 + uVar44;
    uVar44 = (ulonglong)CARRY8(uVar45,uVar44);
    uVar41 = uVar42 + uVar40;
    uVar38 = uVar41 + uVar44;
    uVar44 = (uVar48 - (uVar37 < uVar48)) +
             (ulonglong)(CARRY8(uVar42,uVar40) || CARRY8(uVar41,uVar44));
    uVar37 = lVar39 * -0x332e375511ff43b1;
    uVar41 = uVar43 - (uVar48 << 0x20);
    uVar46 = uVar41 + uVar44;
    uVar45 = ((uVar48 - (uVar48 >> 0x20)) - (ulonglong)(uVar43 < uVar48 << 0x20)) +
             (ulonglong)CARRY8(uVar41,uVar44);
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar37;
    auVar1 = ZEXT816(0xf3b9cac2fc632551) * auVar23 + auVar30;
    auVar30._8_8_ = auVar1._0_8_;
    auVar30._0_8_ = lVar39;
    uVar41 = auVar1._8_8_;
    uVar48 = uVar46 + lVar39 * 0x332e375511ff43b1;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar37;
    uVar44 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar24,0);
    uVar42 = uVar38 + uVar41;
    uVar40 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar24,8) + (ulonglong)CARRY8(uVar38,uVar41);
    lVar39 = uVar42 + uVar44;
    uVar44 = (ulonglong)CARRY8(uVar42,uVar44);
    uVar41 = uVar48 + uVar40;
    uVar38 = uVar41 + uVar44;
    uVar44 = (uVar37 - (uVar46 < uVar37)) +
             (ulonglong)(CARRY8(uVar48,uVar40) || CARRY8(uVar41,uVar44));
    uVar43 = lVar39 * -0x332e375511ff43b1;
    uVar41 = uVar45 - (uVar37 << 0x20);
    uVar42 = uVar41 + uVar44;
    uVar37 = ((uVar37 - (uVar37 >> 0x20)) - (ulonglong)(uVar45 < uVar37 << 0x20)) +
             (ulonglong)CARRY8(uVar41,uVar44);
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar43;
    auVar1 = ZEXT816(0xf3b9cac2fc632551) * auVar25 + auVar31;
    auVar31._8_8_ = auVar1._0_8_;
    auVar31._0_8_ = lVar39;
    uVar41 = auVar1._8_8_;
    uVar45 = uVar42 + lVar39 * 0x332e375511ff43b1;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar43;
    uVar44 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar26,0);
    uVar48 = uVar38 + uVar41;
    uVar40 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar26,8) + (ulonglong)CARRY8(uVar38,uVar41);
    lVar39 = uVar48 + uVar44;
    uVar44 = (ulonglong)CARRY8(uVar48,uVar44);
    uVar41 = uVar45 + uVar40;
    uVar48 = uVar41 + uVar44;
    uVar44 = (uVar43 - (uVar42 < uVar43)) +
             (ulonglong)(CARRY8(uVar45,uVar40) || CARRY8(uVar41,uVar44));
    uVar46 = lVar39 * -0x332e375511ff43b1;
    uVar41 = uVar37 - (uVar43 << 0x20);
    uVar38 = uVar41 + uVar44;
    uVar43 = ((uVar43 - (uVar43 >> 0x20)) - (ulonglong)(uVar37 < uVar43 << 0x20)) +
             (ulonglong)CARRY8(uVar41,uVar44);
    auVar27._8_8_ = 0;
    auVar27._0_8_ = uVar46;
    auVar1 = ZEXT816(0xf3b9cac2fc632551) * auVar27 + auVar32;
    auVar32._8_8_ = auVar1._0_8_;
    auVar32._0_8_ = lVar39;
    uVar41 = auVar1._8_8_;
    uVar37 = uVar38 + lVar39 * 0x332e375511ff43b1;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar46;
    uVar44 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar28,0);
    uVar45 = uVar48 + uVar41;
    uVar40 = SUB168(ZEXT816(0xbce6faada7179e84) * auVar28,8) + (ulonglong)CARRY8(uVar48,uVar41);
    uVar42 = uVar45 + uVar44;
    uVar44 = (ulonglong)CARRY8(uVar45,uVar44);
    uVar41 = uVar37 + uVar40;
    uVar45 = uVar41 + uVar44;
    uVar44 = (uVar46 - (uVar38 < uVar46)) +
             (ulonglong)(CARRY8(uVar37,uVar40) || CARRY8(uVar41,uVar44));
    uVar41 = uVar43 - (uVar46 << 0x20);
    uVar40 = uVar41 + uVar44;
    uVar47 = ((uVar46 - (uVar46 >> 0x20)) - (ulonglong)(uVar43 < uVar46 << 0x20)) +
             (ulonglong)CARRY8(uVar41,uVar44);
    uVar38 = uVar42 + uVar49;
    uVar44 = (ulonglong)CARRY8(uVar42,uVar49);
    uVar41 = uVar45 + uVar50;
    uVar43 = uVar41 + uVar44;
    uVar44 = (ulonglong)(CARRY8(uVar45,uVar50) || CARRY8(uVar41,uVar44));
    uVar41 = uVar40 + uVar51;
    uVar46 = uVar41 + uVar44;
    uVar42 = (ulonglong)(CARRY8(uVar40,uVar51) || CARRY8(uVar41,uVar44));
    uVar48 = uVar47 + uVar52;
    uVar49 = uVar48 + uVar42;
    uVar44 = uVar38 + 0xc46353d039cdaaf;
    uVar41 = (uVar43 + 0x4319055258e8617c) - (ulonglong)(uVar38 < 0xf3b9cac2fc632551);
    uVar45 = (ulonglong)
             (uVar43 < 0xbce6faada7179e84 ||
             uVar43 + 0x4319055258e8617c < (ulonglong)(uVar38 < 0xf3b9cac2fc632551));
    uVar40 = (uVar46 + 1) - uVar45;
    uVar37 = (ulonglong)(uVar46 != 0xffffffffffffffff || uVar46 + 1 < uVar45);
    uVar45 = (uVar49 + 0x100000000) - uVar37;
    if ((CARRY8(uVar47,uVar52) || CARRY8(uVar48,uVar42)) <
        (uVar49 < 0xffffffff00000000 || uVar49 + 0x100000000 < uVar37)) {
      uVar45 = uVar49;
      uVar40 = uVar46;
      uVar41 = uVar43;
      uVar44 = uVar38;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  *param_1 = uVar44;
  param_1[1] = uVar41;
  param_1[2] = uVar40;
  param_1[3] = uVar45;
  return;
}


