// FUN_140400e85 @ 140400e85 size=6353

void FUN_140400e85(undefined8 *param_1,longlong *param_2)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 auVar4 [16];
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined3 uVar9;
  undefined1 uVar10;
  bool bVar11;
  byte bVar12;
  int iVar13;
  undefined8 uVar14;
  undefined7 uVar18;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar19;
  uint *puVar20;
  undefined **ppuVar21;
  undefined4 uVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  uint **ppuVar26;
  ulonglong uVar27;
  byte bVar28;
  uint uVar29;
  ulonglong uVar30;
  uint uVar31;
  longlong lVar32;
  uint *puVar33;
  uint **ppuVar34;
  uint uVar35;
  ulonglong uVar36;
  uint uVar37;
  uint uVar38;
  int *piVar39;
  uint *puVar40;
  char *pcVar41;
  uint uVar42;
  longlong lVar43;
  uint *local_630;
  uint *local_628;
  uint *local_620;
  uint *local_618;
  uint **local_610;
  uint *local_608;
  uint *local_600;
  uint *local_5f8;
  uint *local_5f0;
  undefined8 *local_5e8;
  undefined4 local_5e0;
  undefined4 local_5dc;
  ulonglong local_5d8;
  ulonglong local_5d0;
  longlong *local_5c8;
  ulonglong local_5c0;
  uint **local_5b8;
  uint local_5ac;
  undefined4 local_5a8;
  undefined4 uStack_5a4;
  uint *puStack_5a0;
  uint *local_598;
  ulonglong local_588;
  uint *local_580;
  char *local_578;
  uint **local_570;
  uint *local_568;
  undefined **local_560;
  undefined **local_558;
  undefined **local_550;
  undefined2 local_548;
  undefined1 local_546;
  undefined **local_540;
  undefined *local_538;
  undefined **local_530;
  undefined **local_528;
  uint *local_520;
  char local_517;
  ulonglong local_510;
  uint *local_508;
  uint **local_500;
  uint *local_448;
  char local_440;
  undefined1 uStack_43f;
  undefined2 uStack_43e;
  uint uStack_43c;
  undefined1 uStack_438;
  undefined4 uStack_437;
  undefined4 uStack_433;
  undefined7 uStack_42f;
  uint *local_428;
  undefined8 local_420;
  uint *local_418;
  undefined8 local_410;
  undefined1 local_408;
  undefined2 local_400;
  ulonglong local_48;
  
  puVar33 = (uint *)param_2[1];
  puVar40 = (uint *)param_2[2];
  if ((puVar40 != (uint *)0x0) && ((char)*puVar33 == '[')) {
    if (((char *)((longlong)puVar33 + -1))[(longlong)puVar40] == ']') {
      if ((puVar40 == (uint *)0x1) || (*(char *)((longlong)puVar33 + 1) < -0x40)) {
        FUN_14046c1c0(puVar33,puVar40,1,(longlong)puVar40 + -1,&DAT_1405714e0);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      FUN_140403017(&local_440,(char *)((longlong)puVar33 + 1),(longlong)puVar40 + -2);
      if (local_440 == '\x01') {
        *(undefined1 *)(param_1 + 1) = uStack_43f;
        uVar14 = 0xfffffffffffffffe;
      }
      else {
        *(uint *)(param_1 + 1) = CONCAT13((undefined1)uStack_43c,CONCAT21(uStack_43e,uStack_43f));
        *(uint *)((longlong)param_1 + 0xc) = CONCAT13(uStack_438,uStack_43c._1_3_);
        *(undefined4 *)(param_1 + 2) = uStack_437;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_433;
        uVar14 = 0x8000000000000001;
      }
      *param_1 = uVar14;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 4;
      *param_1 = 0xfffffffffffffffe;
    }
    lVar15 = *param_2;
    if (lVar15 == -1) {
      return;
    }
    goto LAB_14040159a;
  }
  uVar14 = FUN_1402adeb2(&local_5a8,puVar33,(char *)((longlong)puVar33 + (longlong)puVar40));
  uVar18 = (undefined7)((ulonglong)uVar14 >> 8);
  if (CONCAT44(uStack_5a4,local_5a8) == -1) {
    if (*param_2 == -1) {
      local_5e0 = (undefined4)CONCAT71(uVar18,1);
      puStack_5a0 = puVar33;
      local_598 = puVar40;
    }
    else {
      local_5a8 = (undefined4)*param_2;
      uStack_5a4 = *(undefined4 *)((longlong)param_2 + 4);
      local_5e0 = 0;
      puStack_5a0 = (uint *)param_2[1];
      local_598 = (uint *)param_2[2];
    }
  }
  else {
    local_5e0 = (undefined4)CONCAT71(uVar18,1);
  }
  puVar33 = local_598;
  local_560 = &PTR_DAT_1404d1348;
  local_558 = &PTR_DAT_1404c3310;
  local_550 = &PTR_DAT_1404d2ab0;
  local_548 = 0x41;
  local_546 = 0x41;
  local_540 = &PTR_DAT_1404d3f90;
  local_538 = &DAT_1404d8a20;
  local_530 = &PTR_DAT_1404dccb0;
  local_528 = &PTR_DAT_1404da610;
  local_630 = (uint *)0x0;
  local_628 = (uint *)0x1;
  local_620 = (uint *)0x0;
  local_5f8 = puStack_5a0;
  local_48 = 0;
  local_440 = '\0';
  uStack_43f = 0;
  uStack_43e = 0;
  local_448 = (uint *)0x0;
  local_510 = 0;
  if (local_598 != (uint *)0x0) {
    puVar23 = (uint *)0x0;
    puVar24 = puStack_5a0;
    puVar40 = puStack_5a0;
    do {
      if ((byte)((char)*puVar40 + 0x9fU) < 0x1a) {
        puVar20 = puVar24;
      }
      else {
        puVar20 = (uint *)((longlong)puVar40 + 1);
        if ((char)*puVar40 != '.') {
          FUN_14003e273(&local_520,&local_560,local_598,&local_440,&local_510,puVar24,
                        (longlong)((longlong)puStack_5a0 + (longlong)local_598) - (longlong)puVar24)
          ;
          if (local_520 != puVar33) {
            bVar6 = true;
            if (local_517 != '\0') goto LAB_1404010f0;
            uVar17 = local_48;
            if (0xfd < local_48) {
              uVar17 = CONCAT35((undefined3)uStack_433,CONCAT41(uStack_437,uStack_438));
            }
            if (uVar17 == 0) {
LAB_140401611:
              if (local_48 < 0xfe) {
                puVar40 = &uStack_43c;
                uVar17 = local_48;
              }
              else {
                puVar40 = (uint *)CONCAT71(uStack_42f,uStack_433._3_1_);
                uVar17 = CONCAT35((undefined3)uStack_433,CONCAT41(uStack_437,uStack_438));
              }
            }
            else {
              if (local_48 < 0xfe) {
                puVar40 = &uStack_43c;
              }
              else {
                puVar40 = (uint *)CONCAT71(uStack_42f,uStack_433._3_1_);
              }
              if (puVar40[uVar17 - 1] != 0x2e) goto LAB_140401611;
              uVar17 = uVar17 - 1;
            }
            lVar15 = uVar17 << 2;
            goto LAB_14040163b;
          }
          break;
        }
      }
      puVar24 = puVar20;
      puVar23 = (uint *)((longlong)puVar23 + 1);
      puVar40 = (uint *)((longlong)puVar40 + 1);
    } while (local_598 != puVar23);
  }
  bVar6 = false;
LAB_1404010f0:
  if (&DAT_00000008 < local_448) {
    FUN_1400011d8(local_448,local_500,8,0x18);
  }
  if (0xfd < local_48) {
    FUN_1400011d8(local_48,CONCAT71(uStack_42f,uStack_433._3_1_),4,4);
  }
  if (bVar6) {
    FUN_1400011d8(local_630,local_628,1,1);
    puVar40 = (uint *)0xfffffffffffffffe;
    goto LAB_14040116a;
  }
  puVar40 = (uint *)CONCAT44(uStack_5a4,local_5a8);
  FUN_1400011d8(local_630,local_628,1,1);
LAB_1404011cd:
  if (puVar33 == (uint *)0x0) {
    uVar10 = 0;
LAB_140401558:
    *(undefined1 *)(param_1 + 1) = uVar10;
    *param_1 = 0xfffffffffffffffe;
    if (puVar40 != (uint *)0xffffffffffffffff) {
LAB_14040157a:
      FUN_1400011d8(puVar40,local_5f8,1,1);
    }
  }
  else {
    local_440 = '\0';
    uStack_43f = 0;
    uStack_43e = 0;
    uStack_43c = 0;
    uStack_438 = SUB81(puVar33,0);
    uVar10 = uStack_438;
    uStack_437 = (undefined4)((ulonglong)puVar33 >> 8);
    uVar22 = uStack_437;
    uStack_433._0_3_ = (undefined3)((ulonglong)puVar33 >> 0x28);
    uVar9 = (undefined3)uStack_433;
    uStack_433._3_1_ = SUB81(local_5f8,0);
    uStack_42f = (undefined7)((ulonglong)local_5f8 >> 8);
    local_420 = 0;
    local_410 = 0x2e0000002e;
    local_408 = 1;
    local_400 = 1;
    puVar24 = local_5f8;
    local_428 = puVar33;
    local_418 = puVar33;
    lVar15 = FUN_14002e124();
    if (lVar15 == 0) {
      ppuVar21 = (undefined **)&DAT_140571b28;
LAB_140402685:
      FUN_14046c1e0(ppuVar21);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    if (puVar24 == (uint *)0x0) {
      lVar15 = FUN_14002e124();
      if (lVar15 != 0) {
        if (puVar24 != (uint *)0x0) goto LAB_14040122e;
        goto LAB_140401246;
      }
    }
    else {
LAB_14040122e:
      puVar23 = (uint *)0x0;
      do {
        if (puVar24 == puVar23) goto LAB_140401257;
        pcVar1 = (char *)((longlong)puVar23 + lVar15);
        puVar23 = (uint *)((longlong)puVar23 + 1);
      } while ((byte)(*pcVar1 - 0x30U) < 10);
LAB_140401246:
      iVar13 = FUN_140402ab5(lVar15);
      if (iVar13 != 2) {
LAB_140401257:
        local_440 = '\0';
        uStack_43f = 0;
        uStack_43e = 0;
        uStack_43c = 0;
        uStack_433._3_1_ = SUB81(local_5f8,0);
        uStack_433 = CONCAT13(uStack_433._3_1_,uVar9);
        uStack_42f = (undefined7)((ulonglong)local_5f8 >> 8);
        local_420 = 0;
        local_410 = 0x2e0000002e;
        local_408 = 1;
        local_400 = 1;
        local_5e8 = param_1;
        uStack_438 = uVar10;
        uStack_437 = uVar22;
        local_428 = puVar33;
        local_418 = puVar33;
        FUN_140402d04(&local_510);
        if (((local_500 != (uint **)0x0) &&
            (local_508 + (longlong)local_500 * 4 != (uint *)&DAT_00000010)) &&
           (*(longlong *)(local_508 + ((longlong)local_500 * 2 + -1) * 2) == 0)) {
          local_500 = (uint **)((longlong)local_500 + -1);
        }
        if (&DAT_00000004 < local_500) {
          FUN_1400011d8(local_510,local_508,8,0x10);
          param_1 = local_5e8;
        }
        else {
          local_440 = '\0';
          uStack_43f = 0;
          uStack_43e = 0;
          uStack_43c = 0;
          uStack_438 = 4;
          uStack_437 = 0;
          uStack_433 = 0;
          uStack_42f = 0;
          local_5c8 = param_2;
          if (local_500 == (uint **)0x0) {
            FUN_1400011d8(local_510,local_508,8,0x10);
            FUN_14046c280("a non-empty list of numbers",0x1b,&DAT_140571ac8);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          local_5c0 = local_510;
          lVar7 = (longlong)local_500 * 4;
          lVar32 = 4;
          lVar43 = 4;
          lVar15 = 0;
          puVar33 = local_508;
          local_608 = puVar40;
          do {
            lVar16 = lVar15;
            uVar22 = (undefined4)*(undefined8 *)(puVar33 + 2);
            uVar17 = FUN_140402ab5(*(undefined8 *)puVar33);
            if ((uVar17 & 1) == 0) {
              FUN_1400011d8(local_5c0,local_508,8,0x10);
              uVar14 = CONCAT44(uStack_43c,CONCAT22(uStack_43e,CONCAT11(uStack_43f,local_440)));
              piVar25 = (int *)CONCAT35((undefined3)uStack_433,CONCAT41(uStack_437,uStack_438));
              goto LAB_14040153d;
            }
            if (lVar16 == CONCAT44(uStack_43c,CONCAT22(uStack_43e,CONCAT11(uStack_43f,local_440))))
            {
              FUN_140042d91(&local_440);
              lVar43 = CONCAT35((undefined3)uStack_433,CONCAT41(uStack_437,uStack_438));
            }
            *(undefined4 *)(lVar43 + lVar16 * 4) = uVar22;
            lVar15 = lVar16 + 1;
            uStack_433._3_1_ = (undefined1)lVar15;
            uStack_42f = (undefined7)((ulonglong)lVar15 >> 8);
            lVar32 = lVar32 + -4;
            puVar33 = puVar33 + 4;
          } while (puVar33 != local_508 + lVar7);
          FUN_1400011d8(local_5c0,local_508,8,0x10);
          param_2 = local_5c8;
          puVar8 = local_5e8;
          puVar40 = local_608;
          uVar14 = CONCAT44(uStack_43c,CONCAT22(uStack_43e,CONCAT11(uStack_43f,local_440)));
          piVar25 = (int *)CONCAT35((undefined3)uStack_433,CONCAT41(uStack_437,uStack_438));
          uVar35 = piVar25[lVar16];
          if (uVar35 <= 0xffffffffU >> ((char)lVar16 * '\b' & 0x1fU)) {
            lVar43 = -lVar32;
            lVar15 = 0;
LAB_140401461:
            if (-lVar15 != lVar32) goto code_r0x00014040146a;
            if (lVar16 != 0) {
              bVar12 = 0x18;
              piVar39 = piVar25;
              do {
                iVar13 = *piVar39;
                piVar39 = piVar39 + 1;
                uVar35 = uVar35 + (iVar13 << (bVar12 & 0x18));
                bVar12 = bVar12 - 8;
                lVar43 = lVar43 + -4;
              } while (lVar43 != 0);
            }
            FUN_1400011d8(uVar14,piVar25,4,4);
            *puVar8 = 0x8000000000000000;
            *(uint *)(puVar8 + 1) =
                 uVar35 >> 0x18 | (uVar35 & 0xff0000) >> 8 | (uVar35 & 0xff00) << 8 | uVar35 << 0x18
            ;
            if (puVar40 != (uint *)0xffffffffffffffff) goto LAB_14040157a;
            goto LAB_140401587;
          }
LAB_14040153d:
          param_2 = local_5c8;
          param_1 = local_5e8;
          FUN_1400011d8(uVar14,piVar25,4,4);
          puVar40 = local_608;
        }
        uVar10 = 3;
        goto LAB_140401558;
      }
    }
    *param_1 = puVar40;
    param_1[1] = local_5f8;
    param_1[2] = puVar33;
  }
  goto LAB_140401587;
  while (lVar43 = lVar15 + -4, lVar15 = lVar15 + -4, *(int *)((longlong)puVar40 + lVar43) != 0x2e) {
LAB_14040163b:
    if (lVar15 == 0) break;
  }
  if (local_448 < &DAT_00000009) {
    local_610 = &local_508;
    puVar40 = local_448;
  }
  else {
    local_610 = local_500;
    puVar40 = local_508;
  }
  if (local_48 < 0xfe) {
    puVar24 = &uStack_43c;
    uVar17 = local_48;
  }
  else {
    puVar24 = (uint *)CONCAT71(uStack_42f,uStack_433._3_1_);
    uVar17 = CONCAT35((undefined3)uStack_433,CONCAT41(uStack_437,uStack_438));
  }
  local_570 = local_610 + (longlong)puVar40 * 3;
  bVar11 = false;
  bVar6 = false;
  local_5f0 = puVar33;
  ppuVar34 = local_610;
  puVar40 = local_520;
  local_5e8 = param_1;
LAB_1404016cf:
  puVar33 = local_620;
  puVar23 = puVar24;
  if (uVar17 == 0) {
    local_5dc = (undefined4)CONCAT71((int7)((ulonglong)ppuVar34 >> 8),1);
    uVar30 = 0;
    uVar17 = 0;
  }
  else {
    lVar15 = uVar17 * 4;
    uVar30 = 0;
    do {
      if (puVar24[uVar30] == 0x2e) {
        uVar17 = uVar17 - (uVar30 + 1);
        local_5dc = 0;
        puVar23 = puVar24 + uVar30 + 1;
        goto LAB_14040172e;
      }
      uVar30 = uVar30 + 1;
      lVar15 = lVar15 + -4;
    } while (lVar15 != 0);
    local_5dc = 1;
    uVar30 = uVar17;
  }
LAB_14040172e:
  if (local_610 != local_570) {
    puVar20 = *local_610;
    puVar2 = local_610[1];
    puVar3 = local_610[2];
    ppuVar26 = local_610;
    local_608 = puVar24;
    if (bVar11) {
      if (bVar6) {
        if (local_630 == local_620) {
          ppuVar26 = &local_630;
          local_618 = puVar40;
          local_600 = puVar23;
          FUN_14046c962(ppuVar26,local_620,1,1,1);
          puVar40 = local_618;
          puVar23 = local_600;
        }
        *(char *)((longlong)local_628 + (longlong)puVar33) = '.';
        local_620 = (uint *)((longlong)puVar33 + 1);
      }
      else {
        puVar40 = (uint *)((longlong)puVar40 + 1);
        if (puVar40 == local_5f0) {
          bVar6 = false;
          puVar33 = local_5f0;
          goto LAB_1404010f0;
        }
      }
    }
    if (puVar20 == (uint *)0x0) {
      if (puVar3 != (uint *)0x0) {
        puVar33 = (uint *)0x0;
LAB_140401809:
        if (0x19 < (byte)(*(char *)((longlong)puVar2 + (longlong)puVar33) + 0xbfU))
        goto code_r0x000140401817;
        if (bVar6) {
          puVar24 = puVar2;
          puVar20 = puVar33;
        }
        else {
          puVar40 = (uint *)((longlong)puVar40 + (longlong)puVar33);
          if (local_5f0 < puVar40) {
            ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404d40b0;
            goto LAB_1404026d7;
          }
          puVar24 = local_5f8;
          puVar20 = puVar40;
        }
        if ((uint *)((longlong)local_630 - (longlong)local_620) < puVar20) {
          local_618 = puVar40;
          local_600 = puVar23;
          FUN_14046c962(&local_630,local_620,puVar20,1,1);
          puVar40 = local_618;
LAB_140401cdb:
          ppuVar26 = (uint **)((longlong)local_620 + (longlong)local_628);
          FUN_140469a10(ppuVar26,puVar24,puVar20);
        }
        else {
          local_600 = puVar23;
          if (puVar20 != (uint *)0x0) goto LAB_140401cdb;
        }
        local_620 = (uint *)((longlong)local_620 + (longlong)puVar20);
        puVar23 = local_600;
        do {
          puVar24 = local_620;
          bVar12 = *(byte *)((longlong)puVar2 + (longlong)puVar33);
          bVar28 = ((byte)(bVar12 + 0xbf) < 0x1a) << 5;
          if ((char)bVar12 < '\0') {
            if ((ulonglong)((longlong)local_630 - (longlong)local_620) < 2) {
              ppuVar26 = &local_630;
              local_618 = puVar40;
              FUN_14046c962(ppuVar26,local_620,2,1,1);
              puVar40 = local_618;
              puVar23 = local_600;
            }
            *(byte *)((longlong)local_628 + (longlong)puVar24) = bVar12 >> 6 | 0xc0;
            ((char *)((longlong)local_628 + 1))[(longlong)puVar24] = bVar28 | bVar12 & 0xbf;
            lVar15 = 2;
          }
          else {
            if (local_630 == local_620) {
              ppuVar26 = &local_630;
              FUN_14046c962(ppuVar26,local_620,1,1,1);
              puVar23 = local_600;
            }
            *(byte *)((longlong)local_628 + (longlong)puVar24) = bVar28 | bVar12;
            lVar15 = 1;
          }
          local_620 = (uint *)((longlong)puVar24 + lVar15);
          puVar33 = (uint *)((longlong)puVar33 + 1);
        } while (puVar3 != puVar33);
        goto LAB_14040238e;
      }
LAB_140401a69:
      ppuVar34 = ppuVar26;
      if (!bVar6) goto LAB_140401a90;
      goto LAB_140401a7d;
    }
    ppuVar26 = (uint **)(uVar30 * 4);
    ppuVar34 = (uint **)0x0;
    do {
      if (ppuVar26 == ppuVar34) {
        ppuVar34 = ppuVar26;
        if (!bVar6) {
          if (local_5f0 < puVar40) {
            ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404d40f8;
            goto LAB_1404026d7;
          }
          if ((uint *)((longlong)local_630 - (longlong)local_620) < puVar40) {
            FUN_14046c962(&local_630,local_620,puVar40,1,1);
LAB_1404018a5:
            ppuVar26 = (uint **)((longlong)local_620 + (longlong)local_628);
            FUN_140469a10(ppuVar26,local_5f8,puVar40);
          }
          else if (puVar40 != (uint *)0x0) goto LAB_1404018a5;
          local_620 = (uint *)((longlong)local_620 + (longlong)puVar40);
          ppuVar34 = ppuVar26;
        }
        if (uVar30 != 0) {
          lVar15 = 0;
          do {
            puVar33 = local_620;
            uVar35 = *(uint *)((longlong)local_608 + lVar15);
            if (uVar35 < 0x80) {
              if (local_630 == local_620) {
                ppuVar34 = &local_630;
                local_618 = puVar40;
                FUN_14046c962(ppuVar34,local_620,1,1,1);
                puVar40 = local_618;
              }
              *(byte *)((longlong)local_628 + (longlong)puVar33) = (byte)uVar35;
              lVar43 = 1;
            }
            else {
              uVar27 = 4 - (ulonglong)(uVar35 < 0x10000);
              if (uVar35 < 0x800) {
                uVar27 = 2;
              }
              if ((ulonglong)((longlong)local_630 - (longlong)local_620) < uVar27) {
                local_618 = puVar40;
                FUN_14046c962(&local_630,local_620,uVar27,1,1);
                puVar40 = local_618;
              }
              bVar12 = (byte)uVar35 & 0x3f | 0x80;
              if (uVar35 < 0x800) {
                ppuVar34 = (uint **)((ulonglong)(uVar35 >> 6) | 0xc0);
                *(char *)((longlong)local_628 + (longlong)puVar33) = (char)ppuVar34;
                ((char *)((longlong)local_628 + 1))[(longlong)puVar33] = bVar12;
                lVar43 = 2;
              }
              else {
                ppuVar34 = (uint **)((ulonglong)(uVar35 >> 6) & 0xffffffffffffff3f | 0x80);
                bVar28 = (byte)(uVar35 >> 0xc);
                if (uVar35 < 0x10000) {
                  *(byte *)((longlong)local_628 + (longlong)puVar33) = bVar28 | 0xe0;
                  ((char *)((longlong)local_628 + 1))[(longlong)puVar33] = (char)ppuVar34;
                  ((char *)((longlong)local_628 + 2))[(longlong)puVar33] = bVar12;
                  lVar43 = 3;
                }
                else {
                  *(byte *)((longlong)local_628 + (longlong)puVar33) = (byte)(uVar35 >> 0x12) | 0xf0
                  ;
                  ((char *)((longlong)local_628 + 1))[(longlong)puVar33] = bVar28 & 0x3f | 0x80;
                  ((char *)((longlong)local_628 + 2))[(longlong)puVar33] = (char)ppuVar34;
                  ((char *)((longlong)local_628 + 3))[(longlong)puVar33] = bVar12;
                  lVar43 = 4;
                }
              }
            }
            local_620 = (uint *)((longlong)puVar33 + lVar43);
            lVar15 = lVar15 + 4;
          } while (uVar30 * 4 != lVar15);
        }
        goto LAB_14040239c;
      }
      puVar33 = (uint *)((longlong)local_608 + (longlong)ppuVar34);
      ppuVar34 = (uint **)((longlong)ppuVar34 + 4);
    } while (*puVar33 < 0x80);
    if (puVar20 == (uint *)0x1) {
      if (puVar3 != (uint *)0x0) {
        puVar33 = (uint *)0x0;
LAB_1404017de:
        if (0x19 < (byte)(*(char *)((longlong)puVar2 + (longlong)puVar33) + 0xbfU))
        goto code_r0x0001404017ec;
        if (bVar6) {
          puVar24 = puVar2;
          puVar20 = puVar33;
        }
        else {
          puVar40 = (uint *)((longlong)puVar40 + (longlong)puVar33);
          if (local_5f0 < puVar40) {
            ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404d40c8;
            goto LAB_1404026d7;
          }
          puVar24 = local_5f8;
          puVar20 = puVar40;
        }
        if ((uint *)((longlong)local_630 - (longlong)local_620) < puVar20) {
          local_618 = puVar40;
          local_600 = puVar23;
          FUN_14046c962(&local_630,local_620,puVar20,1,1);
          puVar40 = local_618;
LAB_14040228a:
          ppuVar26 = (uint **)((longlong)local_620 + (longlong)local_628);
          FUN_140469a10(ppuVar26,puVar24,puVar20);
        }
        else {
          local_600 = puVar23;
          if (puVar20 != (uint *)0x0) goto LAB_14040228a;
        }
        local_620 = (uint *)((longlong)local_620 + (longlong)puVar20);
        puVar23 = local_600;
        do {
          puVar24 = local_620;
          bVar12 = *(byte *)((longlong)puVar2 + (longlong)puVar33);
          bVar28 = ((byte)(bVar12 + 0xbf) < 0x1a) << 5;
          if ((char)bVar12 < '\0') {
            if ((ulonglong)((longlong)local_630 - (longlong)local_620) < 2) {
              ppuVar26 = &local_630;
              local_618 = puVar40;
              FUN_14046c962(ppuVar26,local_620,2,1,1);
              puVar40 = local_618;
              puVar23 = local_600;
            }
            *(byte *)((longlong)local_628 + (longlong)puVar24) = bVar12 >> 6 | 0xc0;
            ((char *)((longlong)local_628 + 1))[(longlong)puVar24] = bVar28 | bVar12 & 0xbf;
            lVar15 = 2;
          }
          else {
            if (local_630 == local_620) {
              ppuVar26 = &local_630;
              FUN_14046c962(ppuVar26,local_620,1,1,1);
              puVar23 = local_600;
            }
            *(byte *)((longlong)local_628 + (longlong)puVar24) = bVar28 | bVar12;
            lVar15 = 1;
          }
          local_620 = (uint *)((longlong)puVar24 + lVar15);
          puVar33 = (uint *)((longlong)puVar33 + 1);
        } while (puVar3 != puVar33);
LAB_14040238e:
        goto LAB_140402394;
      }
      goto LAB_140401a69;
    }
    if (!bVar6) {
      if (local_5f0 < puVar40) {
        ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404d40e0;
LAB_1404026d7:
        FUN_14046c060(0,puVar40,local_5f0,ppuVar21);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      if ((uint *)((longlong)local_630 - (longlong)local_620) < puVar40) {
        FUN_14046c962(&local_630,local_620,puVar40,1,1);
LAB_140401b07:
        FUN_140469a10((char *)((longlong)local_620 + (longlong)local_628),local_5f8,puVar40);
      }
      else if (puVar40 != (uint *)0x0) goto LAB_140401b07;
      local_620 = (uint *)((longlong)local_620 + (longlong)puVar40);
    }
    if ((ulonglong)((longlong)local_630 - (longlong)local_620) < 4) {
      FUN_14046c962(&local_630,local_620,4,1,1);
    }
    builtin_strncpy((char *)((longlong)local_628 + (longlong)local_620),"xn--",4);
    puVar33 = local_620 + 1;
    bVar6 = true;
    local_620 = puVar33;
    if (uVar30 == 0) {
LAB_140402394:
      ppuVar34 = ppuVar26;
      param_1 = local_5e8;
      goto LAB_14040239c;
    }
    puVar24 = local_608 + uVar30;
    uVar30 = 0;
    ppuVar34 = (uint **)0x0;
    uVar27 = 0;
    do {
      uVar36 = (ulonglong)((int)uVar27 + 1) << 0x20;
      if ((int)uVar27 == -1) {
        uVar36 = 1;
      }
      if ((char)uVar36 != '\0') goto LAB_1404026f5;
      uVar35 = *(uint *)((longlong)local_608 + (longlong)ppuVar34);
      if (uVar35 < 0x80) {
        if (local_630 == puVar33) {
          local_618 = puVar40;
          local_5d0 = uVar30;
          local_5b8 = ppuVar26;
          FUN_14046c962(&local_630,puVar33,1,1,1);
          ppuVar26 = local_5b8;
          puVar40 = local_618;
          uVar30 = local_5d0;
        }
        *(char *)((longlong)local_628 + (longlong)puVar33) = (char)uVar35;
        puVar33 = (uint *)((longlong)puVar33 + 1);
        uVar30 = (ulonglong)((int)uVar30 + 1);
        local_620 = puVar33;
      }
      uVar27 = uVar36 >> 0x20;
      ppuVar34 = (uint **)((longlong)ppuVar34 + 4);
    } while (ppuVar26 != ppuVar34);
    if (((int)(uVar36 >> 0x20) == -1) || (uVar36 - 0xf0e00000001 < 0xfffff0f0ffffffff)) {
LAB_1404026f5:
      FUN_14046d763();
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    local_588 = uVar27;
    if ((int)uVar30 == 0) {
      uVar30 = 0;
    }
    else {
      if (local_630 == puVar33) {
        local_5d0 = uVar30;
        FUN_14046c962(&local_630,puVar33,1,1,1);
        uVar30 = local_5d0;
      }
      *(char *)((longlong)local_628 + (longlong)puVar33) = '-';
      puVar33 = (uint *)((longlong)puVar33 + 1);
      local_620 = puVar33;
    }
    if ((uint)local_588 <= (uint)uVar30) goto LAB_140402394;
    local_578 = (char *)((longlong)ppuVar26 + -4);
    ppuVar34 = (uint **)&DAT_00000080;
    iVar13 = 0;
    uVar35 = 0x48;
    uVar27 = uVar30 & 0xffffffff;
    puVar20 = local_608;
    local_618 = puVar40;
    local_600 = puVar23;
    local_5d8 = uVar17;
    local_5d0 = uVar30;
    local_5c8 = param_2;
    local_5b8 = ppuVar26;
    local_580 = puVar24;
    do {
      puVar40 = puVar20;
      ppuVar26 = local_5b8;
      pcVar1 = local_578;
      do {
        pcVar41 = pcVar1;
        if (ppuVar26 == (uint **)0x0) {
          ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404d4180;
          goto LAB_140402685;
        }
        uVar29 = *puVar40;
        puVar40 = puVar40 + 1;
        ppuVar26 = (uint **)((longlong)ppuVar26 + -4);
        uVar38 = (uint)ppuVar34;
        pcVar1 = pcVar41 + -4;
      } while (uVar29 < uVar38);
      if (puVar40 != puVar24) {
        uVar17 = 0;
        do {
          uVar19 = puVar40[uVar17];
          uVar31 = uVar19;
          if (uVar29 < uVar19) {
            uVar31 = uVar29;
          }
          if (uVar19 < uVar38) {
            uVar31 = uVar29;
          }
          uVar29 = uVar31;
          uVar17 = uVar17 + 1;
        } while ((ulonglong)pcVar41 >> 2 != uVar17);
      }
      uVar38 = ((int)uVar27 + 1) * (uVar29 - uVar38) + iVar13;
      puVar40 = puVar20;
      uVar17 = local_5d8;
      do {
        uVar38 = uVar38 + (*puVar20 < uVar29);
        if (*puVar20 == uVar29) {
          uVar19 = -(uVar35 - 0x24);
          if (uVar35 + 0x1a < 0x25) {
            uVar19 = 0x1a;
          }
          if (0x23 < uVar35) {
            uVar19 = 1;
          }
          local_5c0 = uVar27;
          local_5ac = uVar38;
          local_568 = puVar20;
          if (uVar38 < uVar19) {
          }
          else {
            uVar31 = 0x48;
            do {
              if (uVar19 - 0x24 == 0) {
                FUN_14046c3e0(&PTR_s____cargo_registry_src_index_crat_1404d4198);
                    /* WARNING: Does not return */
                pcVar5 = (code *)invalidInstructionException();
                (*pcVar5)();
              }
              uVar42 = uVar38 - uVar19;
              uVar37 = -(uVar19 - 0x24);
              uVar38 = uVar42 / uVar37;
              uVar19 = uVar42 % uVar37 + uVar19;
              iVar13 = 0x61;
              if ((0x19 < uVar19) && (iVar13 = 0x16, 0x23 < uVar19)) goto LAB_140402596;
              uVar19 = iVar13 + uVar19;
              if (uVar19 < 0x80) {
                if (local_630 == puVar33) {
                  FUN_14046c962(&local_630,puVar33,1,1,1);
                  uVar17 = local_5d8;
                }
                *(byte *)((longlong)local_628 + (longlong)puVar33) = (byte)uVar19;
                lVar15 = 1;
              }
              else {
                if ((ulonglong)((longlong)local_630 - (longlong)puVar33) < 2) {
                  FUN_14046c962(&local_630,puVar33,2,1,1);
                  uVar17 = local_5d8;
                }
                *(byte *)((longlong)local_628 + (longlong)puVar33) = (byte)(uVar19 >> 6) | 0xc0;
                ((char *)((longlong)local_628 + 1))[(longlong)puVar33] = (byte)uVar19 & 0x3f | 0x80;
                lVar15 = 2;
              }
              puVar33 = (uint *)((longlong)puVar33 + lVar15);
              uVar19 = uVar31 - uVar35;
              if (uVar35 + 0x1a <= uVar31) {
                uVar19 = 0x1a;
              }
              if (uVar31 <= uVar35) {
                uVar19 = 1;
              }
              uVar31 = uVar31 + 0x24;
              local_620 = puVar33;
            } while (uVar19 <= uVar38);
          }
          puVar24 = local_580;
          iVar13 = 0x61;
          if ((0x19 < uVar38) && (iVar13 = 0x16, 0x23 < uVar38)) {
LAB_140402596:
            FUN_14046c120("explicit panic",0xe,&PTR_s____cargo_registry_src_index_crat_1404d4358);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          uVar38 = iVar13 + uVar38;
          if (uVar38 < 0x80) {
            if (local_630 == puVar33) {
              FUN_14046c962(&local_630,puVar33,1,1,1);
              uVar17 = local_5d8;
            }
            *(byte *)((longlong)local_628 + (longlong)puVar33) = (byte)uVar38;
            lVar15 = 1;
          }
          else {
            if ((ulonglong)((longlong)local_630 - (longlong)puVar33) < 2) {
              FUN_14046c962(&local_630,puVar33,2,1,1);
              uVar17 = local_5d8;
            }
            *(byte *)((longlong)local_628 + (longlong)puVar33) = (byte)(uVar38 >> 6) | 0xc0;
            ((char *)((longlong)local_628 + 1))[(longlong)puVar33] = (byte)uVar38 & 0x3f | 0x80;
            lVar15 = 2;
          }
          puVar33 = (uint *)(lVar15 + (longlong)puVar33);
          uVar19 = (int)local_5c0 + 1;
          local_620 = puVar33;
          if (uVar19 == 0) {
            FUN_14046c3c0(&PTR_s____cargo_registry_src_index_crat_1404d4370);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          uVar35 = 2;
          if ((int)local_5c0 == (int)local_5d0) {
            uVar35 = 700;
          }
          uVar38 = 0;
          uVar35 = (int)(((ulonglong)local_5ac / (ulonglong)uVar35) / (ulonglong)uVar19) +
                   (int)((ulonglong)local_5ac / (ulonglong)uVar35);
          uVar30 = (ulonglong)uVar35;
          iVar13 = 0;
          if (0x1c7 < uVar35) {
            do {
              uVar31 = (uint)uVar30;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = uVar30 & 0xffffffff;
              uVar30 = SUB168(auVar4 * ZEXT816(0x750750754000000),8);
              uVar35 = SUB164(auVar4 * ZEXT816(0x750750754000000),8);
              iVar13 = iVar13 + 0x24;
            } while (0x3e57 < uVar31);
          }
          uVar35 = (uVar35 * 0x24 & 0xffff) / (uVar35 + 0x26 & 0xffff) + iVar13;
          uVar27 = (ulonglong)uVar19;
          puVar20 = local_568;
          puVar40 = local_608;
        }
        puVar20 = puVar20 + 1;
      } while (puVar20 != puVar24);
      iVar13 = uVar38 + 1;
      ppuVar34 = (uint **)(ulonglong)(uVar29 + 1);
      puVar20 = puVar40;
    } while ((uint)uVar27 < (uint)local_588);
    puVar40 = local_618;
    puVar23 = local_600;
    param_1 = local_5e8;
    param_2 = local_5c8;
    goto LAB_1404023a1;
  }
  ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1404d4098;
  goto LAB_140402685;
code_r0x000140401817:
  puVar33 = (uint *)((longlong)puVar33 + 1);
  if (puVar3 == puVar33) goto LAB_14040181f;
  goto LAB_140401809;
code_r0x0001404017ec:
  puVar33 = (uint *)((longlong)puVar33 + 1);
  if (puVar3 == puVar33) goto LAB_14040181f;
  goto LAB_1404017de;
LAB_14040181f:
  ppuVar34 = ppuVar26;
  if (bVar6) {
    if ((uint *)((longlong)local_630 - (longlong)local_620) < puVar3) {
      FUN_14046c962(&local_630,local_620,puVar3,1,1);
    }
    ppuVar26 = (uint **)((longlong)local_620 + (longlong)local_628);
    FUN_140469a10(ppuVar26,puVar2,puVar3);
LAB_140401a7d:
    local_620 = (uint *)((longlong)local_620 + (longlong)puVar3);
    ppuVar34 = ppuVar26;
LAB_14040239c:
    bVar6 = true;
  }
  else {
LAB_140401a90:
    puVar40 = (uint *)((longlong)puVar40 + (longlong)puVar3);
    bVar6 = false;
    puVar33 = local_5f0;
    if (puVar40 == local_5f0) goto LAB_1404010f0;
  }
LAB_1404023a1:
  local_610 = local_610 + 3;
  bVar11 = true;
  puVar24 = puVar23;
  if ((char)local_5dc != '\0') goto LAB_1404025b0;
  goto LAB_1404016cf;
code_r0x00014040146a:
  puVar33 = (uint *)((longlong)piVar25 + lVar15);
  lVar15 = lVar15 + 4;
  if (0xff < *puVar33) goto LAB_14040153d;
  goto LAB_140401461;
LAB_1404025b0:
  if (&DAT_00000008 < local_448) {
    FUN_1400011d8(local_448,local_500,8,0x18);
  }
  if (0xfd < local_48) {
    FUN_1400011d8(local_48,CONCAT71(uStack_42f,uStack_433._3_1_),4,4);
  }
  local_5f8 = local_628;
  puVar33 = local_620;
  puVar40 = local_630;
LAB_14040116a:
  if (CONCAT44(uStack_5a4,local_5a8) != -1) {
    FUN_1400011d8(CONCAT44(uStack_5a4,local_5a8),puStack_5a0,1,1);
  }
  if (puVar40 != (uint *)0xfffffffffffffffe) goto LAB_1404011cd;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = 0xfffffffffffffffe;
LAB_140401587:
  lVar15 = *param_2;
  if (((byte)local_5e0 & lVar15 != -1) == 0) {
    return;
  }
LAB_14040159a:
  FUN_1400011d8(lVar15,param_2[1],1,1);
  return;
}


