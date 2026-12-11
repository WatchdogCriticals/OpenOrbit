// FUN_14003e273 @ 14003e273 size=8594

void FUN_14003e273(longlong *param_1,undefined8 *param_2,longlong param_3,longlong param_4,
                  longlong param_5,uint *param_6,ulonglong param_7)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  ushort uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  code *pcVar13;
  longlong lVar14;
  bool bVar15;
  char cVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  ulonglong *puVar23;
  ulonglong *puVar24;
  longlong lVar25;
  ulonglong uVar26;
  char cVar27;
  char cVar28;
  uint uVar29;
  int *piVar30;
  ulonglong *puVar31;
  undefined1 uVar32;
  uint uVar33;
  ulonglong *puVar34;
  undefined1 *puVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  uint uVar38;
  ulonglong uVar39;
  ulonglong *puVar40;
  uint *puVar41;
  undefined8 uVar42;
  undefined **ppuVar43;
  undefined8 uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  int iVar47;
  longlong lVar48;
  ulonglong *puVar49;
  bool bVar50;
  undefined1 auVar51 [16];
  uint local_6e0;
  uint local_6d8;
  uint *local_6c8;
  ulonglong local_6b8;
  longlong local_6a8;
  uint *local_698;
  ulonglong local_678;
  undefined1 local_660 [8];
  ulonglong uStack_658;
  ulonglong *local_650;
  ulonglong local_618;
  uint local_610;
  uint local_60c;
  ulonglong local_5b0;
  undefined8 local_5a0;
  undefined8 uStack_598;
  uint local_590;
  uint local_58c;
  ulonglong *local_588;
  undefined8 *local_580;
  undefined8 local_578;
  undefined4 local_570;
  undefined1 local_56c [4];
  ulonglong local_568;
  undefined1 *local_560;
  ulonglong local_480;
  ulonglong local_478;
  undefined8 local_470;
  undefined8 local_460;
  ulonglong local_458;
  ulonglong *local_450;
  ulonglong local_448;
  longlong local_440;
  undefined8 local_418;
  undefined8 local_410;
  uint *local_408;
  ulonglong local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  uint local_3a8;
  undefined1 local_3a4;
  ulonglong local_a8;
  longlong local_a0 [12];
  
  local_470 = 0x900000007fffffff;
  local_478 = 0xd4008029ffffffff;
  local_6a8 = param_3 - param_7;
  puVar4 = (ulonglong *)(param_4 + 0x3f8);
  local_698 = (uint *)(param_4 + 4);
  puVar1 = (ulonglong *)(param_4 + 8);
  puVar5 = (ulonglong *)(param_5 + 200);
  puVar2 = (ulonglong *)(param_5 + 8);
  local_578 = *param_2;
  puVar8 = (undefined8 *)param_2[1];
  puVar9 = (undefined8 *)param_2[2];
  bVar17 = *(byte *)((longlong)param_2 + 0x1a);
  local_580 = (undefined8 *)param_2[4];
  uVar7 = *(ushort *)(param_2 + 3);
  bVar50 = true;
  bVar15 = false;
LAB_14003e381:
  local_6c8 = param_6;
  if (param_7 != 0) {
    uVar46 = 0;
    do {
      cVar16 = *(char *)((longlong)param_6 + uVar46);
      bVar11 = cVar16 != '.';
      if (cVar16 == '.') {
        param_7 = param_7 + ~uVar46;
        local_6c8 = (uint *)((longlong)param_6 + uVar46 + 1);
        goto LAB_14003e3d6;
      }
      uVar46 = uVar46 + 1;
    } while (param_7 != uVar46);
    uVar46 = param_7;
LAB_14003e3d6:
    if (!bVar50) goto LAB_14003e3f8;
    if (3 < uVar46) {
      if ((*(char *)((longlong)param_6 + 2) != '-') || (*(char *)((longlong)param_6 + 3) != '-'))
      goto LAB_14003e452;
LAB_14003e4ac:
      local_6a8 = local_6a8 + (ulonglong)bVar15;
      goto LAB_14003e4ba;
    }
    if (uVar46 != 0) {
LAB_14003e452:
      if ((byte)((char)*param_6 + 0x9fU) < 0x1a) {
        if (uVar46 != 1) {
          uVar39 = 1;
          do {
            cVar27 = *(char *)((longlong)param_6 + uVar39);
            if ((0x19 < (byte)(cVar27 + 0x9fU)) && (cVar27 != '-' && 9 < (byte)(cVar27 - 0x30U)))
            goto LAB_14003e4ac;
            uVar39 = uVar39 + 1;
          } while (uVar46 != uVar39);
        }
        pcVar22 = (char *)((longlong)param_6 + (uVar46 - 1));
        if ((pcVar22 == (char *)0x0) || (*pcVar22 != '-')) goto LAB_14003f9fa;
      }
      goto LAB_14003e4ac;
    }
    uVar46 = 0;
LAB_14003f9fa:
    local_6a8 = local_6a8 + uVar46 + (ulonglong)bVar15;
    bVar15 = true;
    bVar50 = true;
    param_6 = local_6c8;
    if (cVar16 != '.') goto LAB_14003fed8;
    goto LAB_14003e381;
  }
  if (bVar50) {
    local_6a8 = local_6a8 + (ulonglong)bVar15;
    goto LAB_14003fed8;
  }
  bVar11 = true;
  param_7 = 0;
  uVar46 = 0;
LAB_14003e3f8:
  if (bVar15) {
    uVar39 = *puVar4;
    if (uVar39 < 0xfe) {
      lVar25 = param_4 + 4;
      puVar23 = puVar4;
      if (uVar39 == 0xfd) {
        FUN_14046d796(param_4);
        uVar39 = *(ulonglong *)(param_4 + 8);
        lVar25 = *(longlong *)(param_4 + 0x10);
        puVar23 = puVar1;
      }
      *(undefined4 *)(lVar25 + uVar39 * 4) = 0x2e;
      *puVar23 = *puVar23 + 1;
    }
    else {
      uVar26 = *puVar1;
      if (uVar26 == uVar39) {
        FUN_14046d796(param_4);
        uVar26 = *(ulonglong *)(param_4 + 8);
      }
      *(undefined4 *)(*(longlong *)(param_4 + 0x10) + uVar26 * 4) = 0x2e;
      *(longlong *)(param_4 + 8) = *(longlong *)(param_4 + 8) + 1;
    }
  }
