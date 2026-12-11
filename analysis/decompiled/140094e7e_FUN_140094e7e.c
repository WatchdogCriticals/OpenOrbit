// FUN_140094e7e @ 140094e7e size=2515

void FUN_140094e7e(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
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
  void *_Buf1;
  size_t _Size;
  undefined8 **ppuVar27;
  ushort uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  longlong lVar32;
  undefined1 (*pauVar33) [16];
  ulonglong uVar34;
  ulonglong uVar35;
  undefined4 *puVar36;
  longlong lVar37;
  uint uVar38;
  longlong *plVar39;
  longlong *plVar40;
  undefined8 *puVar41;
  undefined1 (*pauVar42) [16];
  undefined1 (*pauVar43) [16];
  longlong *plVar44;
  undefined8 uVar45;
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
  undefined8 *local_630;
  undefined1 (*local_628) [16];
  undefined8 *local_620;
  undefined1 (*local_618) [16];
  void *pvStack_610;
  undefined4 local_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 local_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  longlong local_5e0;
  undefined8 *local_5d8;
  undefined8 **local_5d0;
  longlong local_5c8;
  longlong lStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined1 (**local_5a8) [16];
  undefined1 (**ppauStack_5a0) [16];
  undefined8 ***local_598;
  undefined1 (*local_590) [16];
  undefined1 local_588;
  undefined8 local_580;
  longlong local_578;
  longlong local_570;
  longlong local_568;
  longlong lStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined1 (**local_548) [16];
  undefined1 (**ppauStack_540) [16];
  undefined8 ***local_538;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined1 (*local_518) [16];
  void *pvStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 (*local_398) [16];
  undefined1 (*local_390) [16];
  void *pvStack_388;
  undefined2 local_380;
  undefined2 uStack_37e;
  undefined4 uStack_37c;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 (*local_218) [16];
  undefined1 (*pauStack_210) [16];
  undefined8 local_208;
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
  
  local_528 = *(undefined8 *)(param_2 + 0x150);
  uStack_520 = *(undefined8 *)(param_2 + 0x158);
  local_5d8 = &local_528;
  lVar37 = *(longlong *)(param_2 + 0x200);
  FUN_140090a42(&local_398,param_3,param_4,*param_5,param_5[1]);
  uVar31 = (uint)param_3;
  local_518 = local_390;
  pvStack_510 = pvStack_388;
  local_608 = CONCAT22(uStack_37e,local_380);
  local_508 = CONCAT44(uStack_37c,local_608);
  uStack_500 = uStack_378;
  uVar45 = uStack_500;
  uStack_4f0 = CONCAT44(uStack_364,uStack_368);
  local_4f8 = local_370;
  ppuVar27 = local_4f8;
  if (local_398 != (undefined1 (*) [16])0xffffffffffffffff) {
    param_1[5] = local_370;
    param_1[6] = uStack_4f0;
    param_1[3] = local_508;
    param_1[4] = uStack_378;
    param_1[1] = local_390;
    param_1[2] = pvStack_388;
    *param_1 = local_398;
    return;
  }
  uStack_500._0_4_ = (undefined4)uStack_378;
  uStack_500._4_4_ = (undefined4)((ulonglong)uStack_378 >> 0x20);
  local_4f8._0_4_ = SUB84(local_370,0);
  local_4f8._4_4_ = (undefined4)((ulonglong)local_370 >> 0x20);
  local_5f8 = (undefined4)local_4f8;
  uStack_5f4 = local_4f8._4_4_;
  uStack_5f0 = uStack_368;
  uStack_5ec = uStack_364;
  uStack_604 = uStack_37c;
  uStack_600 = (undefined4)uStack_500;
  uStack_5fc = uStack_500._4_4_;
  local_618 = local_390;
  pvStack_610 = pvStack_388;
  uStack_500 = uVar45;
  local_4f8 = ppuVar27;
  lVar32 = FUN_140084e38(lVar37 + 0x11d0);
  local_a0 = *(undefined1 (**) [16])(lVar32 + 8);
  local_90 = *local_a0 + *(longlong *)(lVar32 + 0x10) + 1;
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
  local_80 = *(undefined8 *)(lVar32 + 0x20);
  FUN_14008df6d(&local_580);
  FUN_1400246e3(lVar32,uVar31 & 0xffffff01);
  local_5d0 = &local_5d8;
  FUN_140193de0(&local_398,*(longlong *)(lVar37 + 0x14b0) + 0x90);
  if ((int)local_398 == 1) {
    local_518 = local_390;
    pvStack_510 = (void *)CONCAT71(pvStack_510._1_7_,pvStack_388._0_1_);
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_518,&PTR_LAB_14053e928,
                  &PTR_s____cargo_registry_src_index_crat_1404e5050);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  local_5a8 = &local_590;
  local_590 = local_390;
  local_588 = pvStack_388._0_1_;
  uStack_5b0 = local_570 * 0x168 + local_578;
  local_5c8 = local_578;
  lStack_5c0 = local_578;
  local_5b8 = local_580;
  ppauStack_5a0 = &local_618;
  local_598 = &local_5d0;
  FUN_1400975d4(&local_398,&local_5c8);
  pauVar42 = local_398;
  if (local_398 == (undefined1 (*) [16])0xffffffffffffffff) {
    FUN_14008ed44(&local_398);
    FUN_14008ed80(&local_5c8);
    local_218 = (undefined1 (*) [16])&DAT_00000008;
    puVar41 = (undefined8 *)0x0;
    local_208 = (undefined8 *)0x0;
  }
  else {
    FUN_140469a10(&local_218,&local_390,0x178);
    pauVar33 = (undefined1 (*) [16])FUN_140361f10(0,0x600);
    if (pauVar33 == (undefined1 (*) [16])0x0) {
      FUN_14046a627(8,0x600);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    *(undefined1 (**) [16])*pauVar33 = pauVar42;
    FUN_140469a10(*pauVar33 + 8,&local_218,0x178);
    local_630 = (undefined8 *)0x4;
    local_620 = (undefined8 *)0x1;
    local_538 = local_598;
    local_548 = local_5a8;
    ppauStack_540 = ppauStack_5a0;
    local_558 = local_5b8;
    uStack_550 = uStack_5b0;
    local_568 = local_5c8;
    lStack_560 = lStack_5c0;
    lVar32 = 0x188;
    local_628 = pauVar33;
    while( true ) {
      puVar41 = local_620;
      FUN_1400975d4(&local_398,&local_568,&local_548);
      pauVar42 = local_398;
      if (local_398 == (undefined1 (*) [16])0xffffffffffffffff) break;
      FUN_140469a10(&local_518,&local_390,0x178);
      if (puVar41 == local_630) {
        FUN_14046c962(&local_630,puVar41,1,8,0x180);
        pauVar33 = local_628;
      }
      *(undefined1 (**) [16])(pauVar33[-1] + lVar32 + 8) = pauVar42;
      FUN_140469a10(*pauVar33 + lVar32,&local_518,0x178);
      local_620 = (undefined8 *)((longlong)puVar41 + 1);
      lVar32 = lVar32 + 0x180;
    }
    FUN_14008ed44(&local_398);
    FUN_14008ed80(&local_568);
    local_208 = local_630;
    local_218 = local_628;
  }
  FUN_1400246e3(local_590,local_588);
  pauVar42 = local_218 + (longlong)puVar41 * 0x18;
  pauStack_210 = local_218;
  pauStack_200 = pauVar42;
  if (puVar41 != (undefined8 *)0x0) {
    pauVar33 = local_218;
    pauStack_210 = local_218;
    do {
      pauVar43 = pauVar33 + 0x18;
      FUN_140469a10(&local_398,pauVar33,0x168);
      uVar45 = *(undefined8 *)(pauVar33[0x16] + 8);
      uVar3 = *(undefined8 *)pauVar33[0x17];
      FUN_14008e572(&local_518,&local_398,&local_618,uVar3,*(undefined8 *)(pauVar33[0x17] + 8));
      FUN_1400011d8(uVar45,uVar3,4,4);
      FUN_140084d02(&local_398);
      pauVar33 = local_518;
      if (local_518 != (undefined1 (*) [16])0xffffffffffffffff) {
        *(undefined4 *)(param_1 + 5) = (undefined4)uStack_4f0;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4f0._4_4_;
        *(undefined4 *)(param_1 + 6) = uStack_4e8;
        *(undefined4 *)((longlong)param_1 + 0x34) = uStack_4e4;
        *(undefined4 *)(param_1 + 3) = (undefined4)uStack_500;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_500._4_4_;
        *(undefined4 *)(param_1 + 4) = (undefined4)local_4f8;
        *(undefined4 *)((longlong)param_1 + 0x24) = local_4f8._4_4_;
        param_1[1] = pvStack_510;
        param_1[2] = local_508;
        pauStack_210 = pauVar43;
        FUN_14008e4ef();
        *param_1 = pauVar33;
        FUN_1400011d8(local_618,pvStack_610,1,1);
        FUN_1400011d8(CONCAT44(uStack_5fc,uStack_600),CONCAT44(uStack_5f4,local_5f8),1,1);
        return;
      }
      pauVar33 = pauVar43;
    } while (pauVar43 != pauVar42);
    pauStack_210 = pauVar43;
  }
  plVar44 = (longlong *)(lVar37 + 0x14b0);
  FUN_14008e4ef(&local_218);
  local_4f8 = (undefined8 **)CONCAT44(uStack_5f4,local_5f8);
  uStack_4f0 = CONCAT44(uStack_5ec,uStack_5f0);
  local_508 = CONCAT44(uStack_604,local_608);
  uStack_500 = CONCAT44(uStack_5fc,uStack_600);
  local_518 = local_618;
  pvStack_510 = pvStack_610;
  local_630 = &local_528;
  lVar37 = *plVar44;
  LOCK();
  bVar46 = *(char *)(lVar37 + 0x58) == '\0';
  if (bVar46) {
    *(char *)(lVar37 + 0x58) = '\x01';
  }
  UNLOCK();
  lVar32 = lVar37 + 0x58;
  uVar31 = (uint)CONCAT71((int7)((ulonglong)pauVar42 >> 8),2);
  if (bVar46) {
    if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
      uVar31 = 0;
    }
    else {
      uVar31 = FUN_14047e470();
      uVar31 = uVar31 ^ 1;
    }
    _Size = local_508;
    _Buf1 = pvStack_510;
    if (*(char *)(lVar37 + 0x59) == '\0') {
      if (*(longlong *)(lVar37 + 0x78) != 0) {
        uVar34 = FUN_140269032(*(undefined8 *)(lVar37 + 0x80),*(undefined8 *)(lVar37 + 0x88),
                               pvStack_510,local_508);
        lVar4 = *(longlong *)(lVar37 + 0x60);
        uVar5 = *(ulonglong *)(lVar37 + 0x68);
        bVar47 = (byte)(uVar34 >> 0x39);
        auVar48 = ZEXT216(CONCAT11(bVar47,bVar47));
        auVar48 = pshuflw(auVar48,auVar48,0);
        lVar37 = 0;
        iVar30 = -(uint)(CONCAT13(unaff_XMM7_Bd,
                                  CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))) ==
                        CONCAT13(unaff_XMM7_Bd,
                                 CONCAT12(unaff_XMM7_Bc,CONCAT11(unaff_XMM7_Bb,unaff_XMM7_Ba))));
        iVar8 = -(uint)(CONCAT13(unaff_XMM7_Bh,
                                 CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))) ==
                       CONCAT13(unaff_XMM7_Bh,
                                CONCAT12(unaff_XMM7_Bg,CONCAT11(unaff_XMM7_Bf,unaff_XMM7_Be))));
        iVar9 = -(uint)(CONCAT13(unaff_XMM7_Bl,
                                 CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))) ==
                       CONCAT13(unaff_XMM7_Bl,
                                CONCAT12(unaff_XMM7_Bk,CONCAT11(unaff_XMM7_Bj,unaff_XMM7_Bi))));
        iVar10 = -(uint)(CONCAT13(unaff_XMM7_Bp,
                                  CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))) ==
                        CONCAT13(unaff_XMM7_Bp,
                                 CONCAT12(unaff_XMM7_Bo,CONCAT11(unaff_XMM7_Bn,unaff_XMM7_Bm))));
        while( true ) {
          uVar34 = uVar34 & uVar5;
          pcVar1 = (char *)(lVar4 + uVar34);
          cVar11 = *pcVar1;
          cVar12 = pcVar1[1];
          cVar13 = pcVar1[2];
          cVar14 = pcVar1[3];
          cVar15 = pcVar1[4];
          cVar16 = pcVar1[5];
          cVar17 = pcVar1[6];
          cVar18 = pcVar1[7];
          cVar19 = pcVar1[8];
          cVar20 = pcVar1[9];
          cVar21 = pcVar1[10];
          cVar22 = pcVar1[0xb];
          cVar23 = pcVar1[0xc];
          cVar24 = pcVar1[0xd];
          cVar25 = pcVar1[0xe];
          cVar26 = pcVar1[0xf];
          auVar49[0] = -(cVar11 == auVar48[0]);
          auVar49[1] = -(cVar12 == auVar48[1]);
          auVar49[2] = -(cVar13 == auVar48[2]);
          auVar49[3] = -(cVar14 == auVar48[3]);
          auVar49[4] = -(cVar15 == auVar48[4]);
          auVar49[5] = -(cVar16 == auVar48[5]);
          auVar49[6] = -(cVar17 == auVar48[6]);
          auVar49[7] = -(cVar18 == auVar48[7]);
          auVar49[8] = -(cVar19 == auVar48[0]);
          auVar49[9] = -(cVar20 == auVar48[1]);
          auVar49[10] = -(cVar21 == auVar48[2]);
          auVar49[0xb] = -(cVar22 == auVar48[3]);
          auVar49[0xc] = -(cVar23 == auVar48[4]);
          auVar49[0xd] = -(cVar24 == auVar48[5]);
          auVar49[0xe] = -(cVar25 == auVar48[6]);
          auVar49[0xf] = -(cVar26 == auVar48[7]);
          uVar28 = (ushort)(SUB161(auVar49 >> 7,0) & 1) |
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
          uVar38 = (uint)uVar28;
          if (uVar28 != 0) {
            local_5e0 = lVar37;
            do {
              uVar6 = 0;
              if (uVar38 != 0) {
                for (; (uVar38 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
                }
              }
              uVar35 = uVar6 + uVar34 & uVar5;
              if (_Size == *(size_t *)(lVar4 + -0x38 + uVar35 * -0x48)) {
                lVar37 = lVar4 + uVar35 * -0x48;
                iVar29 = memcmp(_Buf1,*(void **)(lVar37 + -0x40),_Size);
                uVar3 = uStack_4f0;
                uVar45 = local_4f8;
                if (iVar29 == 0) {
                  local_398 = *(undefined1 (**) [16])(lVar37 + -0x30);
                  pvStack_388 = *local_398 + *(longlong *)(lVar37 + -0x28) + 1;
                  auVar48 = *local_398;
                  uVar38 = ~(uint)(ushort)((ushort)(SUB161(auVar48 >> 7,0) & 1) |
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
                  uStack_378 = *(undefined8 *)(lVar37 + -0x18);
                  local_390 = local_398 + 1;
                  local_380 = (undefined2)uVar38;
                  local_370 = &local_630;
                  bVar46 = false;
                  plVar40 = (longlong *)(ulonglong)uVar38;
                  goto LAB_1400955e5;
                }
              }
              uVar28 = (ushort)(uVar38 - 1) & (ushort)uVar38;
              uVar38 = CONCAT22((short)(uVar38 - 1 >> 0x10),uVar28);
              lVar37 = local_5e0;
            } while (uVar28 != 0);
          }
          auVar50[0] = -(cVar11 == (char)iVar30);
          auVar50[1] = -(cVar12 == (char)((uint)iVar30 >> 8));
          auVar50[2] = -(cVar13 == (char)((uint)iVar30 >> 0x10));
          auVar50[3] = -(cVar14 == (char)((uint)iVar30 >> 0x18));
          auVar50[4] = -(cVar15 == (char)iVar8);
          auVar50[5] = -(cVar16 == (char)((uint)iVar8 >> 8));
          auVar50[6] = -(cVar17 == (char)((uint)iVar8 >> 0x10));
          auVar50[7] = -(cVar18 == (char)((uint)iVar8 >> 0x18));
          auVar50[8] = -(cVar19 == (char)iVar9);
          auVar50[9] = -(cVar20 == (char)((uint)iVar9 >> 8));
          auVar50[10] = -(cVar21 == (char)((uint)iVar9 >> 0x10));
          auVar50[0xb] = -(cVar22 == (char)((uint)iVar9 >> 0x18));
          auVar50[0xc] = -(cVar23 == (char)iVar10);
          auVar50[0xd] = -(cVar24 == (char)((uint)iVar10 >> 8));
          auVar50[0xe] = -(cVar25 == (char)((uint)iVar10 >> 0x10));
          auVar50[0xf] = -(cVar26 == (char)((uint)iVar10 >> 0x18));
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
          uVar34 = uVar34 + lVar37 + 0x10;
          lVar37 = lVar37 + 0x10;
        }
      }
      FUN_1400246e3(lVar32,uVar31);
      uVar45 = local_4f8;
      goto LAB_140095780;
    }
  }
  local_370 = local_4f8;
  uStack_368 = (undefined4)uStack_4f0;
  uStack_364 = uStack_4f0._4_4_;
  local_380 = (undefined2)local_508;
  uStack_37e = (undefined2)(local_508 >> 0x10);
  uStack_37c = local_508._4_4_;
  uStack_378 = uStack_500;
  local_390 = local_518;
  pvStack_388 = pvStack_510;
  local_398 = (undefined1 (*) [16])0x8;
  FUN_1403b3c5f(*plVar44);
  if ((char)uVar31 != '\x02') {
    FUN_1400246e3(lVar32,uVar31);
  }
  goto LAB_1400957b8;
