// FUN_140453ce0 @ 140453ce0 size=416

void FUN_140453ce0(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  bool bVar1;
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
  longlong lVar32;
  ulonglong in_RAX;
  ulonglong uVar33;
  ulonglong *unaff_RSI;
  longlong *unaff_RDI;
  ulonglong uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  longlong lVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong unaff_R14;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong unaff_R15;
  
  auVar2._8_8_ = 0;
  auVar2._0_8_ = in_RAX;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = unaff_R14;
  auVar26._8_8_ = 0;
  auVar26._0_8_ = SUB168(auVar2 * auVar16,8);
  uVar33 = SUB168(auVar2 * auVar16,0);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = unaff_R15;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = in_RAX;
  auVar26 = auVar3 * auVar17 + auVar26;
  uVar35 = auVar26._0_8_;
  auVar27._8_8_ = 0;
  auVar27._0_8_ = auVar26._8_8_;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_3;
  auVar18._8_8_ = 0;
  auVar18._0_8_ = in_RAX;
  auVar27 = auVar4 * auVar18 + auVar27;
  auVar28._8_8_ = 0;
  auVar28._0_8_ = auVar27._0_8_;
  auVar29._8_8_ = 0;
  auVar29._0_8_ = auVar27._8_8_;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = unaff_R15;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = unaff_R14;
  auVar28 = auVar5 * auVar19 + auVar28;
  uVar38 = auVar28._0_8_;
  auVar30._8_8_ = 0;
  auVar30._0_8_ = auVar28._8_8_;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_3;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = unaff_R14;
  auVar30 = auVar6 * auVar20 + auVar29 + auVar30;
  uVar40 = auVar30._0_8_;
  auVar31._8_8_ = 0;
  auVar31._0_8_ = auVar30._8_8_;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_3;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = unaff_R15;
  auVar31 = auVar7 * auVar21 + auVar31;
  uVar44 = auVar31._0_8_;
  uVar47 = auVar31._8_8_;
  uVar36 = uVar35 * 2 + (ulonglong)CARRY8(uVar33,uVar33);
  uVar35 = (ulonglong)(CARRY8(uVar35,uVar35) || CARRY8(uVar35 * 2,(ulonglong)CARRY8(uVar33,uVar33)))
  ;
  uVar39 = uVar38 * 2 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar38,uVar38) || CARRY8(uVar38 * 2,uVar35));
  uVar41 = uVar40 * 2 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar40,uVar40) || CARRY8(uVar40 * 2,uVar35));
  uVar45 = uVar44 * 2 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar44,uVar44) || CARRY8(uVar44 * 2,uVar35));
  uVar48 = uVar47 * 2 + uVar35;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *unaff_RSI;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = *unaff_RSI;
  uVar38 = SUB168(auVar8 * auVar22,8);
  uVar40 = SUB168(auVar8 * auVar22,0);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = unaff_RSI[1];
  auVar23._8_8_ = 0;
  auVar23._0_8_ = unaff_RSI[1];
  uVar44 = SUB168(auVar9 * auVar23,0);
  uVar34 = uVar33 * 2 + uVar38;
  uVar33 = (ulonglong)CARRY8(uVar33 * 2,uVar38);
  uVar38 = uVar36 + uVar44;
  uVar37 = uVar38 + uVar33;
  uVar33 = SUB168(auVar9 * auVar23,8) + (ulonglong)(CARRY8(uVar36,uVar44) || CARRY8(uVar38,uVar33));
  auVar10._8_8_ = 0;
  auVar10._0_8_ = unaff_RSI[2];
  auVar24._8_8_ = 0;
  auVar24._0_8_ = unaff_RSI[2];
  uVar44 = SUB168(auVar10 * auVar24,0);
  uVar36 = uVar39 + uVar33;
  uVar33 = (ulonglong)CARRY8(uVar39,uVar33);
  uVar38 = uVar41 + uVar44;
  uVar42 = uVar38 + uVar33;
  uVar33 = SUB168(auVar10 * auVar24,8) + (ulonglong)(CARRY8(uVar41,uVar44) || CARRY8(uVar38,uVar33))
  ;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = unaff_RSI[3];
  auVar25._8_8_ = 0;
  auVar25._0_8_ = unaff_RSI[3];
  uVar44 = SUB168(auVar11 * auVar25,0);
  uVar46 = uVar45 + uVar33;
  uVar33 = (ulonglong)CARRY8(uVar45,uVar33);
  uVar38 = uVar48 + uVar44;
  uVar45 = uVar38 + uVar33;
  uVar47 = (ulonglong)(CARRY8(uVar47,uVar47) || CARRY8(uVar47 * 2,uVar35)) +
           SUB168(auVar11 * auVar25,8) + (ulonglong)(CARRY8(uVar48,uVar44) || CARRY8(uVar38,uVar33))
  ;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar40;
  uVar38 = SUB168(auVar12 * ZEXT816(0xffffffff00000001),0);
  uVar44 = uVar34 + (uVar40 << 0x20);
  uVar35 = (ulonglong)CARRY8(uVar34,uVar40 << 0x20);
  uVar33 = uVar37 + (uVar40 >> 0x20);
  uVar39 = uVar33 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar37,uVar40 >> 0x20) || CARRY8(uVar33,uVar35));
  uVar33 = uVar36 + uVar38;
  uVar37 = uVar33 + uVar35;
  uVar36 = SUB168(auVar12 * ZEXT816(0xffffffff00000001),8) +
           (ulonglong)(CARRY8(uVar36,uVar38) || CARRY8(uVar33,uVar35));
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar44;
  uVar38 = SUB168(auVar13 * ZEXT816(0xffffffff00000001),0);
  uVar44 = uVar44 >> 0x20;
  uVar40 = uVar39 + (uVar34 << 0x20);
  uVar35 = (ulonglong)CARRY8(uVar39,uVar34 << 0x20);
  uVar33 = uVar37 + uVar44;
  uVar41 = uVar33 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar37,uVar44) || CARRY8(uVar33,uVar35));
  uVar33 = uVar36 + uVar38;
  uVar34 = uVar33 + uVar35;
  uVar36 = SUB168(auVar13 * ZEXT816(0xffffffff00000001),8) +
           (ulonglong)(CARRY8(uVar36,uVar38) || CARRY8(uVar33,uVar35));
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar40;
  uVar38 = SUB168(auVar14 * ZEXT816(0xffffffff00000001),0);
  uVar40 = uVar40 >> 0x20;
  uVar44 = uVar41 + (uVar39 << 0x20);
  uVar35 = (ulonglong)CARRY8(uVar41,uVar39 << 0x20);
  uVar33 = uVar34 + uVar40;
  uVar37 = uVar33 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar34,uVar40) || CARRY8(uVar33,uVar35));
  uVar33 = uVar36 + uVar38;
  uVar34 = uVar33 + uVar35;
  uVar40 = SUB168(auVar14 * ZEXT816(0xffffffff00000001),8) +
           (ulonglong)(CARRY8(uVar36,uVar38) || CARRY8(uVar33,uVar35));
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar44;
  uVar38 = SUB168(auVar15 * ZEXT816(0xffffffff00000001),0);
  uVar44 = uVar44 >> 0x20;
  uVar36 = uVar37 + (uVar41 << 0x20);
  uVar35 = (ulonglong)CARRY8(uVar37,uVar41 << 0x20);
  uVar33 = uVar34 + uVar44;
  uVar37 = uVar33 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar34,uVar44) || CARRY8(uVar33,uVar35));
  uVar33 = uVar40 + uVar38;
  uVar34 = uVar33 + uVar35;
  uVar44 = SUB168(auVar15 * ZEXT816(0xffffffff00000001),8) +
           (ulonglong)(CARRY8(uVar40,uVar38) || CARRY8(uVar33,uVar35));
  lVar43 = uVar42 + uVar36;
  uVar35 = (ulonglong)CARRY8(uVar42,uVar36);
  uVar33 = uVar46 + uVar37;
  uVar36 = uVar33 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar46,uVar37) || CARRY8(uVar33,uVar35));
  uVar33 = uVar45 + uVar34;
  uVar37 = uVar33 + uVar35;
  uVar35 = (ulonglong)(CARRY8(uVar45,uVar34) || CARRY8(uVar33,uVar35));
  uVar33 = uVar47 + uVar44;
  uVar34 = uVar33 + uVar35;
  uVar38 = (ulonglong)(uVar36 < 0xffffffff || uVar36 - 0xffffffff < (ulonglong)(lVar43 != -1));
  uVar40 = (ulonglong)(uVar37 < uVar38);
  bVar1 = (CARRY8(uVar47,uVar44) || CARRY8(uVar33,uVar35)) <
          (uVar34 < 0xffffffff00000001 || uVar34 + 0xffffffff < uVar40);
  uVar35 = (uVar36 - 0xffffffff) - (ulonglong)(lVar43 != -1);
  lVar32 = lVar43 + 1;
  if (bVar1) {
    uVar35 = uVar36;
    lVar32 = lVar43;
  }
  *unaff_RDI = lVar32;
  uVar33 = uVar37 - uVar38;
  if (bVar1) {
    uVar33 = uVar37;
  }
  unaff_RDI[1] = uVar35;
  uVar35 = (uVar34 + 0xffffffff) - uVar40;
  if (bVar1) {
    uVar35 = uVar34;
  }
  unaff_RDI[2] = uVar33;
  unaff_RDI[3] = uVar35;
  return;
}