LAB_14003e4ba:
  local_6b8 = *puVar4;
  if (0xfd < local_6b8) {
    local_6b8 = *puVar1;
  }
  puVar23 = puVar5;
  if (uVar46 == 0) {
    uVar46 = *puVar5;
    if (uVar46 < 9) {
      puVar24 = puVar2;
      if (uVar46 == 8) {
        FUN_14046d948(param_5);
        uVar46 = *(ulonglong *)(param_5 + 8);
        puVar24 = *(ulonglong **)(param_5 + 0x10);
        puVar23 = puVar2;
      }
      puVar24[uVar46 * 3] = 0;
      puVar24[uVar46 * 3 + 1] = (ulonglong)param_6;
      puVar24[uVar46 * 3 + 2] = 0;
LAB_14003f9dd:
      *puVar23 = *puVar23 + 1;
    }
    else {
      uVar39 = *puVar2;
      if (uVar39 == uVar46) {
        FUN_14046d948(param_5);
        uVar39 = *(ulonglong *)(param_5 + 8);
      }
      lVar25 = *(longlong *)(param_5 + 0x10);
      *(undefined8 *)(lVar25 + uVar39 * 0x18) = 0;
      *(uint **)(lVar25 + 8 + uVar39 * 0x18) = param_6;
      *(undefined8 *)(lVar25 + 0x10 + uVar39 * 0x18) = 0;
LAB_14003e768:
      *(longlong *)(param_5 + 8) = *(longlong *)(param_5 + 8) + 1;
    }
    goto joined_r0x00014003fc06;
  }
  uVar39 = 0xffffffffffffffff;
  do {
    if (*(char *)((longlong)param_6 + uVar39 + 1) < '\0') {
      if (uVar39 == 0xffffffffffffffff) {
        puVar41 = param_6;
        uVar26 = uVar46;
        goto LAB_14003e771;
      }
      puVar41 = (uint *)((longlong)param_6 + uVar39);
      uVar26 = uVar46 - uVar39;
      if (uVar26 == 0) goto LAB_14003e570;
      bVar50 = false;
      goto LAB_14003e610;
    }
    lVar25 = uVar39 - uVar46;
    uVar39 = uVar39 + 1;
  } while (lVar25 != -2);
  puVar41 = (uint *)0x1;
  uVar39 = uVar46;