code_r0x000140095614:
  iVar30 = (int)*plVar39;
  plVar40 = plVar39;
  if (((iVar30 == 5) || (iVar30 == 3)) && (plVar39[3] == puVar41[1])) {
    plVar40 = (longlong *)*puVar41;
    iVar30 = memcmp((void *)plVar39[2],plVar40,puVar41[1]);
    if (iVar30 == 0) {
LAB_140095638:
      uVar2 = *puVar36;
      FUN_140004610(&local_5c8,uVar45,uVar3);
      uStack_5b0 = CONCAT44(uStack_5b0._4_4_,uVar2);
      local_558 = local_5b8;
      uStack_550 = CONCAT44(uStack_5b0._4_4_,uVar2);
      local_568 = local_5c8;
      lStack_560 = lStack_5c0;
      plVar40 = &local_568;
      (**(code **)(plVar39[5] + 0x28))(plVar39[4]);
      bVar46 = true;
    }
  }
LAB_1400955e5:
  plVar39 = plVar40;
  puVar36 = (undefined4 *)FUN_1403c1768(&local_398);
  if (puVar36 != (undefined4 *)0x0) {
    if ((*plVar39 != 0) && (puVar41 = *local_370, puVar41 != (undefined8 *)0x0))
    goto code_r0x000140095614;
    goto LAB_140095638;
  }
  FUN_1400246e3(lVar32,uVar31);
  if (bVar46) {
    FUN_1403b301f(&local_398,plVar44);
    pauVar42 = local_398;
    if (local_398 != (undefined1 (*) [16])0xffffffffffffffff) {
      local_1f8 = (undefined4)local_370;
      uStack_1f4 = local_370._4_4_;
      uStack_1f0 = uStack_368;
      uStack_1ec = uStack_364;
      local_208 = (undefined8 *)CONCAT44(uStack_37c,CONCAT22(uStack_37e,local_380));
      pauStack_200 = (undefined1 (*) [16])uStack_378;
      local_218 = local_390;
      pauStack_210 = pvStack_388;
      FUN_1401e025d(&local_518);
      param_1[5] = CONCAT44(uStack_1f4,local_1f8);
      param_1[6] = CONCAT44(uStack_1ec,uStack_1f0);
      param_1[3] = local_208;
      param_1[4] = pauStack_200;
      param_1[1] = local_218;
      param_1[2] = pauStack_210;
      *param_1 = pauVar42;
      return;
    }
  }
LAB_140095780:
  FUN_1400011d8(local_518,_Buf1,1,1);
  FUN_1400011d8(uStack_500,uVar45,1,1);
LAB_1400957b8:
  *param_1 = 0xffffffffffffffff;
  return;
}


