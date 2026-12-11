// FUN_1400eb53b @ 1400eb53b size=3075

void FUN_1400eb53b(longlong param_1)

{
  undefined1 auVar1 [16];
  byte bVar2;
  longlong *plVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined **ppuVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  longlong *plVar15;
  ulonglong uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 uVar18;
  undefined1 (*pauVar19) [16];
  undefined1 (*pauVar20) [16];
  undefined7 uVar21;
  ushort uVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined1 (*pauVar25) [16];
  undefined1 (*unaff_R12) [16];
  undefined1 (*pauVar26) [16];
  undefined8 in_stack_fffffffffffffb28;
  undefined4 uVar27;
  undefined1 local_4c1;
  undefined1 (*local_4c0) [16];
  longlong local_4b8;
  longlong *local_4b0;
  longlong local_4a8;
  longlong local_4a0;
  undefined1 (*local_498) [16];
  ulonglong local_490;
  undefined1 (*local_488) [16];
  undefined1 (*pauStack_480) [16];
  longlong *local_478;
  longlong *local_470;
  undefined8 local_468;
  undefined1 (*local_460) [16];
  undefined1 (*pauStack_458) [16];
  undefined1 (*local_450) [16];
  undefined1 (*local_438) [16];
  undefined1 (*pauStack_430) [16];
  longlong local_428;
  undefined8 uStack_420;
  undefined1 (*local_418) [16];
  undefined1 (*pauStack_410) [16];
  longlong local_408;
  undefined8 uStack_400;
  longlong local_3f0;
  longlong *local_3e8;
  undefined1 (*local_3e0) [16];
  undefined1 (*local_3d8) [16];
  undefined1 (*pauStack_3d0) [16];
  longlong local_3c8;
  undefined8 uStack_3c0;
  undefined1 (*local_3b0) [16];
  undefined1 (*local_3a8) [16];
  undefined1 (*pauStack_3a0) [16];
  longlong *local_398;
  undefined1 (*pauStack_390) [16];
  undefined1 (*local_388) [16];
  undefined1 (*local_380) [16];
  undefined1 (*pauStack_378) [16];
  longlong local_370;
  undefined8 uStack_368;
  longlong *local_228;
  char local_220;
  uint local_21f;
  undefined2 local_21b;
  undefined1 local_219;
  undefined1 (*local_218) [16];
  undefined1 (*local_210) [16];
  undefined1 (*pauStack_208) [16];
  longlong local_200;
  undefined8 uStack_1f8;
  undefined1 (*local_1f0) [16];
  undefined1 (*local_1e8) [16];
  undefined1 (*local_1e0) [16];
  undefined1 (*pauStack_1d8) [16];
  longlong *local_1d0;
  undefined8 local_1c8;
  undefined1 (*local_1c0) [16];
  undefined1 (*local_1b8) [16];
  undefined1 (*pauStack_1b0) [16];
  longlong local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_78;
  undefined8 local_68;
  char local_60;
  uint local_5f;
  undefined2 local_5b;
  undefined1 local_59;
  undefined1 (*local_58) [16];
  undefined1 (*local_50) [16];
  undefined1 (*pauStack_48) [16];
  
  if (*(char *)(param_1 + 0xe80) == '\0') {
    FUN_140469a10(param_1 + 0x800,param_1 + 0x188,0x678);
  }
  else if (*(char *)(param_1 + 0xe80) != '\x03') {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400ec137;
  }
  if (*(char *)(param_1 + 0xe70) == '\0') {
    lVar6 = param_1 + 0xa00;
    FUN_140084eba(&local_1d0,param_1 + 0x800);
    uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20);
    unaff_R12 = (undefined1 (*) [16])((ulonglong)local_1c8 >> 0x28);
    uVar23 = (uint)((ulonglong)local_1c8 >> 8);
    local_438 = local_1b8;
    pauStack_430 = pauStack_1b0;
    if (local_1d0 == (longlong *)0xffffffffffffffff) {
      local_4c0 = local_1c0;
      local_488 = local_1b8;
      pauStack_480 = pauStack_1b0;
      uVar16 = (ulonglong)local_1c8 >> 0x20;
      cVar5 = (char)local_1c8;
    }
    else {
      FUN_140469a10(&local_370,&local_1a8,0x140);
      local_380 = local_438;
      pauStack_378 = pauStack_430;
      local_398 = local_1d0;
      pauStack_390 = local_1c8;
      local_388 = local_1c0;
      pauStack_1b0 = (undefined1 (*) [16])(param_1 + 0x800);
      uStack_1a0 = 0;
      local_1d0 = (longlong *)0x1404f31e7;
      local_1c8 = (undefined1 (*) [16])&DAT_0000000f;
      local_1c0 = (undefined1 (*) [16])0x1404ed71a;
      local_1b8 = (undefined1 (*) [16])0x3;
      local_1a8 = lVar6;
      FUN_1400cf3d2(&local_468,&local_1d0);
      uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20);
      cVar5 = (char)local_468;
      uVar23 = local_468._4_4_;
      if ((char)local_468 == -1) {
        FUN_140469a10(param_1 + 0xa18,&local_398,0x168);
        *(uint *)(param_1 + 0xb80) = uVar23;
        *(undefined1 *)(param_1 + 0xb84) = 0;
        FUN_140469a10(param_1 + 0xb88,param_1 + 0xa18,0x170);
        *(undefined1 *)(param_1 + 0xe68) = 0;
        goto LAB_1400eb797;
      }
      uVar23 = (uint)((ulonglong)local_468 >> 8) & 0xffffff;
      uVar16 = (ulonglong)local_468._4_4_;
      local_4c0 = local_460;
      local_488 = pauStack_458;
      pauStack_480 = local_450;
      FUN_140084d02(&local_398);
    }
    lVar8 = param_1 + 0x800;
    FUN_140085521(lVar8);
    uVar24 = 1;
    goto LAB_1400ebb82;
  }
  if (*(char *)(param_1 + 0xe70) != '\x03') {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f6ec8;
    goto LAB_1400ec137;
  }
  if (*(char *)(param_1 + 0xe68) == '\0') {
LAB_1400eb797:
    FUN_140469a10(param_1 + 0xcf8,param_1 + 0xb88,0x170);
  }
  else if (*(char *)(param_1 + 0xe68) != '\x03') {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
    goto LAB_1400ec137;
  }
  lVar8 = param_1 + 0x800;
  local_3f0 = param_1 + 0xb88;
  if ((*(byte *)(param_1 + 0xe64) & 1) != 0) {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f3150;
LAB_1400ec137:
    FUN_14046c400(ppuVar9);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar6 = param_1 + 0xcf8;
  FUN_140469a10(&local_1d0,lVar6,0x168);
  uVar23 = (uint)lVar6;
  uVar27 = *(undefined4 *)(param_1 + 0xe60);
  lVar6 = FUN_140084c9d(local_78);
  uVar12 = (ulonglong)uVar23;
  uVar16 = *(ulonglong *)(lVar6 + 8);
  FUN_1400e9725(&local_398,uVar16,*(undefined8 *)(lVar6 + 0x10),uVar27);
  uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20);
  if (local_398 == (longlong *)0xffffffffffffffff) {
    local_498 = pauStack_390;
    unaff_R12 = *(undefined1 (**) [16])pauStack_390[1];
    LOCK();
    lVar7 = *(longlong *)unaff_R12;
    *(longlong *)unaff_R12 = *(longlong *)unaff_R12 + 1;
    UNLOCK();
    if (*(longlong *)unaff_R12 == 0 || SCARRY8(lVar7,1) != *(longlong *)unaff_R12 < 0)
    goto LAB_1400ec125;
    uVar12 = *(longlong *)((longlong)unaff_R12 + 0x98) + 0x10;
    plVar15 = (longlong *)(*(longlong *)((longlong)unaff_R12 + 0x98) + 0x1440);
    local_478 = (longlong *)unaff_R12;
    lVar7 = FUN_140097e70(plVar15);
    uVar16 = uVar16 & 0xffffffffffffff01;
    plVar3 = *(longlong **)(lVar7 + 8);
    uVar18 = (undefined1)uVar23;
    local_4c0 = unaff_R12;
    local_4b8 = lVar6;
    local_4a8 = lVar8;
    local_4a0 = param_1;
    if (plVar3 == (longlong *)0x0) {
      FUN_1400246e3(lVar7,uVar16);
    }
    else {
      LOCK();
      lVar6 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      local_4b0 = plVar15;
      if (*plVar3 == 0 || SCARRY8(lVar6,1) != *plVar3 < 0) goto LAB_1400ec125;
      FUN_1400246e3(lVar7,uVar16);
      local_490 = uVar12;
      local_470 = plVar3;
      FUN_14008473e(&local_468,uVar12);
      auVar1 = *local_468;
      pauVar26 = local_468 + 1;
      uVar23 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
      pauVar19 = local_450;
      pauVar20 = local_468;
      while (pauVar19 != (undefined1 (*) [16])0x0) {
        uVar22 = (ushort)uVar23;
        while (uVar22 == 0) {
          auVar1 = *pauVar26;
          pauVar20 = pauVar20 + -0x230;
          pauVar26 = pauVar26 + 1;
          uVar22 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
          uVar23 = (uint)uVar22;
        }
        uVar11 = 0;
        if (uVar23 != 0) {
          for (; (uVar23 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
          }
        }
        uVar23 = uVar23 - 1 & uVar23;
        pauVar19 = (undefined1 (*) [16])(pauVar19[-1] + 0xf);
        lVar6 = FUN_1400e6bc0(*(undefined8 *)pauVar20[(ulonglong)uVar11 * -0x23 + -1]);
        uVar12 = uVar12 & 0xffffffffffffff01;
        bVar2 = *(byte *)(lVar6 + 0x10);
        FUN_1400246e3(lVar6);
        if ((bVar2 & 1) != 0) {
          uVar10 = (int)(pauVar20 + (ulonglong)uVar11 * -0x23) - 0x218;
          FUN_1400ec5cb(&local_398);
          pauVar25 = local_388;
          pauVar17 = pauStack_390;
          plVar15 = local_398;
          uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20);
          if (local_398 != (longlong *)0xffffffffffffffff) {
            local_438 = local_380;
            pauStack_430 = pauStack_378;
            local_428 = local_370;
            uStack_420 = uStack_368;
            FUN_1403b8cdf(&local_468);
            LOCK();
            *plVar3 = *plVar3 + -1;
            UNLOCK();
            if (*plVar3 == 0) {
              FUN_1403b7b0d(&local_470);
            }
            local_3d8 = local_438;
            pauStack_3d0 = pauStack_430;
            local_3c8 = local_428;
            uStack_3c0 = uStack_420;
            uVar12 = CONCAT71((int7)((ulonglong)pauVar19 >> 8),uVar18);
            lVar6 = local_4b8;
            unaff_R12 = local_4c0;
            param_1 = local_4a0;
            lVar8 = local_4a8;
            goto LAB_1400ec0af;
          }
          local_3e0 = pauStack_390;
          if (pauStack_390 != (undefined1 (*) [16])0x0) {
            LOCK();
            *(longlong *)*pauStack_390 = *(longlong *)*pauStack_390 + -1;
            UNLOCK();
            if (*(longlong *)*pauStack_390 == 0) {
              FUN_1403b7b0d(&local_3e0);
            }
          }
          lVar6 = FUN_1400e6bc0(*(undefined8 *)(pauVar20 + (ulonglong)uVar11 * -0x23)[-1]);
          if (*(char *)(lVar6 + 0x10) != '\x02') {
            plVar15 = *(longlong **)(lVar6 + 8);
            LOCK();
            *plVar15 = *plVar15 + -1;
            UNLOCK();
            if (*plVar15 == 0) {
              FUN_1403b7b0d();
            }
          }
          uVar12 = (ulonglong)uVar10 & 0xffffffffffffff01;
          *(undefined1 *)(lVar6 + 0x10) = 2;
          FUN_1400246e3(lVar6);
        }
      }
      FUN_1403b8cdf(&local_468);
      plVar15 = local_4b0;
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1403b7b0d(&local_470);
      }
      uVar16 = uVar12;
      lVar6 = local_4b8;
      unaff_R12 = local_4c0;
      uVar12 = local_490;
    }
    lVar8 = FUN_140097e70(plVar15);
    plVar3 = *(longlong **)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = 0;
    FUN_1400246e3(lVar8,uVar16 & 0xffffffffffffff01);
    if (plVar3 == (longlong *)0x0) {
      lVar8 = 0;
    }
    else {
      lVar8 = plVar3[0x15] + 0x10;
    }
    FUN_1400ece42(uVar12,lVar8);
    plVar13 = (longlong *)unaff_R12;
    local_4b0 = plVar3;
    local_3e8 = plVar3;
    FUN_1400ec38e(*plVar15,unaff_R12);
    uVar23 = (uint)plVar13;
    lVar7 = FUN_140097e70(plVar15);
    LOCK();
    lVar8 = *(longlong *)unaff_R12;
    *(longlong *)unaff_R12 = *(longlong *)unaff_R12 + 1;
    UNLOCK();
    if (*(longlong *)unaff_R12 == 0 || SCARRY8(lVar8,1) != *(longlong *)unaff_R12 < 0)
    goto LAB_1400ec125;
    local_398 = *(longlong **)(lVar7 + 8);
    *(undefined1 (**) [16])(lVar7 + 8) = unaff_R12;
    if (local_398 != (longlong *)0x0) {
      LOCK();
      *local_398 = *local_398 + -1;
      UNLOCK();
      if (*local_398 == 0) {
        FUN_1403b7b0d(&local_398);
      }
    }
    local_490 = lVar6 + 8;
    FUN_1400246e3(lVar7,uVar23 & 0xffffff01);
    FUN_14008473e(&local_468,uVar12);
    auVar1 = *local_468;
    pauVar26 = local_468 + 1;
    uVar23 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                            (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    pauVar20 = local_468;
    pauVar19 = local_450;
LAB_1400ebd86:
    while (uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20),
          pauVar19 != (undefined1 (*) [16])0x0) {
      uVar22 = (ushort)uVar23;
      while (uVar22 == 0) {
        auVar1 = *pauVar26;
        pauVar20 = pauVar20 + -0x230;
        pauVar26 = pauVar26 + 1;
        uVar22 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar23 = (uint)uVar22;
      }
      uVar11 = 0;
      if (uVar23 != 0) {
        for (; (uVar23 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
        }
      }
      uVar16 = (ulonglong)uVar11;
      uVar23 = uVar23 - 1 & uVar23;
      pauVar19 = (undefined1 (*) [16])(pauVar19[-1] + 0xf);
      lVar6 = FUN_1400e6bc0(*(undefined8 *)pauVar20[uVar16 * -0x23 + -1]);
      uVar12 = uVar12 & 0xffffffffffffff01;
      bVar2 = *(byte *)(lVar6 + 0x10);
      FUN_1400246e3(lVar6,uVar12);
      unaff_R12 = local_4c0;
      if (((bVar2 & 1) == 0) &&
         (local_398 = (longlong *)FUN_1400e6aa1(*(undefined8 *)pauVar20[uVar16 * -0x23 + -1]),
         local_398 != (longlong *)0x0)) goto code_r0x0001400ebe06;
      LOCK();
      lVar6 = *(longlong *)unaff_R12;
      *(longlong *)unaff_R12 = *(longlong *)unaff_R12 + 1;
      UNLOCK();
      if (*(longlong *)unaff_R12 == 0 || SCARRY8(lVar6,1) != *(longlong *)unaff_R12 < 0)
      goto LAB_1400ec125;
      puVar14 = pauVar20[uVar16 * -0x23 + -0x22] + 8;
      FUN_1400ec405(&local_398,puVar14,unaff_R12);
      pauVar25 = local_388;
      pauVar17 = pauStack_390;
      plVar15 = local_398;
      uVar27 = (undefined4)((ulonglong)in_stack_fffffffffffffb28 >> 0x20);
      uVar11 = (uint)puVar14;
      if (local_398 != (longlong *)0xffffffffffffffff) {
        local_3d8 = local_380;
        pauStack_3d0 = pauStack_378;
        local_3c8 = local_370;
        uStack_3c0 = uStack_368;
        FUN_1403b8cdf(&local_468);
        param_1 = local_4a0;
        lVar8 = local_4a8;
        lVar6 = local_4b8;
        uVar21 = (undefined7)((ulonglong)pauVar20 >> 8);
        if (local_4b0 == (longlong *)0x0) {
          uVar12 = CONCAT71(uVar21,uVar18);
        }
        else {
          LOCK();
          *local_4b0 = *local_4b0 + -1;
          UNLOCK();
          uVar12 = CONCAT71(uVar21,uVar18);
          if (*local_4b0 == 0) {
            FUN_1403b7b0d(&local_3e8);
          }
        }
LAB_1400ec0af:
        LOCK();
        *(longlong *)unaff_R12 = *(longlong *)unaff_R12 + -1;
        UNLOCK();
        if (*(longlong *)unaff_R12 == 0) {
          FUN_1403b7b0d(&local_478);
        }
        local_408 = local_3c8;
        uStack_400 = uStack_3c0;
        local_418 = local_3d8;
        pauStack_410 = pauStack_3d0;
        goto LAB_1400ec0e8;
      }
      local_438 = pauStack_390;
      if (pauStack_390 != (undefined1 (*) [16])0x0) {
        LOCK();
        *(longlong *)*pauStack_390 = *(longlong *)*pauStack_390 + -1;
        UNLOCK();
        if (*(longlong *)*pauStack_390 == 0) {
          FUN_1403b7b0d(&local_438);
        }
      }
      lVar8 = FUN_1400e6bc0(*(undefined8 *)pauVar20[uVar16 * -0x23 + -1]);
      LOCK();
      lVar6 = *(longlong *)unaff_R12;
      *(longlong *)unaff_R12 = *(longlong *)unaff_R12 + 1;
      UNLOCK();
      if (*(longlong *)unaff_R12 == 0 || SCARRY8(lVar6,1) != *(longlong *)unaff_R12 < 0)
      goto LAB_1400ec125;
      local_398 = *(longlong **)(lVar8 + 8);
      cVar5 = *(char *)(lVar8 + 0x10);
      *(undefined1 (**) [16])(lVar8 + 8) = unaff_R12;
      *(undefined1 *)(lVar8 + 0x10) = 1;
      pauStack_390 = (undefined1 (*) [16])CONCAT71(pauStack_390._1_7_,cVar5);
      if (cVar5 != '\x02') {
        LOCK();
        *local_398 = *local_398 + -1;
        UNLOCK();
        if (*local_398 == 0) {
          FUN_1403b7b0d(&local_398);
        }
      }
      uVar12 = (ulonglong)uVar11 & 0xffffffffffffff01;
      FUN_1400246e3(lVar8,uVar12);
    }
    FUN_1403b8cdf(&local_468);
    LOCK();
    *(longlong *)unaff_R12 = *(longlong *)unaff_R12 + -1;
    UNLOCK();
    if (*(longlong *)unaff_R12 == 0) {
      FUN_1403b7b0d(&local_478);
    }
    param_1 = local_4a0;
    lVar8 = local_4a8;
    plVar3 = local_4b0;
    lVar6 = local_4b8;
    uVar12 = CONCAT71((int7)((ulonglong)pauVar20 >> 8),uVar18);
    if (local_4b0 == (longlong *)0x0) {
      LOCK();
      *(longlong *)*local_498 = *(longlong *)*local_498 + -1;
      UNLOCK();
      plVar15 = (longlong *)0xffffffffffffffff;
      if (*(longlong *)*local_498 == 0) {
        FUN_1400e98f1();
      }
      pauVar25 = (undefined1 (*) [16])0xffffffffffffffff;
      pauVar17 = (undefined1 (*) [16])0x0;
    }
    else {
      FUN_140004610(&local_3b0,*(undefined8 *)(local_4b0[0x15] + 0x18),
                    *(undefined8 *)(local_4b0[0x15] + 0x20));
      uVar23 = FUN_1400ec13e(local_490,plVar3);
      pauVar17 = (undefined1 (*) [16])(ulonglong)uVar23;
      local_418 = local_3a8;
      pauStack_410 = pauStack_3a0;
      plVar15 = (longlong *)0xffffffffffffffff;
      pauVar25 = local_3b0;
LAB_1400ec0e8:
      LOCK();
      *(longlong *)*local_498 = *(longlong *)*local_498 + -1;
      UNLOCK();
      if (*(longlong *)*local_498 == 0) {
        FUN_1400e98f1();
      }
    }
  }
  else {
    local_418 = local_380;
    pauStack_410 = pauStack_378;
    local_408 = local_370;
    uStack_400 = uStack_368;
    pauVar17 = pauStack_390;
    pauVar25 = local_388;
    plVar15 = local_398;
  }
  FUN_1400246e3(lVar6,uVar12 & 0xffffff01);
  FUN_140084d02(&local_1d0);
  *(undefined1 *)(param_1 + 0xe64) = 1;
  if (plVar15 == (longlong *)0xffffffffffffffff) {
    local_1e0 = local_418;
    pauStack_1d8 = pauStack_410;
    local_1f0 = pauVar17;
    local_1e8 = pauVar25;
    FUN_1400ec194(&local_228);
    uVar23 = local_21f;
    if (local_228 != (longlong *)0xffffffffffffffff) {
      local_1a8 = local_200;
      uStack_1a0 = uStack_1f8;
      local_1b8 = local_210;
      pauStack_1b0 = pauStack_208;
      local_1d0 = local_228;
      local_1c8 = (undefined1 (*) [16])
                  CONCAT35(CONCAT12(local_219,local_21b),CONCAT41(local_21f,local_220));
      local_1c0 = local_218;
      goto LAB_1400ebaec;
    }
    local_4c0 = local_218;
    local_488 = local_210;
    pauStack_480 = pauStack_208;
    uVar16 = (ulonglong)(CONCAT16(local_219,CONCAT24(local_21b,local_21f)) >> 0x18);
    uVar24 = 0;
    cVar5 = local_220;
  }
  else {
    local_1b8 = local_418;
    pauStack_1b0 = pauStack_410;
    local_1a8 = local_408;
    uStack_1a0 = uStack_400;
    local_1d0 = plVar15;
    local_1c8 = pauVar17;
    local_1c0 = pauVar25;
    uVar23 = (uint)unaff_R12;
LAB_1400ebaec:
    uVar16 = 0;
    local_398 = &local_468;
    local_468 = (undefined1 (*) [16])0x0;
    local_460 = (undefined1 (*) [16])0x1;
    pauStack_458 = (undefined1 (*) [16])0x0;
    local_388 = (undefined1 (*) [16])0x60000020;
    pauStack_390 = (undefined1 (*) [16])&PTR_DAT_140542088;
    cVar5 = FUN_1403be485();
    if (cVar5 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_4c1,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
LAB_1400ec125:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_4c0 = local_468;
    local_488 = local_460;
    pauStack_480 = pauStack_458;
    FUN_1400827b6(&local_1d0);
    uVar24 = 1;
    cVar5 = '\x03';
  }
  *(undefined1 *)(param_1 + 0xe68) = 1;
  FUN_1400ec2dd(local_3f0);
  FUN_140085521(lVar8);
  lVar6 = param_1 + 0xa00;
LAB_1400ebb82:
  FUN_1400855b0(lVar6);
  *(undefined1 *)(param_1 + 0xe70) = 1;
  FUN_1400ec310(lVar8);
  local_50 = local_488;
  pauStack_48 = pauStack_480;
  local_5f = uVar23 & 0xffffff | (uint)(uVar16 << 0x18);
  local_59 = (undefined1)(uVar16 >> 0x18);
  local_5b = (undefined2)(uVar16 >> 8);
  local_58 = local_4c0;
  local_68 = uVar24;
  local_60 = cVar5;
  FUN_140469a10(&local_1d0,param_1,0x168);
  local_388 = *(undefined1 (**) [16])(param_1 + 0x178);
  local_398 = *(longlong **)(param_1 + 0x168);
  pauStack_390 = *(undefined1 (**) [16])(param_1 + 0x170);
  FUN_14009f6b9(&local_1d0,*(undefined8 *)(param_1 + 0x180),&local_68,&local_398,
                CONCAT44(uVar27,*(undefined4 *)(param_1 + 0xe78)),*(undefined4 *)(param_1 + 0xe7c));
  *(undefined1 *)(param_1 + 0xe80) = 1;
  return;
code_r0x0001400ebe06:
  LOCK();
  *local_398 = *local_398 + -1;
  UNLOCK();
  if (*local_398 == 0) {
    FUN_1403b7b0d(&local_398);
  }
  goto LAB_1400ebd86;
}


