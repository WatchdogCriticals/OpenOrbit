// FUN_14024e001 @ 14024e001 size=2428

void FUN_14024e001(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined **ppuVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong *plVar10;
  char cVar11;
  longlong lVar12;
  undefined **ppuVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 **ppuVar17;
  longlong lVar18;
  longlong unaff_R13;
  undefined1 uVar19;
  ulonglong uVar20;
  undefined2 local_408;
  undefined1 local_406;
  undefined2 local_404;
  undefined1 local_402;
  longlong local_400;
  longlong local_3f8;
  longlong local_3f0;
  undefined8 *local_3e0;
  longlong local_3d8;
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
  
  lVar16 = param_2[3];
  if (lVar16 == -1) {
    lVar12 = param_2[2];
    lVar14 = lVar12;
    if (-1 < lVar12) {
      uVar9 = param_2[1];
      lVar16 = -1;
      if (lVar12 != 0) {
        local_400 = FUN_140361f10(0,lVar12);
        if (local_400 != 0) {
          FUN_140469a10(local_400,uVar9,lVar12);
          local_3f0 = lVar12;
          goto LAB_14024e0d0;
        }
LAB_14024e962:
        uVar9 = 1;
        lVar14 = lVar12;
        goto LAB_14024e0ff;
      }
      local_400 = 1;
      lVar12 = 0;
      local_3f0 = 0;
LAB_14024e0d0:
      FUN_1400011d8(*param_2,uVar9,1,1);
      lVar6 = param_2[6];
      if (lVar6 == -1) {
        lVar18 = -1;
        lVar4 = param_3;
      }
      else {
        lVar14 = param_2[8];
        if (lVar14 < 0) {
          uVar9 = 0;
          goto LAB_14024e0ff;
        }
        uVar9 = param_2[7];
        if (lVar14 == 0) {
          lVar4 = 1;
          lVar18 = 0;
        }
        else {
          lVar4 = FUN_140361f10(0,lVar14);
          if (lVar4 == 0) {
            uVar9 = 1;
            goto LAB_14024e0ff;
          }
          FUN_140469a10(lVar4,uVar9,lVar14);
          lVar18 = lVar14;
        }
        FUN_1400011d8(lVar6,uVar9,1,1);
        unaff_R13 = lVar14;
      }
      cVar11 = '\x01';
      if ((char)*(undefined4 *)(param_2 + 10) != '\x02') {
        cVar11 = (char)*(undefined4 *)(param_2 + 10);
      }
      lVar14 = param_3 + 0xb0;
      if (lVar16 == -1) {
        FUN_140083ac5(local_d8,lVar14);
        if (lVar12 == 0) {
          puVar5 = (undefined8 *)0x1;
          local_3d8 = 0;
        }
        else {
          puVar5 = (undefined8 *)FUN_140361f10(0,lVar12);
          if (puVar5 == (undefined8 *)0x0) goto LAB_14024e962;
          FUN_140469a10(puVar5,local_400,lVar12);
          local_3d8 = lVar12;
        }
        if (lVar18 == -1) {
          local_3f8._0_1_ = 0xff;
        }
        else {
          FUN_140062b19(&local_2d8,lVar4,unaff_R13);
          if (local_2d8 == -1) {
            local_3e0 = local_2d0;
            local_3f8._0_1_ = SUB81(local_2c8,0);
            local_404 = local_2c8._1_2_;
            local_402 = local_2c8._3_1_;
          }
          else {
            FUN_1400011d8(local_2d0,local_2c8,1,1);
            local_3f8._0_1_ = 0xff;
          }
          FUN_1400011d8(lVar18,lVar4,1,1);
        }
        FUN_14010341b(&local_2d8);
        uVar15 = local_2c0;
        ppuVar13 = local_2c8;
        puVar7 = local_2d0;
        uVar9 = CONCAT44(uStack_2d4,local_2d8);
        puVar8 = (undefined8 *)FUN_140361f10(0,0xd0);
        if (puVar8 == (undefined8 *)0x0) {
          uVar9 = 0xd0;
          goto LAB_14024e917;
        }
        FUN_140469a10(puVar8,local_d8,0x98);
        puVar8[0x13] = uVar9;
        puVar8[0x14] = puVar7;
        puVar8[0x15] = local_3d8;
        puVar8[0x16] = puVar5;
        puVar8[0x17] = lVar12;
        puVar8[0x18] = local_3e0;
        *(undefined1 *)(puVar8 + 0x19) = (undefined1)local_3f8;
        *(undefined2 *)((longlong)puVar8 + 0xc9) = local_404;
        *(undefined1 *)((longlong)puVar8 + 0xcb) = local_402;
        *(char *)((longlong)puVar8 + 0xcc) = cVar11;
        local_2c8 = &PTR_FUN_1404f1838;
        local_2d8 = CONCAT31(local_2d8._1_3_,0x1d);
        local_2d0 = puVar8;
        FUN_1403b46cb(&local_348,lVar14);
        if (local_348 == (undefined8 *)0xffffffffffffffff) {
          FUN_14021e317(&local_2d8,ppuVar13,uVar15);
          ppuVar3 = local_2c8;
          puVar7 = local_2d0;
          lVar16 = CONCAT44(uStack_2d4,local_2d8);
          if (lVar16 != -1) {
            local_3c8 = local_2c0;
            uStack_3c0 = uStack_2b8;
            local_3b8 = local_2b0;
            uStack_3b4 = uStack_2ac;
            uStack_3b0 = uStack_2a8;
            uStack_3ac = uStack_2a4;
            local_3a8 = local_2a0;
            puVar5 = local_298;
            ppuVar17 = &local_348;
            for (lVar12 = 0xe; lVar12 != 0; lVar12 = lVar12 + -1) {
              *ppuVar17 = (undefined8 *)*puVar5;
              puVar5 = puVar5 + 1;
              ppuVar17 = ppuVar17 + 1;
            }
            FUN_14021ee5f(ppuVar13,uVar15);
            puVar8 = (undefined8 *)FUN_140361f10(0,0xc0);
            if (puVar8 == (undefined8 *)0x0) goto LAB_14024e90d;
            *puVar8 = 1;
            puVar8[1] = 1;
            puVar8[2] = lVar16;
            puVar8[3] = puVar7;
            puVar8[4] = ppuVar3;
            goto LAB_14024e74e;
          }
          lVar16 = -0x7ffffffffffffff0;
        }
        else {
          local_3c8 = CONCAT44(uStack_33c,local_340);
          uStack_3c0 = CONCAT44(uStack_334,uStack_338);
          lVar16 = -0x8000000000000000;
        }
        puVar8 = local_348;
      }
      else {
        FUN_140083ac5(local_170,lVar14);
        if (lVar18 == -1) {
          uVar19 = 0xff;
        }
        else {
          FUN_140062b19(&local_2d8,lVar4,unaff_R13);
          if (local_2d8 == -1) {
            local_390 = local_2d0;
            local_408 = local_2c8._1_2_;
            local_406 = local_2c8._3_1_;
            uVar19 = (undefined1)local_2c8;
          }
          else {
            FUN_1400011d8(local_2d0,local_2c8,1,1);
            uVar19 = 0xff;
          }
          FUN_1400011d8(lVar18,lVar4,1,1);
        }
        if (lVar12 == 0) {
          lVar6 = 1;
          local_3f8 = 0;
        }
        else {
          lVar6 = FUN_140361f10(0,lVar12);
          if (lVar6 == 0) goto LAB_14024e962;
          FUN_140469a10(lVar6,local_400,lVar12);
          local_3f8 = lVar12;
        }
        FUN_14010341b(&local_2d8);
        uVar15 = local_2c0;
        ppuVar13 = local_2c8;
        puVar5 = local_2d0;
        uVar9 = CONCAT44(uStack_2d4,local_2d8);
        puVar7 = (undefined8 *)FUN_140361f10(0,0xe8);
        if (puVar7 == (undefined8 *)0x0) {
          uVar9 = 0xe8;
          goto LAB_14024e917;
        }
        FUN_140469a10(puVar7,local_170,0x98);
        puVar7[0x13] = uVar9;
        puVar7[0x14] = puVar5;
        puVar7[0x15] = lVar16;
        *(undefined4 *)(puVar7 + 0x16) = local_358;
        *(undefined4 *)((longlong)puVar7 + 0xb4) = uStack_354;
        *(undefined4 *)(puVar7 + 0x17) = uStack_350;
        *(undefined4 *)((longlong)puVar7 + 0xbc) = uStack_34c;
        puVar7[0x18] = local_3f8;
        puVar7[0x19] = lVar6;
        puVar7[0x1a] = lVar12;
        puVar7[0x1b] = local_390;
        *(undefined1 *)(puVar7 + 0x1c) = uVar19;
        *(undefined1 *)((longlong)puVar7 + 0xe3) = local_406;
        *(undefined2 *)((longlong)puVar7 + 0xe1) = local_408;
        *(char *)((longlong)puVar7 + 0xe4) = cVar11;
        local_2c8 = &PTR_FUN_1404f1878;
        local_2d8 = CONCAT31(local_2d8._1_3_,0x1d);
        local_2d0 = puVar7;
        FUN_1403b46cb(&local_348,lVar14);
        if (local_348 == (undefined8 *)0xffffffffffffffff) {
          FUN_14021e317(&local_2d8,ppuVar13,uVar15);
          ppuVar3 = local_2c8;
          puVar7 = local_2d0;
          lVar16 = CONCAT44(uStack_2d4,local_2d8);
          if (lVar16 != -1) {
            local_3c8 = local_2c0;
            uStack_3c0 = uStack_2b8;
            local_3b8 = local_2b0;
            uStack_3b4 = uStack_2ac;
            uStack_3b0 = uStack_2a8;
            uStack_3ac = uStack_2a4;
            local_3a8 = local_2a0;
            puVar5 = local_298;
            ppuVar17 = &local_348;
            for (lVar12 = 0xe; lVar12 != 0; lVar12 = lVar12 + -1) {
              *ppuVar17 = (undefined8 *)*puVar5;
              puVar5 = puVar5 + 1;
              ppuVar17 = ppuVar17 + 1;
            }
            FUN_14021ee5f(ppuVar13,uVar15);
            puVar8 = (undefined8 *)FUN_140361f10(0,0xc0);
            if (puVar8 == (undefined8 *)0x0) {
LAB_14024e90d:
              uVar9 = 0xc0;
LAB_14024e917:
              FUN_14046a644(8,uVar9);
                    /* WARNING: Does not return */
              pcVar2 = (code *)invalidInstructionException();
              (*pcVar2)();
            }
            *puVar8 = 1;
            puVar8[1] = 1;
            puVar8[2] = lVar16;
            puVar8[3] = puVar7;
            puVar8[4] = ppuVar3;
LAB_14024e74e:
            *(undefined4 *)(puVar8 + 5) = (undefined4)local_3c8;
            *(undefined4 *)((longlong)puVar8 + 0x2c) = local_3c8._4_4_;
            *(undefined4 *)(puVar8 + 6) = (undefined4)uStack_3c0;
            *(undefined4 *)((longlong)puVar8 + 0x34) = uStack_3c0._4_4_;
            *(undefined4 *)(puVar8 + 7) = local_3b8;
            *(undefined4 *)((longlong)puVar8 + 0x3c) = uStack_3b4;
            *(undefined4 *)(puVar8 + 8) = uStack_3b0;
            *(undefined4 *)((longlong)puVar8 + 0x44) = uStack_3ac;
            puVar8[9] = local_3a8;
            ppuVar17 = &local_348;
            puVar5 = puVar8 + 10;
            for (lVar16 = 0xe; lVar16 != 0; lVar16 = lVar16 + -1) {
              *puVar5 = *ppuVar17;
              ppuVar17 = ppuVar17 + 1;
              puVar5 = puVar5 + 1;
            }
            lVar16 = -1;
            goto LAB_14024e78d;
          }
          lVar16 = -0x7ffffffffffffff0;
        }
        else {
          local_3c8 = CONCAT44(uStack_33c,local_340);
          uStack_3c0 = CONCAT44(uStack_334,uStack_338);
          lVar16 = -0x8000000000000000;
        }
        puVar8 = local_348;
      }
      FUN_14021ee5f(ppuVar13,uVar15);
      local_368 = local_3a8;
      local_378 = local_3b8;
      uStack_374 = uStack_3b4;
      uStack_370 = uStack_3b0;
      uStack_36c = uStack_3ac;
      local_388 = (undefined4)local_3c8;
      uStack_384 = local_3c8._4_4_;
      uStack_380 = (undefined4)uStack_3c0;
      uStack_37c = uStack_3c0._4_4_;
      puVar7 = puVar5;
LAB_14024e78d:
      FUN_1400011d8(local_3f0,local_400,1,1);
      if (lVar16 == -1) {
        if (*(int *)(param_2 + 9) == 1) {
          uVar1 = *(undefined4 *)((longlong)param_2 + 0x4c);
          FUN_140084eba(&local_2d8,param_3);
          uVar9 = FUN_140229773(uVar1,&local_2d8);
          lVar16 = FUN_1403b4390(*(longlong *)(*(longlong *)(param_3 + 0x150) + 0x14b8) + 0x10);
          if (lVar16 == 0) {
            FUN_140485d9b();
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          FUN_140193de0(&local_2d8,lVar16);
          puVar5 = local_2d0;
          if (local_2d8 == 1) {
            local_348 = local_2d0;
            local_340 = CONCAT31(local_340._1_3_,(undefined1)local_2c8);
            FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_348,
                          &PTR_LAB_14053ea08,&PTR_s____cargo_registry_src_index_crat_1404e57d8);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar20 = CONCAT71((int7)((ulonglong)puVar7 >> 8),(undefined1)local_2c8);
          puVar7 = local_2d0 + 1;
          FUN_140004610(&local_2d8,*(undefined8 *)(puVar8[0x15] + 0x18),
                        *(undefined8 *)(puVar8[0x15] + 0x20));
          plVar10 = (longlong *)FUN_140097c4f(puVar7,&local_2d8,uVar9);
          if (plVar10 != (longlong *)0x0) {
            LOCK();
            *plVar10 = *plVar10 + -1;
            UNLOCK();
            if (*plVar10 == 0) {
              FUN_1403b834f(plVar10);
            }
          }
          FUN_1400246e3(puVar5,uVar20 & 0xffffffff);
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
        *param_1 = lVar16;
        param_1[1] = (longlong)puVar8;
      }
      return;
    }
  }
  else {
    lVar12 = param_2[2];
    lVar14 = lVar12;
    if (-1 < lVar12) {
      uVar9 = param_2[1];
      if (lVar12 == 0) {
        local_400 = 1;
        local_3f0 = 0;
      }
      else {
        local_400 = FUN_140361f10(0,lVar12);
        if (local_400 == 0) goto LAB_14024e962;
        FUN_140469a10(local_400,uVar9,lVar12);
        local_3f0 = lVar12;
      }
      local_358 = *(undefined4 *)(param_2 + 4);
      uStack_354 = *(undefined4 *)((longlong)param_2 + 0x24);
      uStack_350 = *(undefined4 *)(param_2 + 5);
      uStack_34c = *(undefined4 *)((longlong)param_2 + 0x2c);
      goto LAB_14024e0d0;
    }
  }
  uVar9 = 0;
LAB_14024e0ff:
  FUN_14046a627(uVar9,lVar14);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


