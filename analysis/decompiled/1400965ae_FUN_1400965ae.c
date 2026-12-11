// FUN_1400965ae @ 1400965ae size=2713

void FUN_1400965ae(undefined8 *param_1,longlong param_2,ulonglong *param_3,longlong *param_4)

{
  longlong lVar1;
  char *pcVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  undefined1 (*pauVar30) [16];
  char cVar31;
  ushort uVar32;
  int iVar33;
  uint uVar34;
  longlong lVar35;
  undefined1 (*pauVar36) [16];
  ulonglong uVar37;
  ulonglong uVar38;
  undefined4 *puVar39;
  uint uVar40;
  longlong *plVar41;
  longlong *plVar42;
  undefined1 (*pauVar43) [16];
  longlong *plVar44;
  undefined1 (*pauVar45) [16];
  bool bVar46;
  byte bVar47;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 unaff_XMM7_Ba;
  undefined1 unaff_XMM7_Bb;
  undefined1 unaff_XMM7_Bc;
  undefined1 unaff_XMM7_Bd;
  undefined1 unaff_XMM7_Be;
  undefined1 unaff_XMM7_Bf;
  undefined1 unaff_XMM7_Bg;
  undefined1 unaff_XMM7_Bh;
  undefined1 unaff_XMM7_Bi;
  undefined1 unaff_XMM7_Bj;
  undefined1 unaff_XMM7_Bk;
  undefined1 unaff_XMM7_Bl;
  undefined1 unaff_XMM7_Bm;
  undefined1 unaff_XMM7_Bn;
  undefined1 unaff_XMM7_Bo;
  undefined1 unaff_XMM7_Bp;
  undefined1 auVar50 [16];
  undefined1 (*local_630) [16];
  undefined1 (*local_628) [16];
  undefined1 (*local_620) [16];
  undefined1 (*local_618) [16];
  undefined1 (*pauStack_610) [16];
  undefined1 (*local_608) [16];
  undefined1 (*pauStack_600) [16];
  undefined1 (*local_5f8) [16];
  undefined1 (*pauStack_5f0) [16];
  ulonglong *local_5e8;
  ulonglong **local_5e0;
  longlong local_5d8;
  longlong lStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined1 (**local_5b8) [16];
  undefined1 (**ppauStack_5b0) [16];
  ulonglong ***local_5a8;
  undefined1 (*local_5a0) [16];
  undefined1 local_598;
  undefined8 local_590;
  longlong local_588;
  longlong local_580;
  ulonglong local_578;
  ulonglong uStack_570;
  undefined4 local_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  longlong local_558;
  longlong lStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined1 (**local_538) [16];
  undefined1 (**ppauStack_530) [16];
  ulonglong ***local_528;
  undefined1 (*local_518) [16];
  undefined1 (*pauStack_510) [16];
  undefined1 (*local_508) [16];
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 (*local_398) [16];
  undefined1 (*pauStack_390) [16];
  undefined1 (*local_388) [16];
  undefined1 (*local_380) [16];
  undefined1 (*pauStack_378) [16];
  undefined8 local_370;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 (*local_218) [16];
  undefined1 (*pauStack_210) [16];
  undefined1 (*local_208) [16];
  undefined1 (*pauStack_200) [16];
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 (*local_a0) [16];
  undefined1 (*local_98) [16];
  undefined1 *local_90;
  ushort local_88;
  undefined8 local_80;
  
  if (*param_3 == 0) {
    FUN_140097047(param_1,param_2,"tauri://drag-leavetauri://theme-changed",0x12,param_4);
    FUN_1403b2ce9(param_3);
    return;
  }
  local_578 = *param_3;
  uStack_570 = param_3[1];
  local_568 = (undefined4)param_3[2];
  uStack_564 = *(undefined4 *)((longlong)param_3 + 0x14);
  uStack_560 = (undefined4)param_3[3];
  uStack_55c = *(undefined4 *)((longlong)param_3 + 0x1c);
  local_5e8 = &local_578;
  if (*param_4 == -1) {
    uVar34 = 0x404e80fd;
    FUN_140090804(&local_398,"tauri://drag-leavetauri://theme-changed",0x12);
    local_518 = pauStack_390;
    pauStack_510 = local_388;
    local_508 = local_380;
    uStack_500 = pauStack_378;
    uStack_4f0 = (undefined1 (*) [16])CONCAT44(uStack_364,uStack_368);
    local_4f8 = local_370;
    if (local_398 != (undefined1 (*) [16])0xffffffffffffffff) {
      param_1[5] = local_370;
      param_1[6] = uStack_4f0;
      param_1[3] = local_380;
      param_1[4] = pauStack_378;
      param_1[1] = pauStack_390;
      param_1[2] = local_388;
      *param_1 = local_398;
      goto LAB_140096f8a;
    }
    local_5f8 = local_370;
    local_608 = local_380;
    pauStack_600 = pauStack_378;
    local_618 = pauStack_390;
    pauStack_610 = local_388;
    pauStack_5f0 = uStack_4f0;
  }
  else {
    uVar34 = 0x404e80fd;
    FUN_140029564(&local_398,"tauri://drag-leavetauri://theme-changed",0x12);
    pauStack_600 = (undefined1 (*) [16])*param_4;
    local_5f8 = (undefined1 (*) [16])param_4[1];
    local_370 = (undefined1 (*) [16])param_4[2];
    local_618 = local_398;
    pauStack_610 = pauStack_390;
    local_608 = local_388;
    pauStack_5f0 = local_370;
    local_380 = pauStack_600;
    pauStack_378 = local_5f8;
  }
  lVar35 = FUN_140084e38(param_2 + 0x11c0);
  local_a0 = *(undefined1 (**) [16])(lVar35 + 8);
  local_90 = *local_a0 + *(longlong *)(lVar35 + 0x10) + 1;
  auVar48 = *local_a0;
  local_88 = ~((ushort)(SUB161(auVar48 >> 7,0) & 1) | (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar48[0xf] >> 7) << 0xf);
  local_98 = local_a0 + 1;
  local_80 = *(undefined8 *)(lVar35 + 0x20);
  FUN_14008df6d(&local_590);
  FUN_1400246e3(lVar35,uVar34 & 0xffffff01);
  local_5e0 = &local_5e8;
  FUN_140193de0(&local_398,*(longlong *)(param_2 + 0x14a0) + 0x90);
  if ((int)local_398 == 1) {
    local_518 = pauStack_390;
    pauStack_510 = (undefined1 (*) [16])CONCAT71(pauStack_510._1_7_,local_388._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_518,&PTR_LAB_14053e928,
                  &PTR_s____cargo_registry_src_index_crat_1404e5050);
                    /* WARNING: Does not return */
    pcVar10 = (code *)invalidInstructionException();
    (*pcVar10)();
  }
  local_5b8 = &local_5a0;
  local_5a0 = pauStack_390;
  local_598 = local_388._0_1_;
  uStack_5c0 = local_580 * 0x168 + local_588;
  local_5d8 = local_588;
  lStack_5d0 = local_588;
  local_5c8 = local_590;
  ppauStack_5b0 = &local_618;
  local_5a8 = &local_5e0;
  FUN_1400f8102(&local_398,&local_5d8);
  pauVar43 = local_398;
  if (local_398 == (undefined1 (*) [16])0xffffffffffffffff) {
    FUN_14008ed44(&local_398);
    FUN_14008ed80(&local_5d8);
    local_218 = (undefined1 (*) [16])&DAT_00000008;
    pauVar43 = (undefined1 (*) [16])0x0;
    local_208 = (undefined1 (*) [16])0x0;
  }
  else {
    FUN_140469a10(&local_218,&pauStack_390,0x178);
    pauVar36 = (undefined1 (*) [16])FUN_140361f10(0,0x600);
    if (pauVar36 == (undefined1 (*) [16])0x0) {
      FUN_14046a627(8,0x600);
                    /* WARNING: Does not return */
      pcVar10 = (code *)invalidInstructionException();
      (*pcVar10)();
    }
    *(undefined1 (**) [16])*pauVar36 = pauVar43;
    FUN_140469a10(*pauVar36 + 8,&local_218,0x178);
    local_630 = (undefined1 (*) [16])&DAT_00000004;
    local_620 = (undefined1 (*) [16])0x1;
    local_528 = local_5a8;
    local_538 = local_5b8;
    ppauStack_530 = ppauStack_5b0;
    local_548 = local_5c8;
    uStack_540 = uStack_5c0;
    local_558 = local_5d8;
    lStack_550 = lStack_5d0;
    lVar35 = 0x188;
    local_628 = pauVar36;
    while( true ) {
      pauVar43 = local_620;
      FUN_1400f8102(&local_398,&local_558,&local_538);
      pauVar45 = local_398;
      if (local_398 == (undefined1 (*) [16])0xffffffffffffffff) break;
      FUN_140469a10(&local_518,&pauStack_390,0x178);
      if (pauVar43 == local_630) {
        FUN_14046c962(&local_630,pauVar43,1,8,0x180);
        pauVar36 = local_628;
      }
      *(undefined1 (**) [16])(pauVar36[-1] + lVar35 + 8) = pauVar45;
      FUN_140469a10(*pauVar36 + lVar35,&local_518,0x178);
      local_620 = (undefined1 (*) [16])(*pauVar43 + 1);
      lVar35 = lVar35 + 0x180;
    }
    FUN_14008ed44(&local_398);
    FUN_14008ed80(&local_558);
    local_208 = local_630;
    local_218 = local_628;
  }
  FUN_1400246e3(local_5a0,local_598);
  pauVar36 = local_218 + (longlong)pauVar43 * 0x18;
  pauStack_210 = local_218;
  pauStack_200 = pauVar36;
  if (pauVar43 != (undefined1 (*) [16])0x0) {
    pauVar43 = local_218;
    pauStack_210 = local_218;
    do {
      pauVar45 = pauVar43 + 0x18;
      FUN_140469a10(&local_398,pauVar43,0x168);
      uVar5 = *(undefined8 *)(pauVar43[0x16] + 8);
      uVar6 = *(undefined8 *)pauVar43[0x17];
      FUN_14008e572(&local_518,&local_398,&local_618,uVar6,*(undefined8 *)(pauVar43[0x17] + 8));
      FUN_1400011d8(uVar5,uVar6,4,4);
      FUN_140084d02(&local_398);
      pauVar43 = local_518;
      if (local_518 != (undefined1 (*) [16])0xffffffffffffffff) {
        *(undefined4 *)(param_1 + 5) = (undefined4)uStack_4f0;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4f0._4_4_;
        *(undefined4 *)(param_1 + 6) = uStack_4e8;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_4e4;
        *(undefined4 *)(param_1 + 3) = (undefined4)uStack_500;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_500._4_4_;
        *(undefined4 *)(param_1 + 4) = (undefined4)local_4f8;
        *(undefined4 *)((longlong)param_1 + 0x24) = local_4f8._4_4_;
        param_1[1] = pauStack_510;
        param_1[2] = local_508;
        pauStack_210 = pauVar45;
        FUN_14008e4ef();
        *param_1 = pauVar43;
        FUN_1400011d8(local_618,pauStack_610,1,1);
        FUN_1400011d8(pauStack_600,local_5f8,1,1);
        goto LAB_140096f8a;
      }
      pauVar43 = pauVar45;
    } while (pauVar45 != pauVar36);
    pauStack_210 = pauVar45;
  }
  plVar44 = (longlong *)(param_2 + 0x14a0);
  FUN_14008e4ef(&local_218);
  local_4f8 = local_5f8;
  uStack_4f0 = pauStack_5f0;
  local_508 = local_608;
  uStack_500 = pauStack_600;
  local_518 = local_618;
  pauStack_510 = pauStack_610;
  local_630 = (undefined1 (*) [16])&local_578;
  lVar35 = *plVar44;
  LOCK();
  bVar46 = *(char *)(lVar35 + 0x58) == '\0';
  if (bVar46) {
    *(char *)(lVar35 + 0x58) = '\x01';
  }
  UNLOCK();
  lVar1 = lVar35 + 0x58;
  uVar34 = (uint)CONCAT71((int7)((ulonglong)pauVar36 >> 8),2);
  if (bVar46) {
    if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
      uVar34 = 0;
    }
    else {
      uVar34 = FUN_14047e470();
      uVar34 = uVar34 ^ 1;
    }
    pauVar36 = local_508;
    pauVar43 = pauStack_510;
    if (*(char *)(lVar35 + 0x59) == '\0') {
      if (*(longlong *)(lVar35 + 0x78) != 0) {
        uVar37 = FUN_140269032(*(undefined8 *)(lVar35 + 0x80),*(undefined8 *)(lVar35 + 0x88),
                               pauStack_510,local_508);
        lVar7 = *(longlong *)(lVar35 + 0x60);
        uVar8 = *(ulonglong *)(lVar35 + 0x68);
        bVar47 = (byte)(uVar37 >> 0x39);
        auVar48 = ZEXT216(CONCAT11(bVar47,bVar47));
        auVar48 = pshuflw(auVar48,auVar48,0);
        lVar35 = 0;
        iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                  CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                        CONCAT13(unaff_XMM7_Bd,
                                 CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
        iVar12 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                  CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                        CONCAT13(unaff_XMM7_Bh,
                                 CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
        iVar13 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                  CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                        CONCAT13(unaff_XMM7_Bl,
                                 CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
        iVar14 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                  CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                        CONCAT13(unaff_XMM7_Bp,
                                 CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
        while( true ) {
          uVar37 = uVar37 & uVar8;
          pcVar2 = (char *)(lVar7 + uVar37);
          cVar31 = *pcVar2;
          cVar15 = pcVar2[1];
          cVar16 = pcVar2[2];
          cVar17 = pcVar2[3];
          cVar18 = pcVar2[4];
          cVar19 = pcVar2[5];
          cVar20 = pcVar2[6];
          cVar21 = pcVar2[7];
          cVar22 = pcVar2[8];
          cVar23 = pcVar2[9];
          cVar24 = pcVar2[10];
          cVar25 = pcVar2[0xb];
          cVar26 = pcVar2[0xc];
          cVar27 = pcVar2[0xd];
          cVar28 = pcVar2[0xe];
          cVar29 = pcVar2[0xf];
          auVar49[0] = -(cVar31 == auVar48[0]);
          auVar49[1] = -(cVar15 == auVar48[1]);
          auVar49[2] = -(cVar16 == auVar48[2]);
          auVar49[3] = -(cVar17 == auVar48[3]);
          auVar49[4] = -(cVar18 == auVar48[4]);
          auVar49[5] = -(cVar19 == auVar48[5]);
          auVar49[6] = -(cVar20 == auVar48[6]);
          auVar49[7] = -(cVar21 == auVar48[7]);
          auVar49[8] = -(cVar22 == auVar48[0]);
          auVar49[9] = -(cVar23 == auVar48[1]);
          auVar49[10] = -(cVar24 == auVar48[2]);
          auVar49[0xb] = -(cVar25 == auVar48[3]);
          auVar49[0xc] = -(cVar26 == auVar48[4]);
          auVar49[0xd] = -(cVar27 == auVar48[5]);
          auVar49[0xe] = -(cVar28 == auVar48[6]);
          auVar49[0xf] = -(cVar29 == auVar48[7]);
          uVar32 = (ushort)(SUB161(auVar49 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
                   (ushort)(auVar49[0xf] >> 7) << 0xf;
          uVar40 = (uint)uVar32;
          if (uVar32 != 0) {
            do {
              uVar9 = 0;
              if (uVar40 != 0) {
                for (; (uVar40 >> uVar9 & 1) == 0; uVar9 = uVar9 + 1) {
                }
              }
              uVar38 = uVar9 + uVar37 & uVar8;
              if (pauVar36 == *(undefined1 (**) [16])(lVar7 + -0x38 + uVar38 * -0x48)) {
                lVar3 = lVar7 + uVar38 * -0x48;
                iVar33 = memcmp(pauVar43,*(void **)(lVar3 + -0x40),(size_t)pauVar36);
                pauVar30 = uStack_4f0;
                pauVar45 = local_4f8;
                if (iVar33 == 0) {
                  local_398 = *(undefined1 (**) [16])(lVar3 + -0x30);
                  local_388 = (undefined1 (*) [16])(*local_398 + *(longlong *)(lVar3 + -0x28) + 1);
                  auVar48 = *local_398;
                  uVar40 = ~(uint)(ushort)((ushort)(SUB161(auVar48 >> 7,0) & 1) |
                                           (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
                                           (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
                                           (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
                                           (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
                                           (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
                                           (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
                                           (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
                                           (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
                                           (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
                                           (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
                                           (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
                                           (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
                                           (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
                                           (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
                                          (ushort)(byte)(auVar48[0xf] >> 7) << 0xf);
                  pauStack_378 = *(undefined1 (**) [16])(lVar3 + -0x18);
                  pauStack_390 = local_398 + 1;
                  local_380 = (undefined1 (*) [16])CONCAT62(local_380._2_6_,(short)uVar40);
                  local_370 = (undefined1 (*) [16])&local_630;
                  bVar46 = false;
                  plVar42 = (longlong *)(ulonglong)uVar40;
                  pauVar36 = local_630;
                  goto LAB_140096dd6;
                }
              }
              uVar32 = (ushort)(uVar40 - 1) & (ushort)uVar40;
              uVar40 = CONCAT22((short)(uVar40 - 1 >> 0x10),uVar32);
            } while (uVar32 != 0);
          }
          auVar50[0] = -(cVar31 == (char)iVar11);
          auVar50[1] = -(cVar15 == (char)((uint)iVar11 >> 8));
          auVar50[2] = -(cVar16 == (char)((uint)iVar11 >> 0x10));
          auVar50[3] = -(cVar17 == (char)((uint)iVar11 >> 0x18));
          auVar50[4] = -(cVar18 == (char)iVar12);
          auVar50[5] = -(cVar19 == (char)((uint)iVar12 >> 8));
          auVar50[6] = -(cVar20 == (char)((uint)iVar12 >> 0x10));
          auVar50[7] = -(cVar21 == (char)((uint)iVar12 >> 0x18));
          auVar50[8] = -(cVar22 == (char)iVar13);
          auVar50[9] = -(cVar23 == (char)((uint)iVar13 >> 8));
          auVar50[10] = -(cVar24 == (char)((uint)iVar13 >> 0x10));
          auVar50[0xb] = -(cVar25 == (char)((uint)iVar13 >> 0x18));
          auVar50[0xc] = -(cVar26 == (char)iVar14);
          auVar50[0xd] = -(cVar27 == (char)((uint)iVar14 >> 8));
          auVar50[0xe] = -(cVar28 == (char)((uint)iVar14 >> 0x10));
          auVar50[0xf] = -(cVar29 == (char)((uint)iVar14 >> 0x18));
          if ((((((((((((((((SUB161(auVar50 >> 7,0) & 1) != 0 || (SUB161(auVar50 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar50 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar50 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar50 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar50 >> 0x2f,0) & 1) != 0) || (SUB161(auVar50 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar50 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar50 >> 0x47,0) & 1) != 0) || (SUB161(auVar50 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar50 >> 0x57,0) & 1) != 0) || (SUB161(auVar50 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar50 >> 0x67,0) & 1) != 0) || (SUB161(auVar50 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar50 >> 0x77,0) & 1) != 0) || auVar50[0xf] < '\0') break;
          uVar37 = uVar37 + lVar35 + 0x10;
          lVar35 = lVar35 + 0x10;
        }
      }
      FUN_1400246e3(lVar1,uVar34);
      pauVar45 = local_4f8;
      goto LAB_140096f46;
    }
  }
  local_370 = local_4f8;
  uStack_368 = (undefined4)uStack_4f0;
  uStack_364 = uStack_4f0._4_4_;
  local_380 = local_508;
  pauStack_378 = uStack_500;
  pauStack_390 = local_518;
  local_388 = pauStack_510;
  local_398 = (undefined1 (*) [16])&DAT_00000008;
  FUN_1403b3c5f(*plVar44);
  if ((char)uVar34 != '\x02') {
    FUN_1400246e3(lVar1,uVar34);
  }
  goto LAB_140096f7e;
code_r0x000140096df8:
  plVar42 = plVar41;
  cVar31 = FUN_1403c01bd(pauVar36);
  if (cVar31 != '\0') {
LAB_140096e07:
    uVar4 = *puVar39;
    FUN_140004610(&local_5d8,pauVar45,pauVar30);
    uStack_5c0 = CONCAT44(uStack_5c0._4_4_,uVar4);
    local_548 = local_5c8;
    uStack_540 = CONCAT44(uStack_5c0._4_4_,uVar4);
    local_558 = local_5d8;
    lStack_550 = lStack_5d0;
    plVar42 = &local_558;
    (**(code **)(plVar41[5] + 0x28))(plVar41[4]);
    bVar46 = true;
    pauVar36 = local_630;
  }
LAB_140096dd6:
  plVar41 = plVar42;
  puVar39 = (undefined4 *)FUN_1403c1768(&local_398);
  if (puVar39 != (undefined4 *)0x0) {
    if ((*plVar41 != 0) && (pauVar36 != (undefined1 (*) [16])0x0)) goto code_r0x000140096df8;
    goto LAB_140096e07;
  }
  FUN_1400246e3(lVar1,uVar34);
  if (bVar46) {
    FUN_1403b301f(&local_398,plVar44);
    pauVar36 = local_398;
    if (local_398 != (undefined1 (*) [16])0xffffffffffffffff) {
      local_1f8 = (undefined4)local_370;
      uStack_1f4 = local_370._4_4_;
      uStack_1f0 = uStack_368;
      uStack_1ec = uStack_364;
      local_208 = local_380;
      pauStack_200 = pauStack_378;
      local_218 = pauStack_390;
      pauStack_210 = local_388;
      FUN_1401e025d(&local_518);
      param_1[5] = CONCAT44(uStack_1f4,local_1f8);
      param_1[6] = CONCAT44(uStack_1ec,uStack_1f0);
      param_1[3] = local_208;
      param_1[4] = pauStack_200;
      param_1[1] = local_218;
      param_1[2] = pauStack_210;
      *param_1 = pauVar36;
      goto LAB_140096f8a;
    }
  }
LAB_140096f46:
  FUN_1400011d8(local_518,pauVar43,1,1);
  FUN_1400011d8(uStack_500,pauVar45,1,1);
LAB_140096f7e:
  *param_1 = 0xffffffffffffffff;
LAB_140096f8a:
  if ((local_578 & 5) != 0) {
    FUN_1400011d8(uStack_570,CONCAT44(uStack_564,local_568),1,1);
  }
  return;
}