LAB_14003e570:
  if (uVar39 < 4) {
    bVar50 = true;
    uVar26 = 0;
LAB_14003e610:
    if (uVar39 != 0) goto LAB_14003e61e;
LAB_14003e70a:
    if (!bVar50) {
LAB_14003e771:
      uVar46 = *puVar5;
      if (uVar46 < 9) {
        puVar24 = puVar5;
        puVar23 = puVar2;
        if (uVar46 == 8) {
          FUN_14046d948(param_5);
          uVar46 = *(ulonglong *)(param_5 + 8);
          puVar23 = *(ulonglong **)(param_5 + 0x10);
          puVar24 = puVar2;
        }
        puVar23[uVar46 * 3] = 2;
        *puVar24 = *puVar24 + 1;
      }
      else {
        uVar39 = *puVar2;
        if (uVar39 == uVar46) {
          FUN_14046d948(param_5);
          uVar39 = *(ulonglong *)(param_5 + 8);
        }
        *(undefined8 *)(*(longlong *)(param_5 + 0x10) + uVar39 * 0x18) = 2;
        *(longlong *)(param_5 + 8) = *(longlong *)(param_5 + 8) + 1;
      }
      local_3f0 = *puVar8;
      local_3e8 = puVar8[1];
      local_3e0 = puVar8[2];
      local_3d8 = puVar8[3];
      if (puVar9 == (undefined8 *)0x0) {
        local_3c0 = 1;
        local_3c8 = 0;
        local_3d0 = 1;
        local_3b8 = 0;
      }
      else {
        local_3d0 = *puVar9;
        local_3c8 = puVar9[1];
        local_3c0 = puVar9[2];
        local_3b8 = puVar9[3];
      }
      local_460 = (ulonglong *)((ulonglong)local_460._4_4_ << 0x20);
      local_418 = 0;
      local_3b0 = 0;
      local_3f8 = local_578;
      local_3a4 = 1;
      local_410 = 0xffffffff;
      local_408 = puVar41;
      local_400 = uVar26;
      local_3a8 = (uint)bVar17;
      FUN_14003cd0e(&local_460,0xffff,0);
      FUN_140469a10(&local_570,&local_460,0xc0);
      uVar42 = *local_580;
      uVar44 = local_580[1];
      FUN_140469a10(local_660,&local_570,0xc0);
      local_5a0 = uVar42;
      uStack_598 = uVar44;
      local_590 = 0xffffffff;
      local_58c = (uint)uVar7;
      local_588 = &local_478;
LAB_14003e95d:
      local_6d8 = local_610;
      bVar50 = false;
      uVar21 = 0;
      uVar19 = 0;
      if (local_590 != 0xffffffff) {
LAB_14003e973:
        uVar33 = 0;
LAB_14003e979:
        local_6d8 = local_590;
        local_590 = 0xffffffff;
        if (local_6d8 == 0xffffffff) {
          uVar19 = FUN_14003cd0e(local_660,uVar19,uVar21);
          if (bVar50) {
            if (uVar19 - 0x1161 < 0x9f) {
              if (uVar19 < 0x1176) {
                if (uVar33 - 0x1100 < 0x13) {
                  local_6d8 = (uVar33 - 0x1100) * 0x24c + (uVar19 - 0x1161) * 0x1c + 0xac00;
                  goto LAB_14003e9e0;
                }
              }
              else if (uVar19 - 0x11a8 < 0x1b) {
                uVar21 = uVar33 - 0xac00;
                if ((uVar21 < 0x2ba4) &&
                   (uVar21 == SUB164(ZEXT416(uVar21) * ZEXT816(0x924924928000000),8) * 0x1c)) {
                  local_6d8 = (uVar33 + uVar19) - 0x11a7;
                  goto LAB_14003e9e0;
                }
              }
            }
            else {
              local_6d8 = FUN_14003c94f(local_5a0,uStack_598,uVar33);
              if (local_6d8 != 0xffffffff) goto LAB_14003e9e0;
            }
            local_590 = uVar19;
            local_6d8 = uVar33;
            goto LAB_14003eeff;
          }
          local_6d8 = uVar19;
        }
LAB_14003e9e0:
        uVar44 = uStack_598;
        uVar42 = local_5a0;
        uVar26 = local_618;
        puVar23 = local_650;
        uVar39 = uStack_658;
        puVar24 = (ulonglong *)(local_660 + 4);
        uVar46 = local_618;
        if (0x11 < local_618) {
          puVar24 = local_650;
          uVar46 = uStack_658;
        }
        lVar25 = local_5b0 * -4;
        while (uVar36 = local_5b0, local_5b0 < uVar46) {
          uVar19 = *(uint *)((longlong)puVar24 + local_5b0 * 4);
          uVar21 = uVar19 & 0xffffff;
          if (uVar21 - 0x1161 < 0x9f) {
            if (uVar21 < 0x1176) {
              if (local_6d8 - 0x1100 < 0x13) {
                uVar21 = (local_6d8 - 0x1100) * 0x24c + (uVar21 - 0x1161) * 0x1c + 0xac00;
                goto LAB_14003eaf1;
              }
            }
            else if (uVar21 - 0x11a8 < 0x1b) {
              uVar33 = local_6d8 - 0xac00;
              if ((uVar33 < 0x2ba4) &&
                 (uVar33 == SUB164(ZEXT416(uVar33) * ZEXT816(0x924924928000000),8) * 0x1c)) {
                uVar21 = (local_6d8 + uVar21) - 0x11a7;
                goto LAB_14003eaf1;
              }
            }
LAB_14003eb05:
            if (uVar26 < 0x12) {
              puVar24 = &local_618;
            }
            else {
              puVar24 = &uStack_658;
              uVar26 = uVar39;
            }
            if (uVar26 < uVar36) {
              pcVar22 = "assertion failed: end <= len";
              ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404c2a80;
              uVar42 = 0x1c;
              goto LAB_140040386;
            }
            uVar19 = uVar19 >> 0x18;
            *puVar24 = 0;
            local_460 = puVar23;
            if (local_618 < 0x12) {
              local_460 = (ulonglong *)(local_660 + 4);
            }
            local_440 = uVar26 - uVar36;
            local_458 = (longlong)local_460 - lVar25;
            local_450 = (ulonglong *)local_660;
            local_448 = uVar36;
            FUN_14003b3d7(&local_460);
            local_5b0 = 0;
            if (uVar19 == 0) goto LAB_14003eeff;
            uVar46 = 1;
            goto LAB_14003ec6b;
          }
          uVar21 = FUN_14003c94f(uVar42,uVar44,local_6d8);
          if (uVar21 == 0xffffffff) goto LAB_14003eb05;
LAB_14003eaf1:
          local_6d8 = uVar21;
          lVar25 = lVar25 + -4;
          local_5b0 = uVar36 + 1;
        }
        if (uVar26 < 0x12) {
          uVar39 = uVar26;
        }
        if (uVar39 != 0) {
          *(undefined8 *)(local_660 + (ulonglong)(uVar26 < 0x12) * 0x40 + 8) = 0;
          uVar26 = local_618;
        }
        local_5b0 = 0;
        goto LAB_14003eb72;
      }
      uVar46 = local_618;
      if (0x11 < local_618) {
        uVar46 = uStack_658;
      }
      if (local_5b0 < uVar46) {
        uVar46 = uStack_658;
        puVar23 = local_650;
        if (local_618 < 0x12) {
          uVar46 = local_618;
          puVar23 = (ulonglong *)(local_660 + 4);
        }
        uVar19 = *(uint *)((longlong)puVar23 + local_5b0 * 4);
        local_5b0 = local_5b0 + 1;
        if (local_5b0 == uVar46) {
          uVar46 = local_618;
          if (0x11 < local_618) {
            uVar46 = uStack_658;
          }
          if (uVar46 != 0) {
            *(undefined8 *)(local_660 + (ulonglong)(local_618 < 0x12) * 0x40 + 8) = 0;
          }
          local_5b0 = 0;
        }
        local_6d8 = uVar19 & 0xffffff;
        if (uVar19 < 0x1000000) {
          uVar21 = 0;
          local_590 = local_6d8;
          uVar19 = 0;
          goto LAB_14003e973;
        }
        goto LAB_14003eeff;
      }
      local_610 = 0xffffffff;
      if (local_6d8 != 0xffffffff) {
        uVar21 = local_60c;
        uVar19 = local_6d8;
        if ((local_60c >> 0x1e & 1) != 0 && local_58c <= local_6d8) goto LAB_14003e973;
        uVar46 = local_5b0;
        uVar33 = FUN_14003d42d(local_660);
        if (uVar33 != 0xffffffff) {
          local_60c = (uint)uVar46;
          if (uVar33 < local_58c) {
            local_610 = uVar33;
          }
          else {
            local_610 = uVar33;
            if ((int)local_60c < 0) goto LAB_14003e973;
          }
        }
        goto LAB_14003eeff;
      }
      local_6d8 = 0xffffffff;
      goto LAB_14003ef99;
    }
    uVar39 = *puVar5;
    if (8 < uVar39) {
      uVar26 = *puVar2;
      if (uVar26 == uVar39) {
        FUN_14046d948(param_5);
        uVar26 = *(ulonglong *)(param_5 + 8);
      }
      lVar25 = *(longlong *)(param_5 + 0x10);
      *(undefined8 *)(lVar25 + uVar26 * 0x18) = 0;
      *(uint **)(lVar25 + 8 + uVar26 * 0x18) = param_6;
      *(ulonglong *)(lVar25 + 0x10 + uVar26 * 0x18) = uVar46;
      goto LAB_14003e768;
    }
    puVar24 = puVar2;
    if (uVar39 == 8) {
      FUN_14046d948(param_5);
      uVar39 = *(ulonglong *)(param_5 + 8);
      puVar24 = *(ulonglong **)(param_5 + 0x10);
      puVar23 = puVar2;
    }
    puVar24[uVar39 * 3] = 0;
    puVar24[uVar39 * 3 + 1] = (ulonglong)param_6;
    puVar24[uVar39 * 3 + 2] = uVar46;
    goto LAB_14003f9dd;
  }
  if ((*param_6 & 0xffffdfdf) != 0x2d2d4e58) {
    bVar50 = true;
    uVar26 = 0;
LAB_14003e61e:
    uVar36 = 0;
    do {
      bVar18 = *(byte *)((longlong)param_6 + uVar36);
      if ((*(uint *)((longlong)&local_478 + (ulonglong)((bVar18 & 0x60) >> 3)) >> (bVar18 & 0x1f) &
          1) != 0) {
        if (0x19 < (byte)(bVar18 + 0xbf)) goto LAB_1400402bf;
        bVar18 = bVar18 + 0x20;
      }
      uVar37 = *puVar4;
      if (uVar37 < 0xfe) {
        lVar25 = param_4 + 4;
        puVar24 = puVar4;
        if (uVar37 == 0xfd) {
          FUN_14046d796(param_4);
          uVar37 = *(ulonglong *)(param_4 + 8);
          lVar25 = *(longlong *)(param_4 + 0x10);
          puVar24 = puVar1;
        }
        *(uint *)(lVar25 + uVar37 * 4) = (uint)bVar18;
        *puVar24 = *puVar24 + 1;
      }
      else {
        uVar45 = *puVar1;
        if (uVar45 == uVar37) {
          FUN_14046d796(param_4);
          uVar45 = *(ulonglong *)(param_4 + 8);
        }
        *(uint *)(*(longlong *)(param_4 + 0x10) + uVar45 * 4) = (uint)bVar18;
        *(longlong *)(param_4 + 8) = *(longlong *)(param_4 + 8) + 1;
      }
      uVar36 = uVar36 + 1;
    } while (uVar39 != uVar36);
    goto LAB_14003e70a;
  }
  uVar26 = uVar39 - 4;
  pcVar22 = (char *)((longlong)param_6 + (uVar39 - 1));
  if (pcVar22 == (char *)0x0) {
    if (2000 < uVar26) goto LAB_1400402bf;
  }
  else if ((2000 < uVar26) || (*pcVar22 == '-')) goto LAB_1400402bf;
  local_460 = (ulonglong *)0x0;
  local_a8 = 0;
  FUN_140040405(local_a0,&local_460,param_6 + 1,uVar26);
  if (local_a0[0] == 0) {
    param_1[1] = 0x100;
    *param_1 = 0;
    goto LAB_140040348;
  }
  local_480 = 0;
  local_570 = 0;
  FUN_140041331(&local_570,local_a0);
  uVar39 = local_480;
  puVar35 = local_56c;
  if (0x3b < local_480) {
    uVar39 = local_568;
    puVar35 = local_560;
  }
  cVar16 = FUN_140040ae2(param_2,param_4,local_6b8,puVar35,uVar39);
  if (cVar16 != '\0') {
LAB_1400402f7:
    param_1[1] = 0x100;
    *param_1 = 0;
    if (0x3b < local_480) {
      FUN_1400011d8(local_480,local_560,4,4);
    }
LAB_140040348:
    if (local_a8 < 0x3c) {
      return;
    }
    uVar42 = 8;
    uVar44 = 0x10;
    local_618 = local_a8;
    local_650 = local_450;
LAB_14003fec0:
    FUN_1400011d8(local_618,local_650,uVar42,uVar44);
    return;
  }
  uVar42 = FUN_14004081e(param_4,local_6b8,&PTR_s____cargo_registry_src_index_crat_1404d4310);
  cVar16 = FUN_140040873(param_2,uVar42,local_6b8,1,1);
  if (cVar16 != '\0') goto LAB_1400402f7;
  if (0x3b < local_480) {
    FUN_1400011d8(local_480,local_560,4,4);
  }
  if (0x3b < local_a8) {
    FUN_1400011d8(local_a8,local_450,8,0x10);
  }
  uVar39 = *puVar5;
  if (uVar39 < 9) {
    puVar24 = puVar5;
    puVar23 = puVar2;
    if (uVar39 == 8) {
      FUN_14046d948(param_5);
      uVar39 = *(ulonglong *)(param_5 + 8);
      puVar23 = *(ulonglong **)(param_5 + 0x10);
      puVar24 = puVar2;
    }
    puVar23[uVar39 * 3] = 1;
    puVar23[uVar39 * 3 + 1] = (ulonglong)param_6;
    puVar23[uVar39 * 3 + 2] = uVar46;
    *puVar24 = *puVar24 + 1;
  }
  else {
    uVar26 = *puVar2;
    if (uVar26 == uVar39) {
      FUN_14046d948(param_5);
      uVar26 = *(ulonglong *)(param_5 + 8);
    }
    lVar25 = *(longlong *)(param_5 + 0x10);
    *(undefined8 *)(lVar25 + uVar26 * 0x18) = 1;
    *(uint **)(lVar25 + 8 + uVar26 * 0x18) = param_6;
    *(ulonglong *)(lVar25 + 0x10 + uVar26 * 0x18) = uVar46;
    *(longlong *)(param_5 + 8) = *(longlong *)(param_5 + 8) + 1;
  }
  goto joined_r0x00014003fc06;
