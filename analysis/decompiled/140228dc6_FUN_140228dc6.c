// FUN_140228dc6 @ 140228dc6 size=2477

void FUN_140228dc6(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  code *pcVar5;
  undefined **ppuVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined **ppuVar12;
  longlong lVar13;
  undefined8 uVar14;
  char cVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 **ppuVar18;
  undefined8 *puVar19;
  longlong unaff_R13;
  undefined2 local_418;
  undefined1 local_416;
  undefined2 local_414;
  undefined1 local_412;
  longlong local_410;
  longlong local_408;
  longlong local_400;
  undefined8 *local_3f8;
  longlong local_3f0;
  longlong local_3e8;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  longlong local_3a8;
  undefined8 *local_390;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  longlong local_368;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined8 *local_348;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  int local_2d8;
  undefined4 uStack_2d4;
  undefined8 *local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 local_2a0;
  undefined8 local_298 [37];
  undefined1 local_170 [152];
  undefined1 local_d8 [152];
  
  lVar17 = param_2[3];
  if (lVar17 == -1) {
    lVar11 = param_2[2];
    lVar13 = lVar11;
    if (-1 < lVar11) {
      uVar9 = param_2[1];
      lVar17 = -1;
      if (lVar11 != 0) {
        lVar7 = FUN_140361f10(0,lVar11);
        if (lVar7 != 0) {
          FUN_140469a10(lVar7,uVar9,lVar11);
          local_408 = lVar11;
          goto LAB_140228e8d;
        }
LAB_140229758:
        uVar9 = 1;
        lVar13 = lVar11;
        goto LAB_140228ec1;
      }
      lVar7 = 1;
      lVar11 = 0;
      local_408 = 0;
LAB_140228e8d:
      FUN_1400011d8(*param_2,uVar9,1,1);
      lVar4 = param_2[6];
      if (lVar4 == -1) {
        local_400 = -1;
      }
      else {
        lVar13 = param_2[8];
        if (lVar13 < 0) {
          uVar9 = 0;
          goto LAB_140228ec1;
        }
        uVar9 = param_2[7];
        if (lVar13 == 0) {
          local_3e8 = 1;
          local_400 = 0;
        }
        else {
          local_3e8 = FUN_140361f10(0,lVar13);
          if (local_3e8 == 0) {
            uVar9 = 1;
            goto LAB_140228ec1;
          }
          FUN_140469a10(local_3e8,uVar9,lVar13);
          local_400 = lVar13;
        }
        FUN_1400011d8(lVar4,uVar9,1,1);
        unaff_R13 = lVar13;
      }
      cVar15 = '\x01';
      if (*(char *)((longlong)param_2 + 0x51) != '\x02') {
        cVar15 = *(char *)((longlong)param_2 + 0x51);
      }
      uVar2 = *(undefined1 *)(param_2 + 10);
      lVar13 = param_3 + 0xb0;
      local_3f0 = lVar11;
      if (lVar17 == -1) {
        FUN_140083ac5(local_d8,lVar13);
        if (lVar11 == 0) {
          local_3f0 = 0;
          lVar17 = 1;
        }
        else {
          lVar17 = FUN_140361f10(0,lVar11);
          if (lVar17 == 0) goto LAB_140229758;
          FUN_140469a10(lVar17,lVar7,lVar11);
        }
        if (local_400 == -1) {
          local_410._0_1_ = 0xff;
        }
        else {
          FUN_140062b19(&local_2d8,local_3e8,unaff_R13);
          if (local_2d8 == -1) {
            local_3f8 = local_2d0;
            local_410._0_1_ = SUB81(local_2c8,0);
            local_414 = local_2c8._1_2_;
            local_412 = local_2c8._3_1_;
          }
          else {
            FUN_1400011d8(local_2d0,local_2c8,1,1);
            local_410._0_1_ = 0xff;
          }
          FUN_1400011d8(local_400,local_3e8,1,1);
        }
        FUN_14010341b(&local_2d8);
        uVar14 = local_2c0;
        ppuVar12 = local_2c8;
        puVar19 = local_2d0;
        uVar9 = CONCAT44(uStack_2d4,local_2d8);
        puVar8 = (undefined8 *)FUN_140361f10(0,0xd0);
        if (puVar8 == (undefined8 *)0x0) {
          uVar9 = 0xd0;
          goto LAB_14022970d;
        }
        FUN_140469a10(puVar8,local_d8,0x98);
        puVar8[0x13] = uVar9;
        puVar8[0x14] = puVar19;
        puVar8[0x15] = local_3f0;
        puVar8[0x16] = lVar17;
        puVar8[0x17] = lVar11;
        puVar8[0x18] = local_3f8;
        *(undefined1 *)(puVar8 + 0x19) = (undefined1)local_410;
        *(undefined2 *)((longlong)puVar8 + 0xc9) = local_414;
        *(undefined1 *)((longlong)puVar8 + 0xcb) = local_412;
        *(char *)((longlong)puVar8 + 0xcc) = cVar15;
        *(undefined1 *)((longlong)puVar8 + 0xcd) = uVar2;
        local_2c8 = &PTR_FUN_1404f17b8;
        local_2d8 = CONCAT31(local_2d8._1_3_,0x1d);
        local_2d0 = puVar8;
        FUN_1403b46cb(&local_348,lVar13);
        if (local_348 == (undefined8 *)0xffffffffffffffff) {
          FUN_14021b7c9(&local_2d8,ppuVar12,uVar14);
          ppuVar6 = local_2c8;
          puVar19 = local_2d0;
          lVar17 = CONCAT44(uStack_2d4,local_2d8);
          if (lVar17 != -1) {
            local_3c8 = local_2c0;
            uStack_3c0 = uStack_2b8;
            local_3b8 = local_2b0;
            uStack_3b4 = uStack_2ac;
            uStack_3b0 = uStack_2a8;
            uStack_3ac = uStack_2a4;
            local_3a8 = local_2a0;
            puVar8 = local_298;
            ppuVar18 = &local_348;
            for (lVar11 = 0xe; lVar11 != 0; lVar11 = lVar11 + -1) {
              *ppuVar18 = (undefined8 *)*puVar8;
              puVar8 = puVar8 + 1;
              ppuVar18 = ppuVar18 + 1;
            }
            FUN_14021c311(ppuVar12,uVar14);
            puVar8 = (undefined8 *)FUN_140361f10(0,0xc0);
            if (puVar8 == (undefined8 *)0x0) goto LAB_140229703;
            *puVar8 = 1;
            puVar8[1] = 1;
            puVar8[2] = lVar17;
            puVar8[3] = puVar19;
            puVar8[4] = ppuVar6;
            goto LAB_140229544;
          }
          lVar17 = -0x7ffffffffffffff0;
        }
        else {
          local_3c8 = CONCAT44(uStack_33c,local_340);
          uStack_3c0 = CONCAT44(uStack_334,uStack_338);
          lVar17 = -0x8000000000000000;
        }
        puVar8 = local_348;
      }
      else {
        FUN_140083ac5(local_170,lVar13);
        if (lVar11 == 0) {
          local_3f0 = 0;
          local_410 = 1;
        }
        else {
          local_410 = FUN_140361f10(0,lVar11);
          if (local_410 == 0) goto LAB_140229758;
          FUN_140469a10(local_410,lVar7,lVar11);
        }
        if (local_400 == -1) {
          local_3f8._0_1_ = 0xff;
        }
        else {
          FUN_140062b19(&local_2d8,local_3e8,unaff_R13);
          if (local_2d8 == -1) {
            local_390 = local_2d0;
            local_3f8._0_1_ = SUB81(local_2c8,0);
            local_418 = local_2c8._1_2_;
            local_416 = local_2c8._3_1_;
          }
          else {
            FUN_1400011d8(local_2d0,local_2c8,1,1);
            local_3f8._0_1_ = 0xff;
          }
          FUN_1400011d8(local_400,local_3e8,1,1);
        }
        FUN_14010341b(&local_2d8);
        uVar14 = local_2c0;
        ppuVar12 = local_2c8;
        puVar19 = local_2d0;
        uVar9 = CONCAT44(uStack_2d4,local_2d8);
        puVar8 = (undefined8 *)FUN_140361f10(0,0xe8);
        if (puVar8 == (undefined8 *)0x0) {
          uVar9 = 0xe8;
          goto LAB_14022970d;
        }
        FUN_140469a10(puVar8,local_170,0x98);
        puVar8[0x13] = uVar9;
        puVar8[0x14] = puVar19;
        puVar8[0x15] = lVar17;
        *(undefined4 *)(puVar8 + 0x16) = local_358;
        *(undefined4 *)((longlong)puVar8 + 0xb4) = uStack_354;
        *(undefined4 *)(puVar8 + 0x17) = uStack_350;
        *(undefined4 *)((longlong)puVar8 + 0xbc) = uStack_34c;
        puVar8[0x18] = local_3f0;
        puVar8[0x19] = local_410;
        puVar8[0x1a] = lVar11;
        puVar8[0x1b] = local_390;
        *(undefined1 *)(puVar8 + 0x1c) = local_3f8._0_1_;
        *(undefined1 *)((longlong)puVar8 + 0xe3) = local_416;
        *(undefined2 *)((longlong)puVar8 + 0xe1) = local_418;
        *(char *)((longlong)puVar8 + 0xe4) = cVar15;
        *(undefined1 *)((longlong)puVar8 + 0xe5) = uVar2;
        local_2c8 = &PTR_FUN_1404f17d8;
        local_2d8 = CONCAT31(local_2d8._1_3_,0x1d);
        local_2d0 = puVar8;
        FUN_1403b46cb(&local_348,lVar13);
        if (local_348 == (undefined8 *)0xffffffffffffffff) {
          FUN_14021b7c9(&local_2d8,ppuVar12,uVar14);
          ppuVar6 = local_2c8;
          puVar19 = local_2d0;
          lVar17 = CONCAT44(uStack_2d4,local_2d8);
          if (lVar17 != -1) {
            local_3c8 = local_2c0;
            uStack_3c0 = uStack_2b8;
            local_3b8 = local_2b0;
            uStack_3b4 = uStack_2ac;
            uStack_3b0 = uStack_2a8;
            uStack_3ac = uStack_2a4;
            local_3a8 = local_2a0;
            puVar8 = local_298;
            ppuVar18 = &local_348;
            for (lVar11 = 0xe; lVar11 != 0; lVar11 = lVar11 + -1) {
              *ppuVar18 = (undefined8 *)*puVar8;
              puVar8 = puVar8 + 1;
              ppuVar18 = ppuVar18 + 1;
            }
            FUN_14021c311(ppuVar12,uVar14);
            puVar8 = (undefined8 *)FUN_140361f10(0,0xc0);
            if (puVar8 == (undefined8 *)0x0) {
LAB_140229703:
              uVar9 = 0xc0;
LAB_14022970d:
              FUN_14046a644(8,uVar9);
                    /* WARNING: Does not return */
              pcVar5 = (code *)invalidInstructionException();
              (*pcVar5)();
            }
            *puVar8 = 1;
            puVar8[1] = 1;
            puVar8[2] = lVar17;
            puVar8[3] = puVar19;
            puVar8[4] = ppuVar6;
LAB_140229544:
            *(undefined4 *)(puVar8 + 5) = (undefined4)local_3c8;
            *(undefined4 *)((longlong)puVar8 + 0x2c) = local_3c8._4_4_;
            *(undefined4 *)(puVar8 + 6) = (undefined4)uStack_3c0;
            *(undefined4 *)((longlong)puVar8 + 0x34) = uStack_3c0._4_4_;
            *(undefined4 *)(puVar8 + 7) = local_3b8;
            *(undefined4 *)((longlong)puVar8 + 0x3c) = uStack_3b4;
            *(undefined4 *)(puVar8 + 8) = uStack_3b0;
            *(undefined4 *)((longlong)puVar8 + 0x44) = uStack_3ac;
            puVar8[9] = local_3a8;
            ppuVar18 = &local_348;
            puVar19 = puVar8 + 10;
            for (lVar17 = 0xe; lVar17 != 0; lVar17 = lVar17 + -1) {
              *puVar19 = *ppuVar18;
              ppuVar18 = ppuVar18 + 1;
              puVar19 = puVar19 + 1;
            }
            lVar17 = -1;
            goto LAB_140229586;
          }
          lVar17 = -0x7ffffffffffffff0;
        }
        else {
          local_3c8 = CONCAT44(uStack_33c,local_340);
          uStack_3c0 = CONCAT44(uStack_334,uStack_338);
          lVar17 = -0x8000000000000000;
        }
        puVar8 = local_348;
      }
      FUN_14021c311(ppuVar12,uVar14);
      local_368 = local_3a8;
      local_378 = local_3b8;
      uStack_374 = uStack_3b4;
      uStack_370 = uStack_3b0;
      uStack_36c = uStack_3ac;
      local_388 = (undefined4)local_3c8;
      uStack_384 = local_3c8._4_4_;
      uStack_380 = (undefined4)uStack_3c0;
      uStack_37c = uStack_3c0._4_4_;
LAB_140229586:
      FUN_1400011d8(local_408,lVar7,1,1);
      if (lVar17 == -1) {
        if (*(int *)(param_2 + 9) == 1) {
          uVar3 = *(undefined4 *)((longlong)param_2 + 0x4c);
          FUN_140084eba(&local_2d8,param_3);
          uVar9 = FUN_140229773(uVar3,&local_2d8);
          lVar17 = FUN_1403b4390(*(longlong *)(*(longlong *)(param_3 + 0x150) + 0x14b8) + 0x10);
          if (lVar17 == 0) {
            FUN_140485d9b();
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          FUN_140193de0(&local_2d8,lVar17);
          puVar19 = local_2d0;
          if (local_2d8 == 1) {
            local_348 = local_2d0;
            local_340 = CONCAT31(local_340._1_3_,(undefined1)local_2c8);
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_348,
                          &PTR_LAB_14053ea08,&PTR_s____cargo_registry_src_index_crat_1404e45a0);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          uVar16 = CONCAT71((int7)((ulonglong)param_3 >> 8),(undefined1)local_2c8);
          puVar1 = local_2d0 + 1;
          FUN_140004610(&local_2d8,*(undefined8 *)(puVar8[0x15] + 0x18),
                        *(undefined8 *)(puVar8[0x15] + 0x20));
          plVar10 = (longlong *)FUN_140097c4f(puVar1,&local_2d8,uVar9);
          if (plVar10 != (longlong *)0x0) {
            LOCK();
            *plVar10 = *plVar10 + -1;
            UNLOCK();
            if (*plVar10 == 0) {
              FUN_1403b834f(plVar10);
            }
          }
          FUN_1400246e3(puVar19,uVar16 & 0xffffffff);
        }
        param_1[1] = (longlong)puVar8;
        *param_1 = -1;
      }
      else {
        param_1[6] = local_368;
        param_1[4] = CONCAT44(uStack_374,local_378);
        param_1[5] = CONCAT44(uStack_36c,uStack_370);
        param_1[2] = CONCAT44(uStack_384,local_388);
        param_1[3] = CONCAT44(uStack_37c,uStack_380);
        *param_1 = lVar17;
        param_1[1] = (longlong)puVar8;
      }
      return;
    }
  }
  else {
    lVar11 = param_2[2];
    lVar13 = lVar11;
    if (-1 < lVar11) {
      uVar9 = param_2[1];
      if (lVar11 == 0) {
        lVar7 = 1;
        local_408 = 0;
      }
      else {
        lVar7 = FUN_140361f10(0,lVar11);
        if (lVar7 == 0) goto LAB_140229758;
        FUN_140469a10(lVar7,uVar9,lVar11);
        local_408 = lVar11;
      }
      local_358 = *(undefined4 *)(param_2 + 4);
      uStack_354 = *(undefined4 *)((longlong)param_2 + 0x24);
      uStack_350 = *(undefined4 *)(param_2 + 5);
      uStack_34c = *(undefined4 *)((longlong)param_2 + 0x2c);
      goto LAB_140228e8d;
    }
  }
  uVar9 = 0;
LAB_140228ec1:
  FUN_14046a627(uVar9,lVar13);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


