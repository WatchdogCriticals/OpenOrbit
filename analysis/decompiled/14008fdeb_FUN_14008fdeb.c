// FUN_14008fdeb @ 14008fdeb size=2585

void FUN_14008fdeb(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong *param_5,longlong param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  char cVar13;
  char cVar14;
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
  undefined1 (*pauVar28) [16];
  ushort uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  longlong lVar33;
  undefined1 (*pauVar34) [16];
  ulonglong uVar35;
  ulonglong uVar36;
  undefined4 *puVar37;
  longlong lVar38;
  uint uVar39;
  longlong *plVar40;
  longlong *_Buf2;
  undefined1 (*pauVar41) [16];
  longlong *plVar42;
  longlong lVar43;
  undefined1 (*pauVar44) [16];
  bool bVar45;
  byte bVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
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
  undefined1 auVar49 [16];
  longlong local_610;
  undefined1 (*local_608) [16];
  longlong local_600;
  undefined1 (*local_5f8) [16];
  undefined1 (*pauStack_5f0) [16];
  undefined1 (*local_5e8) [16];
  undefined1 (*pauStack_5e0) [16];
  undefined1 (*local_5d8) [16];
  undefined1 (*pauStack_5d0) [16];
  longlong local_5c8;
  undefined8 *local_5c0;
  longlong local_5b8;
  longlong lStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined1 (**local_598) [16];
  undefined1 (**ppauStack_590) [16];
  undefined8 **local_588;
  undefined1 (*local_580) [16];
  undefined1 local_578;
  undefined8 local_570;
  longlong local_568;
  longlong local_560;
  longlong local_558;
  longlong lStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined1 (**local_538) [16];
  undefined1 (**ppauStack_530) [16];
  undefined8 **local_528;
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
  
  lVar38 = param_6;
  if (*param_5 == -1) {
    FUN_140090a42(&local_398,param_3,param_4,*(undefined8 *)param_5[1],((undefined8 *)param_5[1])[1]
                 );
    uVar32 = (uint)param_3;
    local_518 = pauStack_390;
    pauStack_510 = local_388;
    local_508 = local_380;
    uStack_500 = pauStack_378;
    pauStack_5d0 = (undefined1 (*) [16])CONCAT44(uStack_364,uStack_368);
    local_4f8 = local_370;
    if (local_398 != (undefined1 (*) [16])0xffffffffffffffff) {
      param_1[5] = local_370;
      param_1[6] = pauStack_5d0;
      param_1[3] = local_380;
      param_1[4] = pauStack_378;
      param_1[1] = pauStack_390;
      param_1[2] = local_388;
      *param_1 = local_398;
      return;
    }
    local_5d8 = local_370;
    local_5e8 = local_380;
    pauStack_5e0 = pauStack_378;
    local_5f8 = pauStack_390;
    pauStack_5f0 = local_388;
    uStack_4f0 = pauStack_5d0;
  }
  else {
    FUN_140029564(&local_398,param_3,param_4);
    uVar32 = (uint)param_3;
    pauStack_5e0 = (undefined1 (*) [16])*param_5;
    local_5d8 = (undefined1 (*) [16])param_5[1];
    pauStack_5d0 = (undefined1 (*) [16])param_5[2];
    local_5f8 = local_398;
    pauStack_5f0 = pauStack_390;
    local_5e8 = local_388;
    local_380 = pauStack_5e0;
    pauStack_378 = local_5d8;
    local_370 = pauStack_5d0;
  }
  lVar33 = FUN_140084e38(param_2 + 0x11c0);
  local_a0 = *(undefined1 (**) [16])(lVar33 + 8);
  local_90 = *local_a0 + *(longlong *)(lVar33 + 0x10) + 1;
  auVar47 = *local_a0;
  local_88 = ~((ushort)(SUB161(auVar47 >> 7,0) & 1) | (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar47[0xf] >> 7) << 0xf);
  local_98 = local_a0 + 1;
  local_80 = *(undefined8 *)(lVar33 + 0x20);
  FUN_14008df6d(&local_570);
  FUN_1400246e3(lVar33,uVar32 & 0xffffff01);
  local_5c0 = &param_6;
  FUN_140193de0(&local_398,*(longlong *)(param_2 + 0x14a0) + 0x90);
  if ((int)local_398 == 1) {
    local_518 = pauStack_390;
    pauStack_510 = (undefined1 (*) [16])CONCAT71(pauStack_510._1_7_,local_388._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_518,&PTR_LAB_14053e928,
                  &PTR_s____cargo_registry_src_index_crat_1404e5050);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  local_598 = &local_580;
  local_580 = pauStack_390;
  local_578 = local_388._0_1_;
  uStack_5a0 = local_560 * 0x168 + local_568;
  local_5b8 = local_568;
  lStack_5b0 = local_568;
  local_5a8 = local_570;
  ppauStack_590 = &local_5f8;
  local_588 = &local_5c0;
  FUN_140090ca4(&local_398,&local_5b8);
  pauVar41 = local_398;
  if (local_398 == (undefined1 (*) [16])0xffffffffffffffff) {
    FUN_14008ed44(&local_398);
    FUN_14008ed80(&local_5b8);
    local_218 = (undefined1 (*) [16])&DAT_00000008;
    lVar33 = 0;
    local_208 = (undefined1 (*) [16])0x0;
  }
  else {
    FUN_140469a10(&local_218,&pauStack_390,0x178);
    pauVar34 = (undefined1 (*) [16])FUN_140361f10(0,0x600);
    if (pauVar34 == (undefined1 (*) [16])0x0) {
      FUN_14046a627(8,0x600);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    *(undefined1 (**) [16])*pauVar34 = pauVar41;
    FUN_140469a10(*pauVar34 + 8,&local_218,0x178);
    local_610 = 4;
    local_600 = 1;
    local_528 = local_588;
    local_538 = local_598;
    ppauStack_530 = ppauStack_590;
    local_548 = local_5a8;
    uStack_540 = uStack_5a0;
    local_558 = local_5b8;
    lStack_550 = lStack_5b0;
    lVar43 = 0x188;
    local_608 = pauVar34;
    while( true ) {
      lVar33 = local_600;
      FUN_140090ca4(&local_398,&local_558,&local_538);
      pauVar41 = local_398;
      if (local_398 == (undefined1 (*) [16])0xffffffffffffffff) break;
      FUN_140469a10(&local_518,&pauStack_390,0x178);
      if (lVar33 == local_610) {
        FUN_14046c962(&local_610,lVar33,1,8,0x180);
        pauVar34 = local_608;
      }
      *(undefined1 (**) [16])(pauVar34[-1] + lVar43 + 8) = pauVar41;
      FUN_140469a10(*pauVar34 + lVar43,&local_518,0x178);
      local_600 = lVar33 + 1;
      lVar43 = lVar43 + 0x180;
    }
    FUN_14008ed44(&local_398);
    FUN_14008ed80(&local_558);
    local_208 = (undefined1 (*) [16])local_610;
    local_218 = local_608;
  }
  FUN_1400246e3(local_580,local_578);
  pauVar41 = local_218 + lVar33 * 0x18;
  pauStack_210 = local_218;
  pauStack_200 = pauVar41;
  if (lVar33 != 0) {
    pauVar34 = local_218;
    pauStack_210 = local_218;
    do {
      pauVar44 = pauVar34 + 0x18;
      FUN_140469a10(&local_398,pauVar34,0x168);
      uVar3 = *(undefined8 *)(pauVar34[0x16] + 8);
      uVar4 = *(undefined8 *)pauVar34[0x17];
      FUN_14008e572(&local_518,&local_398,&local_5f8,uVar4,*(undefined8 *)(pauVar34[0x17] + 8));
      FUN_1400011d8(uVar3,uVar4,4,4);
      FUN_140084d02(&local_398);
      pauVar34 = local_518;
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
        pauStack_210 = pauVar44;
        FUN_14008e4ef();
        *param_1 = pauVar34;
        FUN_1400011d8(local_5f8,pauStack_5f0,1,1);
        FUN_1400011d8(pauStack_5e0,local_5d8,1,1);
        return;
      }
      pauVar34 = pauVar44;
    } while (pauVar44 != pauVar41);
    pauStack_210 = pauVar44;
  }
  plVar42 = (longlong *)(param_2 + 0x14a0);
  FUN_14008e4ef(&local_218);
  local_4f8 = local_5d8;
  uStack_4f0 = pauStack_5d0;
  local_508 = local_5e8;
  uStack_500 = pauStack_5e0;
  local_518 = local_5f8;
  pauStack_510 = pauStack_5f0;
  local_610 = lVar38;
  lVar38 = *plVar42;
  LOCK();
  bVar45 = *(char *)(lVar38 + 0x58) == '\0';
  if (bVar45) {
    *(char *)(lVar38 + 0x58) = '\x01';
  }
  UNLOCK();
  lVar33 = lVar38 + 0x58;
  uVar32 = (uint)CONCAT71((int7)((ulonglong)pauVar41 >> 8),2);
  if (bVar45) {
    if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
      uVar32 = 0;
    }
    else {
      uVar32 = FUN_14047e470();
      uVar32 = uVar32 ^ 1;
    }
    pauVar34 = local_508;
    pauVar41 = pauStack_510;
    if (*(char *)(lVar38 + 0x59) == '\0') {
      if (*(longlong *)(lVar38 + 0x78) != 0) {
        uVar35 = FUN_140269032(*(undefined8 *)(lVar38 + 0x80),*(undefined8 *)(lVar38 + 0x88),
                               pauStack_510,local_508);
        lVar43 = *(longlong *)(lVar38 + 0x60);
        uVar5 = *(ulonglong *)(lVar38 + 0x68);
        bVar46 = (byte)(uVar35 >> 0x39);
        auVar47 = ZEXT216(CONCAT11(bVar46,bVar46));
        auVar47 = pshuflw(auVar47,auVar47,0);
        lVar38 = 0;
        iVar31 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                  CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                        CONCAT13(unaff_XMM7_Bd,
                                 CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
        iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                 CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                       CONCAT13(unaff_XMM7_Bh,
                                CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
        iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                  CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                        CONCAT13(unaff_XMM7_Bl,
                                 CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
        iVar11 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                  CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                        CONCAT13(unaff_XMM7_Bp,
                                 CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
        while( true ) {
          uVar35 = uVar35 & uVar5;
          pcVar1 = (char *)(lVar43 + uVar35);
          cVar12 = *pcVar1;
          cVar13 = pcVar1[1];
          cVar14 = pcVar1[2];
          cVar15 = pcVar1[3];
          cVar16 = pcVar1[4];
          cVar17 = pcVar1[5];
          cVar18 = pcVar1[6];
          cVar19 = pcVar1[7];
          cVar20 = pcVar1[8];
          cVar21 = pcVar1[9];
          cVar22 = pcVar1[10];
          cVar23 = pcVar1[0xb];
          cVar24 = pcVar1[0xc];
          cVar25 = pcVar1[0xd];
          cVar26 = pcVar1[0xe];
          cVar27 = pcVar1[0xf];
          auVar48[0] = -(cVar12 == auVar47[0]);
          auVar48[1] = -(cVar13 == auVar47[1]);
          auVar48[2] = -(cVar14 == auVar47[2]);
          auVar48[3] = -(cVar15 == auVar47[3]);
          auVar48[4] = -(cVar16 == auVar47[4]);
          auVar48[5] = -(cVar17 == auVar47[5]);
          auVar48[6] = -(cVar18 == auVar47[6]);
          auVar48[7] = -(cVar19 == auVar47[7]);
          auVar48[8] = -(cVar20 == auVar47[0]);
          auVar48[9] = -(cVar21 == auVar47[1]);
          auVar48[10] = -(cVar22 == auVar47[2]);
          auVar48[0xb] = -(cVar23 == auVar47[3]);
          auVar48[0xc] = -(cVar24 == auVar47[4]);
          auVar48[0xd] = -(cVar25 == auVar47[5]);
          auVar48[0xe] = -(cVar26 == auVar47[6]);
          auVar48[0xf] = -(cVar27 == auVar47[7]);
          uVar29 = (ushort)(SUB161(auVar48 >> 7,0) & 1) |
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
                   (ushort)(auVar48[0xf] >> 7) << 0xf;
          uVar39 = (uint)uVar29;
          if (uVar29 != 0) {
            local_5c8 = lVar38;
            do {
              uVar7 = 0;
              if (uVar39 != 0) {
                for (; (uVar39 >> uVar7 & 1) == 0; uVar7 = uVar7 + 1) {
                }
              }
              uVar36 = uVar7 + uVar35 & uVar5;
              if (pauVar34 == *(undefined1 (**) [16])(lVar43 + -0x38 + uVar36 * -0x48)) {
                lVar38 = lVar43 + uVar36 * -0x48;
                iVar30 = memcmp(pauVar41,*(void **)(lVar38 + -0x40),(size_t)pauVar34);
                pauVar28 = uStack_4f0;
                pauVar44 = local_4f8;
                if (iVar30 == 0) {
                  local_398 = *(undefined1 (**) [16])(lVar38 + -0x30);
                  local_388 = (undefined1 (*) [16])(*local_398 + *(longlong *)(lVar38 + -0x28) + 1);
                  auVar47 = *local_398;
                  uVar39 = ~(uint)(ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                                           (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                                           (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                                           (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                                           (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                                           (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                                           (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                                           (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                                           (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                                           (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                                           (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                                           (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                                           (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                                           (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                                           (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                                          (ushort)(byte)(auVar47[0xf] >> 7) << 0xf);
                  pauStack_378 = *(undefined1 (**) [16])(lVar38 + -0x18);
                  pauStack_390 = local_398 + 1;
                  local_380 = (undefined1 (*) [16])CONCAT62(local_380._2_6_,(short)uVar39);
                  local_370 = (undefined1 (*) [16])&local_610;
                  bVar45 = false;
                  _Buf2 = (longlong *)(ulonglong)uVar39;
                  goto LAB_1400905a3;
                }
              }
              uVar29 = (ushort)(uVar39 - 1) & (ushort)uVar39;
              uVar39 = CONCAT22((short)(uVar39 - 1 >> 0x10),uVar29);
              lVar38 = local_5c8;
            } while (uVar29 != 0);
          }
          auVar49[0] = -(cVar12 == (char)iVar31);
          auVar49[1] = -(cVar13 == (char)((uint)iVar31 >> 8));
          auVar49[2] = -(cVar14 == (char)((uint)iVar31 >> 0x10));
          auVar49[3] = -(cVar15 == (char)((uint)iVar31 >> 0x18));
          auVar49[4] = -(cVar16 == (char)iVar9);
          auVar49[5] = -(cVar17 == (char)((uint)iVar9 >> 8));
          auVar49[6] = -(cVar18 == (char)((uint)iVar9 >> 0x10));
          auVar49[7] = -(cVar19 == (char)((uint)iVar9 >> 0x18));
          auVar49[8] = -(cVar20 == (char)iVar10);
          auVar49[9] = -(cVar21 == (char)((uint)iVar10 >> 8));
          auVar49[10] = -(cVar22 == (char)((uint)iVar10 >> 0x10));
          auVar49[0xb] = -(cVar23 == (char)((uint)iVar10 >> 0x18));
          auVar49[0xc] = -(cVar24 == (char)iVar11);
          auVar49[0xd] = -(cVar25 == (char)((uint)iVar11 >> 8));
          auVar49[0xe] = -(cVar26 == (char)((uint)iVar11 >> 0x10));
          auVar49[0xf] = -(cVar27 == (char)((uint)iVar11 >> 0x18));
          if ((((((((((((((((SUB161(auVar49 >> 7,0) & 1) != 0 || (SUB161(auVar49 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar49 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar49 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar49 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar49 >> 0x2f,0) & 1) != 0) || (SUB161(auVar49 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar49 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar49 >> 0x47,0) & 1) != 0) || (SUB161(auVar49 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar49 >> 0x57,0) & 1) != 0) || (SUB161(auVar49 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar49 >> 0x67,0) & 1) != 0) || (SUB161(auVar49 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar49 >> 0x77,0) & 1) != 0) || auVar49[0xf] < '\0') break;
          uVar35 = uVar35 + lVar38 + 0x10;
          lVar38 = lVar38 + 0x10;
        }
      }
      FUN_1400246e3(lVar33,uVar32);
      pauVar44 = local_4f8;
      goto LAB_14009072e;
    }
  }
  local_370 = local_4f8;
  uStack_368 = (undefined4)uStack_4f0;
  uStack_364 = uStack_4f0._4_4_;
  local_380 = local_508;
  pauStack_378 = uStack_500;
  pauStack_390 = local_518;
  local_388 = pauStack_510;
  local_398 = (undefined1 (*) [16])0x8;
  FUN_1403b3c5f(*plVar42);
  if ((char)uVar32 != '\x02') {
    FUN_1400246e3(lVar33,uVar32);
  }
  goto LAB_140090766;
code_r0x0001400905d2:
  _Buf2 = plVar40;
  if ((((uint)*plVar40 & 0xfffffffe) == 4) && (plVar40[3] == puVar6[1])) {
    _Buf2 = (longlong *)*puVar6;
    iVar31 = memcmp((void *)plVar40[2],_Buf2,puVar6[1]);
    if (iVar31 == 0) {
LAB_1400905f4:
      uVar2 = *puVar37;
      FUN_140004610(&local_5b8,pauVar44,pauVar28);
      uStack_5a0 = CONCAT44(uStack_5a0._4_4_,uVar2);
      local_548 = local_5a8;
      uStack_540 = CONCAT44(uStack_5a0._4_4_,uVar2);
      local_558 = local_5b8;
      lStack_550 = lStack_5b0;
      _Buf2 = &local_558;
      (**(code **)(plVar40[5] + 0x28))(plVar40[4]);
      bVar45 = true;
    }
  }
LAB_1400905a3:
  plVar40 = _Buf2;
  puVar37 = (undefined4 *)FUN_1403c1768(&local_398);
  if (puVar37 != (undefined4 *)0x0) {
    if ((*plVar40 != 0) && (puVar6 = *(undefined8 **)*local_370, puVar6 != (undefined8 *)0x0))
    goto code_r0x0001400905d2;
    goto LAB_1400905f4;
  }
  FUN_1400246e3(lVar33,uVar32);
  if (bVar45) {
    FUN_1403b301f(&local_398,plVar42);
    pauVar34 = local_398;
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
      *param_1 = pauVar34;
      return;
    }
  }
LAB_14009072e:
  FUN_1400011d8(local_518,pauVar41,1,1);
  FUN_1400011d8(uStack_500,pauVar44,1,1);
LAB_140090766:
  *param_1 = 0xffffffffffffffff;
  return;
}


