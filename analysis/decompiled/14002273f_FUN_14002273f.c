// FUN_14002273f @ 14002273f size=765

void FUN_14002273f(uint param_1,undefined1 (*param_2) [64],ulonglong param_3)

{
  uint uVar1;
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
  undefined4 uVar32;
  undefined1 (*pauVar33) [64];
  ulonglong uVar34;
  ulonglong uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 local_68 [16];
  undefined1 local_58 [4] [16];
  
  if (param_3 < 0x800) {
    FUN_1400221c9();
    return;
  }
  auVar37 = ZEXT464(~param_1) ^ *param_2;
  pauVar33 = param_2 + 4;
  auVar38 = vmovdqu64_avx512f(param_2[1]);
  auVar39 = vmovdqu64_avx512f(param_2[2]);
  auVar40 = vmovdqu64_avx512f(param_2[3]);
  auVar41 = vpbroadcastq_avx512f(ZEXT816(0x11542778a));
  auVar42 = vpbroadcastq_avx512f(ZEXT816(0x1322d1430));
  do {
    auVar43 = vpclmulqdq_vpclmulqdq(auVar37,auVar41,0);
    auVar37 = vpclmulqdq_vpclmulqdq(auVar37,auVar42,0x11);
    auVar37 = vpternlogq_avx512f(auVar37,auVar43,*pauVar33,0x96);
    auVar43 = vpclmulqdq_vpclmulqdq(auVar38,auVar41,0);
    auVar38 = vpclmulqdq_vpclmulqdq(auVar38,auVar42,0x11);
    auVar38 = vpternlogq_avx512f(auVar38,auVar43,pauVar33[1],0x96);
    auVar43 = vpclmulqdq_vpclmulqdq(auVar39,auVar41,0);
    auVar39 = vpclmulqdq_vpclmulqdq(auVar39,auVar42,0x11);
    auVar39 = vpternlogq_avx512f(auVar39,auVar43,pauVar33[2],0x96);
    auVar43 = vpclmulqdq_vpclmulqdq(auVar40,auVar41,0);
    auVar40 = vpclmulqdq_vpclmulqdq(auVar40,auVar42,0x11);
    auVar40 = vpternlogq_avx512f(auVar40,auVar43,pauVar33[3],0x96);
    pauVar33 = pauVar33 + 4;
    uVar35 = param_3 - 0x100;
    uVar34 = param_3 - 0x200;
    param_3 = uVar35;
  } while (0xff < uVar34);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar37._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar3 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar36._8_8_ = 0;
  auVar36._0_8_ = auVar37._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar36 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar37._16_16_ ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar37,2);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar4 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar18._8_8_ = 0;
  auVar18._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar18 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar36 ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar37,3);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar5 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar19._8_8_ = 0;
  auVar19._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar19 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar36 ^ auVar3;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar6 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar20._8_8_ = 0;
  auVar20._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar20 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar38._0_16_ ^ auVar3;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar7 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar21._8_8_ = 0;
  auVar21._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar21 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar38._16_16_ ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar38,2);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar8 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar22._8_8_ = 0;
  auVar22._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar22 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar36 ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar38,3);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar9 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar23._8_8_ = 0;
  auVar23._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar23 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar36 ^ auVar3;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar10 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar24._8_8_ = 0;
  auVar24._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar24 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar39._0_16_ ^ auVar3;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar11 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar25._8_8_ = 0;
  auVar25._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar25 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar39._16_16_ ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar39,2);
  auVar12._8_8_ = 0;
  auVar12._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar12 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar26._8_8_ = 0;
  auVar26._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar26 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar36 ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar39,3);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar13 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar27._8_8_ = 0;
  auVar27._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar27 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar36 ^ auVar3;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar14 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar28._8_8_ = 0;
  auVar28._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar28 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar40._0_16_ ^ auVar3;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar15 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar29._8_8_ = 0;
  auVar29._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar29 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar40._16_16_ ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar40,2);
  auVar16._8_8_ = 0;
  auVar16._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar16 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar30._8_8_ = 0;
  auVar30._0_8_ = auVar3._8_8_;
  auVar3 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar30 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar3 = auVar3 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  auVar3 = auVar2 ^ auVar36 ^ auVar3;
  auVar36 = vextracti32x4_avx512f(auVar40,3);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = auVar3._0_8_;
  auVar2 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar17 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      auVar2 = auVar2 ^ ZEXT816(0x1751997d0) << uVar1;
    }
  }
  auVar31._8_8_ = 0;
  auVar31._0_8_ = auVar3._8_8_;
  local_68 = (undefined1  [16])0x0;
  for (uVar1 = 0; uVar1 < 0x40; uVar1 = uVar1 + 1) {
    if ((auVar31 & (undefined1  [16])0x1 << uVar1) != (undefined1  [16])0x0) {
      local_68 = local_68 ^ ZEXT816(0xccaa009e) << uVar1;
    }
  }
  local_68 = auVar2 ^ auVar36 ^ local_68;
  if (uVar35 < 0x180) {
    local_58[0] = local_68;
    FUN_140022565(local_58,pauVar33,uVar34);
    return;
  }
  uVar32 = FUN_140022565(local_68,1,0);
  FUN_140022360(uVar32,pauVar33,uVar34);
  return;
}