LAB_14003ec6b:
  uVar39 = local_618;
  if (0x11 < local_618) {
    uVar39 = uStack_658;
  }
  uVar26 = local_618;
  if (uVar46 < uVar39) {
    puVar23 = (ulonglong *)(local_660 + 4);
    if (0x11 < local_618) {
      puVar23 = local_650;
    }
    uVar21 = *(uint *)((longlong)puVar23 + uVar46 * 4);
    uVar33 = uVar21 >> 0x18;
    if (uVar33 == 0) goto LAB_14003eeff;
    if ((char)uVar19 == (char)(uVar21 >> 0x18)) {
      uVar33 = uVar19;
LAB_14003ecf0:
      uVar46 = uVar46 + 1;
      uVar19 = uVar33;
    }
    else {
      uVar21 = FUN_14003c94f(local_5a0,uStack_598,local_6d8);
      if (uVar21 == 0xffffffff) goto LAB_14003ecf0;
      FUN_14003cc20(local_660,uVar46);
      local_6d8 = uVar21;
    }
    goto LAB_14003ec6b;
  }
LAB_14003eb72:
  uVar19 = local_610;
  if (0x11 < uVar26) {
    uVar26 = uStack_658;
  }
  if ((uVar26 != 0) || (local_610 = 0xffffffff, uVar19 == 0xffffffff)) goto LAB_14003eeff;
  if (uVar19 < local_58c) goto LAB_14003eecd;
  bVar50 = true;
  uVar21 = local_60c;
  uVar33 = local_6d8;
  if (-1 < (int)local_60c) goto LAB_14003eecd;
  goto LAB_14003e979;
LAB_14003eecd:
  local_610 = uVar19;
LAB_14003eeff:
  if (local_6d8 < 0x80) {
    bVar18 = (byte)local_6d8 & 0x20;
    uVar19 = (uint)(*local_588 >> bVar18);
    if ((local_6d8 & 0x40) != 0) {
      uVar19 = (uint)(local_588[1] >> bVar18);
    }
    if ((uVar19 >> (local_6d8 & 0x1f) & 1) == 0) goto LAB_14003ef4a;
  }
  else {
LAB_14003ef4a:
    if ((local_6d8 == 0xffffffff) || (local_6d8 == 0x2e)) {
LAB_14003ef99:
      uVar46 = local_6b8;
      pcVar22 = (char *)FUN_14004081e(param_4,local_6b8,
                                      &PTR_s____cargo_registry_src_index_crat_1404d4298);
      if ((uVar46 < 4) ||
         (auVar51[0] = -(*pcVar22 == 'x'), auVar51[1] = -(pcVar22[1] == '\0'),
         auVar51[2] = -(pcVar22[2] == '\0'), auVar51[3] = -(pcVar22[3] == '\0'),
         auVar51[4] = -(pcVar22[4] == 'n'), auVar51[5] = -(pcVar22[5] == '\0'),
         auVar51[6] = -(pcVar22[6] == '\0'), auVar51[7] = -(pcVar22[7] == '\0'),
         auVar51[8] = -(pcVar22[8] == '-'), auVar51[9] = -(pcVar22[9] == '\0'),
         auVar51[10] = -(pcVar22[10] == '\0'), auVar51[0xb] = -(pcVar22[0xb] == '\0'),
         auVar51[0xc] = -(pcVar22[0xc] == '-'), auVar51[0xd] = -(pcVar22[0xd] == '\0'),
         auVar51[0xe] = -(pcVar22[0xe] == '\0'), auVar51[0xf] = -(pcVar22[0xf] == '\0'),
         (ushort)((ushort)(SUB161(auVar51 >> 7,0) & 1) | (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                 (ushort)(auVar51[0xf] >> 7) << 0xf) != 0xffff)) goto LAB_14003efc8;
      uVar46 = local_6b8 + 4;
      uVar39 = uVar46;
      lVar25 = FUN_14004081e(param_4,uVar46,&PTR_s____cargo_registry_src_index_crat_1404d42b0);
      if (uVar39 != 0) {
        lVar48 = 0;
        do {
          if (0x7f < *(uint *)(lVar25 + lVar48)) goto LAB_14003fe49;
          lVar48 = lVar48 + 4;
        } while (uVar39 * 4 != lVar48);
      }
      uVar39 = *(ulonglong *)(param_4 + 0x3f8);
      lVar25 = param_4 + 4;
      uVar26 = uVar39;
      if (0xfd < uVar39) {
        uVar26 = *(ulonglong *)(param_4 + 8);
        lVar25 = *(longlong *)(param_4 + 0x10);
      }
      if ((uVar26 == 0) || (piVar30 = (int *)(lVar25 + uVar26 * 4 + -4), piVar30 == (int *)0x0)) {
        pcVar22 = "internal error: entered unreachable code";
        ppuVar43 = &PTR_s____cargo_registry_src_index_crat_1404d42f8;
        uVar42 = 0x28;
LAB_140040386:
        FUN_14046c120(pcVar22,uVar42,ppuVar43);
                    /* WARNING: Does not return */
        pcVar13 = (code *)invalidInstructionException();
        (*pcVar13)();
      }
      if (*piVar30 != 0x2d) {
        if (0xfd < uVar39) {
          uVar39 = *puVar1;
        }
        if (0xfffffffffffff82e < (uVar39 - local_6b8) - 0x7d5) {
          local_460 = (ulonglong *)0x0;
          local_a8 = 0;
          puVar23 = (ulonglong *)
                    FUN_14004081e(param_4,uVar46,&PTR_s____cargo_registry_src_index_crat_1404d42c8);
          uVar39 = local_a8;
          if (0x3b < local_a8) {
            uVar39 = local_458;
          }
          if (uVar39 != 0) {
            puVar24 = &local_a8;
            if (0x3b < local_a8) {
              puVar24 = &local_458;
            }
            *puVar24 = 0;
          }
          puVar24 = (ulonglong *)((longlong)puVar23 + uVar46 * 4);
          lVar25 = 0;
          uVar39 = 0;
          do {
            puVar49 = puVar23;
            if (uVar46 * 4 == lVar25) {
              uVar39 = 0;
              goto LAB_14003f259;
            }
            uVar26 = uVar39 - 1;
            lVar25 = lVar25 + 4;
            lVar48 = uVar39 * 4;
            uVar39 = uVar26;
          } while (*(int *)((longlong)puVar24 + lVar48 + -4) != 0x2d);
          uVar39 = uVar46 + uVar26;
          if (uVar39 == 0) {
            uVar39 = 0;
LAB_14003f26e:
            uVar19 = 0;
            uVar21 = 0x48;
            local_6e0 = 0x80;
            local_678 = uVar39 & 0xffffffff;
            do {
              iVar47 = (int)*puVar49;
              if (0x19 < iVar47 - 0x61U && 9 < iVar47 - 0x30U) goto LAB_14003fe5f;
              uVar33 = iVar47 - 0x61U;
              if (iVar47 - 0x30U < 10) {
                uVar33 = iVar47 - 0x16;
              }
              uVar46 = 1;
              uVar38 = 0x24;
              uVar29 = uVar19;
              while( true ) {
                puVar49 = (ulonglong *)((longlong)puVar49 + 4);
                uVar20 = (uint)(uVar33 * uVar46);
                if (((int)(uVar33 * uVar46 >> 0x20) != 0) ||
                   (bVar50 = CARRY4(uVar29,uVar20), uVar29 = uVar29 + uVar20, bVar50))
                goto LAB_14003fe5f;
                uVar20 = uVar38 - uVar21;
                if (uVar21 + 0x1a <= uVar38) {
                  uVar20 = 0x1a;
                }
                if (uVar38 <= uVar21) {
                  uVar20 = 1;
                }
                if (uVar33 < uVar20) break;
                uVar46 = uVar46 * (0x24 - uVar20);
                if (((int)(uVar46 >> 0x20) != 0) || (puVar49 == puVar24)) goto LAB_14003fe5f;
                uVar46 = uVar46 & 0xffffffff;
                uVar38 = uVar38 + 0x24;
                iVar47 = *(int *)puVar49;
                bVar50 = 9 < iVar47 - 0x30U;
                uVar33 = iVar47 - 0x16;
                if (bVar50) {
                  uVar33 = iVar47 - 0x61U;
                }
                if (bVar50 && 0x19 < iVar47 - 0x61U) goto LAB_14003fe5f;
              }
              uVar21 = (int)local_678 + 1;
              if (uVar21 == 0) {
                FUN_14046c3c0(&PTR_s____cargo_registry_src_index_crat_1404d4370);
                    /* WARNING: Does not return */
                pcVar13 = (code *)invalidInstructionException();
                (*pcVar13)();
              }
              uVar33 = 2;
              if (uVar19 == 0) {
                uVar33 = 700;
              }
              iVar47 = 0;
              uVar46 = (ulonglong)(uVar29 - uVar19) / (ulonglong)uVar33;
              uVar19 = (int)(uVar46 / uVar21) + (int)uVar46;
              uVar46 = (ulonglong)uVar19;
              if (0x1c7 < uVar19) {
                iVar47 = 0;
                do {
                  uVar33 = (uint)uVar46;
                  auVar12._8_8_ = 0;
                  auVar12._0_8_ = uVar46 & 0xffffffff;
                  uVar46 = SUB168(auVar12 * ZEXT816(0x750750754000000),8);
                  uVar19 = SUB164(auVar12 * ZEXT816(0x750750754000000),8);
                  iVar47 = iVar47 + 0x24;
                } while (0x3e57 < uVar33);
              }
              local_678 = (ulonglong)uVar21;
              uVar46 = (ulonglong)uVar29 % (ulonglong)uVar21;
              bVar50 = CARRY4(local_6e0,uVar29 / uVar21);
              local_6e0 = local_6e0 + uVar29 / uVar21;
              if ((bVar50) || ((local_6e0 ^ 0xd800) - 0x110000 < 0xffef0800)) goto LAB_14003fe5f;
              uVar26 = local_a8;
              puVar31 = &local_458;
              if (0x3b < local_a8) {
                uVar26 = local_458;
                puVar31 = local_450;
              }
              if (uVar26 != 0) {
                lVar25 = 0;
                do {
                  if (uVar46 <= *(ulonglong *)((longlong)puVar31 + lVar25)) {
                    *(ulonglong *)((longlong)puVar31 + lVar25) =
                         *(ulonglong *)((longlong)puVar31 + lVar25) + 1;
                  }
                  lVar25 = lVar25 + 0x10;
                } while (uVar26 * 0x10 != lVar25);
              }
              if (local_a8 < 0x3c) {
                puVar31 = &local_a8;
                uVar26 = local_a8;
                puVar34 = &local_458;
                if (local_a8 == 0x3b) {
                  FUN_14046dba8(&local_460);
                  puVar31 = &local_458;
                  uVar26 = local_458;
                  puVar34 = local_450;
                }
                puVar34[uVar26 * 2] = uVar46;
                *(uint *)(puVar34 + uVar26 * 2 + 1) = local_6e0;
                *puVar31 = *puVar31 + 1;
              }
              else {
                if (local_458 == local_a8) {
                  FUN_14046dba8(&local_460);
                }
                local_450[local_458 * 2] = uVar46;
                *(uint *)(local_450 + local_458 * 2 + 1) = local_6e0;
                local_458 = local_458 + 1;
              }
              uVar21 = iVar47 + (uVar19 * 0x24 & 0xffff) / (uVar19 + 0x26 & 0xffff);
              uVar19 = (int)uVar46 + 1;
            } while (puVar49 != puVar24);
          }
          else {
            if (uVar46 < uVar46 + uVar26 + 1) {
              FUN_14046c060();
                    /* WARNING: Does not return */
              pcVar13 = (code *)invalidInstructionException();
              (*pcVar13)();
            }
            uVar46 = ~uVar26;
            puVar49 = (ulonglong *)((longlong)puVar24 + (4 - lVar25));
LAB_14003f259:
            if (uVar46 != 0) {
              puVar24 = (ulonglong *)((longlong)puVar49 + uVar46 * 4);
              goto LAB_14003f26e;
            }
          }
          puVar24 = &local_458;
          uVar46 = local_a8;
          if (0x3b < local_a8) {
            puVar24 = local_450;
            uVar46 = local_458;
          }
          if (1 < uVar46) {
            if (uVar46 < 0x15) {
              puVar49 = puVar24 + 2;
              lVar25 = 0x10;
              do {
                uVar26 = *puVar49;
                if (uVar26 < puVar49[-2]) {
                  uVar36 = puVar49[1];
                  lVar48 = lVar25;
                  do {
                    puVar6 = (undefined8 *)((longlong)puVar24 + lVar48 + -0x10);
                    uVar42 = puVar6[1];
                    *(undefined8 *)((longlong)puVar24 + lVar48) = *puVar6;
                    ((undefined8 *)((longlong)puVar24 + lVar48))[1] = uVar42;
                    if (lVar48 == 0x10) {
                      puVar31 = puVar24;
                      goto LAB_14003f98e;
                    }
                    lVar3 = lVar48 + -0x10;
                    lVar14 = lVar48 + -0x20;
                    lVar48 = lVar3;
                  } while (uVar26 < *(ulonglong *)((longlong)puVar24 + lVar14));
                  puVar31 = (ulonglong *)(lVar3 + (longlong)puVar24);
LAB_14003f98e:
                  *puVar31 = uVar26;
                  *(int *)(puVar31 + 1) = (int)uVar36;
                }
                puVar49 = puVar49 + 2;
                lVar25 = lVar25 + 0x10;
              } while (puVar49 != puVar24 + uVar46 * 2);
            }
            else {
              FUN_1400416ae();
            }
          }
          puVar24 = &local_458;
          uVar46 = local_a8;
          if (0x3b < local_a8) {
            puVar24 = local_450;
            uVar46 = local_458;
          }
          if (puVar23 != (ulonglong *)0x0) {
            local_480 = 0;
            local_570 = 0;
            uVar42 = FUN_140041482(&local_570,uVar46 + uVar39);
            FUN_14003b3a2(uVar42);
            if (local_480 < 0x3c) {
              puVar35 = local_56c;
              puVar49 = &local_480;
              uVar36 = 0x3b;
              uVar26 = local_480;
            }
            else {
              puVar49 = &local_568;
              uVar26 = local_568;
              uVar36 = local_480;
              puVar35 = local_560;
            }
            puVar31 = (ulonglong *)((longlong)puVar23 + uVar39 * 4);
            uVar39 = uVar36 - uVar26;
            if (uVar36 < uVar26 || uVar39 == 0) {
              uVar39 = 0;
              uVar37 = 0;
            }
            else {
              uVar37 = 0;
              uVar45 = 0;
              puVar34 = puVar23;
              do {
                if (uVar37 < uVar46) {
                  lVar25 = uVar37 * 2;
                  if (uVar45 != puVar24[lVar25]) {
                    if (puVar34 == puVar31) {
                      do {
                    /* WARNING: Do nothing block with infinite loop */
                      } while( true );
                    }
                    goto LAB_14003f676;
                  }
                  uVar37 = uVar37 + 1;
                  puVar40 = puVar24 + lVar25 + 1;
                  puVar23 = puVar34;
                }
                else {
                  if (puVar34 == puVar31) {
                    *puVar49 = uVar26 + uVar45;
                    goto LAB_14003f7c1;
                  }
LAB_14003f676:
                  puVar23 = (ulonglong *)((longlong)puVar34 + 4);
                  puVar40 = puVar34;
                }
                *(int *)(puVar35 + uVar45 * 4 + uVar26 * 4) = (int)*puVar40;
                uVar45 = uVar45 + 1;
                puVar34 = puVar23;
              } while ((uVar26 - uVar36) + uVar45 != 0);
              uVar26 = uVar36;
            }
            *puVar49 = uVar26;
            do {
              puVar49 = &local_480;
              if (uVar37 < uVar46) {
                lVar25 = uVar37 * 2;
                if (uVar39 != puVar24[lVar25]) {
                  if (puVar23 == puVar31) {
                    do {
                    /* WARNING: Do nothing block with infinite loop */
                    } while( true );
                  }
                  goto LAB_14003f6ee;
                }
                uVar37 = uVar37 + 1;
                puVar34 = puVar23;
                puVar23 = puVar24 + lVar25 + 1;
              }
              else {
                if (puVar23 == puVar31) goto LAB_14003f7c1;
LAB_14003f6ee:
                puVar34 = (ulonglong *)((longlong)puVar23 + 4);
              }
              uVar26 = *puVar23;
              if (local_480 < 0x3c) {
                uVar36 = local_480;
                puVar35 = local_56c;
                if (local_480 == 0x3b) {
                  FUN_14046db47(&local_570);
                  puVar49 = &local_568;
                  uVar36 = local_568;
                  puVar35 = local_560;
                }
                *(int *)(puVar35 + uVar36 * 4) = (int)uVar26;
                *puVar49 = *puVar49 + 1;
              }
              else {
                if (local_568 == local_480) {
                  FUN_14046db47(&local_570);
                }
                *(int *)(local_560 + local_568 * 4) = (int)uVar26;
                local_568 = local_568 + 1;
              }
              uVar39 = uVar39 + 1;
              puVar23 = puVar34;
            } while( true );
          }
LAB_14003fe5f:
          param_1[1] = 0x100;
          *param_1 = 0;
          goto LAB_14003fe73;
        }
      }
    }
    else if (local_6d8 != 0xfffd) {
      uVar46 = *puVar4;
      if (uVar46 < 0xfe) {
        lVar25 = param_4 + 4;
        puVar23 = puVar4;
        if (uVar46 == 0xfd) {
          FUN_14046d796(param_4);
          uVar46 = *(ulonglong *)(param_4 + 8);
          lVar25 = *(longlong *)(param_4 + 0x10);
          puVar23 = puVar1;
        }
        *(uint *)(lVar25 + uVar46 * 4) = local_6d8;
        *puVar23 = *puVar23 + 1;
      }
      else {
        uVar39 = *puVar1;
        if (uVar39 == uVar46) {
          FUN_14046d796(param_4);
          uVar39 = *(ulonglong *)(param_4 + 8);
        }
        *(uint *)(*(longlong *)(param_4 + 0x10) + uVar39 * 4) = local_6d8;
        *(longlong *)(param_4 + 8) = *(longlong *)(param_4 + 8) + 1;
      }
      goto LAB_14003e95d;
    }
  }
LAB_14003fe49:
  param_1[1] = 0x100;
  *param_1 = 0;
LAB_14003fe9a:
  if (local_618 < 0x12) {
    return;
  }
  uVar42 = 4;
  uVar44 = 4;
  goto LAB_14003fec0;
LAB_14003f7c1:
  uVar46 = *puVar4;
  uVar39 = uVar46;
  if (0xfd < uVar46) {
    uVar39 = *puVar1;
  }
  if (local_6b8 < uVar39) {
    puVar23 = puVar4;
    if (0xfd < uVar46) {
      puVar23 = puVar1;
    }
    *puVar23 = local_6b8;
  }
  uVar46 = local_480;
  puVar35 = local_56c;
  if (0x3b < local_480) {
    uVar46 = local_568;
    puVar35 = local_560;
  }
  cVar16 = FUN_140040ae2(param_2,param_4,local_6b8,puVar35,uVar46);
  if (cVar16 == '\0') {
    if (0x3b < local_480) {
      FUN_1400011d8(local_480,local_560,4,4);
    }
    if (0x3b < local_a8) {
      FUN_1400011d8(local_a8,local_450,8,0x10);
    }
LAB_14003efc8:
    FUN_14004081e(param_4,local_6b8,&PTR_s____cargo_registry_src_index_crat_1404d42e0);
    cVar16 = FUN_140040873(param_2);
    if (cVar16 == '\0') {
      if (local_6d8 != 0xffffffff) {
        uVar46 = *puVar4;
        if (uVar46 < 0xfe) {
          lVar25 = param_4 + 4;
          puVar23 = puVar4;
          if (uVar46 == 0xfd) {
            FUN_14046d796(param_4);
            uVar46 = *(ulonglong *)(param_4 + 8);
            lVar25 = *(longlong *)(param_4 + 0x10);
            puVar23 = puVar1;
          }
          *(undefined4 *)(lVar25 + uVar46 * 4) = 0x2e;
          *puVar23 = *puVar23 + 1;
        }
        else {
          uVar39 = *puVar1;
          if (uVar39 == uVar46) {
            FUN_14046d796(param_4);
            uVar39 = *(ulonglong *)(param_4 + 8);
          }
          *(undefined4 *)(*(longlong *)(param_4 + 0x10) + uVar39 * 4) = 0x2e;
          *(longlong *)(param_4 + 8) = *(longlong *)(param_4 + 8) + 1;
        }
        local_6b8 = *puVar4;
        if (0xfd < local_6b8) {
          local_6b8 = *puVar1;
        }
        uVar46 = *puVar5;
        if (uVar46 < 9) {
          puVar24 = puVar5;
          puVar23 = puVar2;
          if (uVar46 == 8) {
            FUN_14046d948(param_5);
            uVar46 = *(ulonglong *)(param_5 + 8);
            puVar23 = *(ulonglong **)(param_5 + 0x10);
            puVar24 = puVar2;
          }
          puVar23[uVar46 * 3] = 2;
          *puVar24 = *puVar24 + 1;
        }
        else {
          uVar39 = *puVar2;
          if (uVar39 == uVar46) {
            FUN_14046d948(param_5);
            uVar39 = *(ulonglong *)(param_5 + 8);
          }
          *(undefined8 *)(*(longlong *)(param_5 + 0x10) + uVar39 * 0x18) = 2;
          *(longlong *)(param_5 + 8) = *(longlong *)(param_5 + 8) + 1;
        }
        goto LAB_14003e95d;
      }
      if (0x11 < local_618) {
        FUN_1400011d8();
      }
joined_r0x00014003fc06:
      bVar50 = false;
      bVar15 = true;
      param_6 = local_6c8;
      if (bVar11) goto LAB_14003fed8;
      goto LAB_14003e381;
    }
    goto LAB_14003fe49;
  }
  param_1[1] = 0x100;
  *param_1 = 0;
  if (0x3b < local_480) {
    FUN_1400011d8(local_480,local_560,4,4);
  }
LAB_14003fe73:
  if (0x3b < local_a8) {
    FUN_1400011d8(local_a8,local_450,8,0x10);
  }
  goto LAB_14003fe9a;
LAB_14003fed8:
  uVar46 = *(ulonglong *)(param_4 + 0x3f8);
  lVar25 = param_4 + 4;
  if (0xfd < uVar46) {
    lVar25 = *(longlong *)(param_4 + 0x10);
    uVar46 = *(ulonglong *)(param_4 + 8);
  }
  if (uVar46 != 0) {
    plVar10 = (longlong *)param_2[6];
    lVar48 = 0;
    do {
      uVar19 = *(uint *)(lVar25 + lVar48);
      if (0xd7ff < uVar19 - 0x11000 &&
          ((0x8ff < uVar19 - 0xff00 && 0x20fff < uVar19 - 0x1f000) &&
          (0xf21c < uVar19 - 0x900 && 0x58f < uVar19))) {
        uVar21 = 0xffff;
        if ((char)plVar10[6] != '\0') {
          uVar21 = 0xfff;
        }
        if (uVar21 < uVar19) {
          bVar17 = FUN_1400426c7(plVar10);
        }
        else {
          bVar17 = *(byte *)(plVar10[2] +
                            (ulonglong)(uVar19 & 0x3f) +
                            (ulonglong)*(ushort *)(*plVar10 + (ulonglong)(uVar19 >> 6) * 2));
        }
        if ((0x2022U >> (bVar17 & 0x1f) & 1) != 0) {
          uVar46 = *(ulonglong *)(param_4 + 0x3f8);
          if (0xfd < *(ulonglong *)(param_4 + 0x3f8)) {
            local_698 = *(uint **)(param_4 + 0x10);
            uVar46 = *(ulonglong *)(param_4 + 8);
          }
          goto LAB_140040001;
        }
      }
      lVar48 = lVar48 + 4;
    } while (uVar46 * 4 != lVar48);
  }
  uVar32 = 0;
  goto LAB_14003ffbf;
LAB_140040001:
  do {
    puVar41 = local_698;
    uVar32 = 1;
    if (uVar46 == 0) break;
    lVar25 = -4;
    uVar39 = 0;
    do {
      uVar19 = local_698[uVar39];
      if (uVar19 == 0x2e) {
        local_698 = (uint *)((longlong)local_698 - lVar25);
        uVar26 = ~uVar39 + uVar46;
        goto LAB_14004006c;
      }
      uVar39 = uVar39 + 1;
      lVar48 = uVar46 * 4 + lVar25;
      lVar25 = lVar25 + -4;
    } while (lVar48 != 0);
    local_698 = (uint *)&DAT_00000004;
    uVar26 = 0;
    uVar39 = uVar46;
LAB_14004006c:
    if (uVar39 != 0) {
      uVar21 = *puVar41;
      uVar33 = 0xffff;
      if ((char)plVar10[6] != '\0') {
        uVar33 = 0xfff;
      }
      if (uVar33 < uVar21) {
        uVar21 = FUN_1400426c7(plVar10);
      }
      else {
        uVar21 = (uint)*(byte *)(plVar10[2] +
                                (ulonglong)(uVar21 & 0x3f) +
                                (ulonglong)*(ushort *)(*plVar10 + (ulonglong)(uVar21 >> 6) * 2));
      }
      if ((0x2003U >> (uVar21 & 0x1f) & 1) == 0) {
LAB_1400402bf:
        param_1[1] = 0x100;
        *param_1 = 0;
        return;
      }
      lVar25 = uVar39 * -4;
      do {
        lVar48 = lVar25;
        uVar39 = uVar39 - 1;
        if (uVar39 == 0) goto LAB_1400402a9;
        uVar33 = puVar41[uVar39];
        uVar29 = 0xffff;
        if ((char)plVar10[6] != '\0') {
          uVar29 = 0xfff;
        }
        if (uVar29 < uVar33) {
          bVar17 = FUN_1400426c7(plVar10);
        }
        else {
          bVar17 = *(byte *)(plVar10[2] +
                            (ulonglong)(uVar33 & 0x3f) +
                            (ulonglong)*(ushort *)(*plVar10 + (ulonglong)(uVar33 >> 6) * 2));
        }
        lVar25 = lVar48 + 4;
      } while (bVar17 == 0x11);
      uVar33 = 1 << (bVar17 & 0x1f);
      if ((char)uVar21 == '\0') {
        if ((uVar33 & 5) == 0) goto LAB_1400402bf;
        if (lVar25 != -4) {
          lVar25 = 8;
          do {
            uVar21 = *(uint *)((longlong)puVar41 + lVar25 + -4);
            uVar33 = 0xffff;
            if ((char)plVar10[6] != '\0') {
              uVar33 = 0xfff;
            }
            if (uVar33 < uVar21) {
              bVar17 = FUN_1400426c7(plVar10);
            }
            else {
              bVar17 = *(byte *)(plVar10[2] +
                                (ulonglong)(uVar21 & 0x3f) +
                                (ulonglong)*(ushort *)(*plVar10 + (ulonglong)(uVar21 >> 6) * 2));
            }
            if ((0x6045dU >> (bVar17 & 0x1f) & 1) == 0) goto LAB_1400402bf;
            lVar25 = lVar25 + 4;
          } while (lVar48 + lVar25 != 0);
        }
      }
      else {
        if ((uVar33 & 0x2026) == 0) goto LAB_1400402bf;
        if (lVar25 != -4) {
          lVar25 = 8;
          cVar16 = '\0';
          cVar27 = '\0';
          do {
            uVar21 = *(uint *)((longlong)puVar41 + lVar25 + -4);
            uVar33 = 0xffff;
            if ((char)plVar10[6] != '\0') {
              uVar33 = 0xfff;
            }
            if (uVar33 < uVar21) {
              bVar18 = FUN_1400426c7(plVar10);
            }
            else {
              bVar18 = *(byte *)(plVar10[2] +
                                (ulonglong)(uVar21 & 0x3f) +
                                (ulonglong)*(ushort *)(*plVar10 + (ulonglong)(uVar21 >> 6) * 2));
            }
            if ((0x6247eU >> (bVar18 & 0x1f) & 1) == 0) goto LAB_1400402bf;
            if (cVar16 == '\0') {
              cVar16 = '\x01';
              cVar28 = '\x01';
              if (bVar18 != 2) {
                if (bVar18 == 5) {
                  cVar27 = '\x02';
                }
                cVar16 = (bVar18 == 5) * '\x02';
                cVar28 = cVar27;
              }
            }
            else {
              cVar28 = cVar27;
              if (cVar16 == '\x01') {
                cVar16 = '\x01';
                if (bVar18 == 5) goto LAB_1400402bf;
              }
              else {
                cVar16 = '\x02';
                if (bVar18 == 2) goto LAB_1400402bf;
              }
            }
            lVar25 = lVar25 + 4;
            cVar27 = cVar28;
          } while (lVar48 + lVar25 != 0);
          if (cVar28 == '\x02') {
            if (bVar17 == 2) goto LAB_1400402bf;
          }
          else if ((cVar28 == '\x01') && (bVar17 == 5)) goto LAB_1400402bf;
        }
      }
    }
LAB_1400402a9:
    uVar32 = 1;
    uVar46 = uVar26;
  } while (uVar19 == 0x2e);
LAB_14003ffbf:
  *param_1 = local_6a8;
  *(undefined1 *)(param_1 + 1) = uVar32;
  *(undefined1 *)((longlong)param_1 + 9) = 0;
  return;
}


