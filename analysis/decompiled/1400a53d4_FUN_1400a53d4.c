// FUN_1400a53d4 @ 1400a53d4 size=3317

void FUN_1400a53d4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,ulonglong *param_4,
                  undefined4 param_5,undefined4 param_6)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined **ppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  longlong lVar18;
  ushort uVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined **ppuVar26;
  undefined8 in_R11;
  undefined7 uVar27;
  longlong lVar28;
  char *pcVar29;
  bool bVar30;
  undefined1 local_449 [9];
  size_t local_440;
  ulonglong local_438;
  ulonglong local_430;
  ulonglong local_428;
  ulonglong local_420;
  undefined4 local_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  ulonglong local_408;
  ulonglong local_400;
  void *local_3f8;
  ulonglong local_3f0;
  uint local_3e8;
  uint local_3e4;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  ulonglong local_3c0;
  ulonglong local_3b8;
  longlong local_3b0;
  ulonglong uStack_3a8;
  undefined8 local_3a0;
  undefined8 *local_358;
  ulonglong local_350;
  ulonglong local_348;
  undefined8 *local_340;
  longlong local_338;
  undefined8 *local_330;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined8 local_320;
  undefined8 local_318;
  longlong local_310;
  undefined8 *local_308;
  ushort local_300;
  undefined8 local_2f8;
  undefined2 local_2f0;
  undefined1 local_2ee;
  ulonglong local_2e8;
  ulonglong local_2e0;
  ulonglong local_2d8;
  longlong local_2d0;
  undefined8 *local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  int *local_2b0;
  undefined8 *local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_290 [11];
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  ulonglong local_218;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  ulonglong local_1d8;
  undefined1 local_1d0 [360];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  
  FUN_140469a10(local_1d0,param_2,0x168);
  local_58 = param_3[2];
  local_68 = *param_3;
  uStack_60 = param_3[1];
  local_1d8 = param_4[4];
  local_1f8 = (undefined4)*param_4;
  uStack_1f4 = *(undefined4 *)((longlong)param_4 + 4);
  uVar9 = *param_4;
  iStack_1f0 = (int)param_4[1];
  uStack_1ec = *(undefined4 *)((longlong)param_4 + 0xc);
  local_1e8 = (undefined4)param_4[2];
  uStack_1e4 = *(undefined4 *)((longlong)param_4 + 0x14);
  uStack_1e0 = (undefined4)param_4[3];
  uStack_1dc = *(undefined4 *)((longlong)param_4 + 0x1c);
  local_50 = param_5;
  local_4c = param_6;
  local_2b8 = *param_1;
  local_2c0 = param_1[1];
  pcVar29 = "ok";
  if ((uVar9 & 1) != 0) {
    pcVar29 = "error";
  }
  if (uVar9 != 1) {
    local_2a8 = (undefined8 *)0x0;
    uStack_2a0 = 0;
    uVar8 = param_4[2];
    uVar13 = param_4[3];
    uVar14 = param_4[4];
    if (iStack_1f0 == 1) {
      puVar23 = &DAT_1404e7d10;
    }
    else {
      puVar23 = &DAT_1404e7e08;
    }
    puVar21 = local_290;
    for (lVar12 = 0xb; lVar12 != 0; lVar12 = lVar12 + -1) {
      *puVar21 = *puVar23;
      puVar23 = puVar23 + 1;
      puVar21 = puVar21 + 1;
    }
LAB_1400a555c:
    local_358 = (undefined8 *)0x0;
    local_340 = (undefined8 *)0x0;
    local_338 = 8;
    local_330 = local_2a8;
    uStack_328 = (undefined4)uStack_2a0;
    uStack_324 = uStack_2a0._4_4_;
    local_320 = 8;
    local_318 = 0;
    local_310 = 2;
    local_308 = (undefined8 *)0x0;
    local_300 = 0;
    local_2f8 = 0;
    local_2f0 = 200;
    local_2ee = 2;
    local_2e8 = uVar8;
    local_2e0 = uVar13;
    local_2d8 = uVar14;
    FUN_14003037b(&local_3e0,pcVar29,uVar9 * 3 + 2);
    uVar17 = local_3c0;
    uVar14 = uStack_3c8;
    uVar13 = local_3d0;
    uVar8 = uStack_3d8;
    uVar9 = local_3e0;
    if ((char)local_3c0 == '\x02') {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404f6d20;
      goto LAB_1400a5fbd;
    }
    FUN_14002dedd(&local_3e0,"T",0xe,&local_238,&DAT_14056b210);
    if ((char)local_3d0 == -1) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404e6f28;
      pcVar29 = "static str is invalid name";
      ppuVar26 = (undefined **)&DAT_14053ec68;
      puVar23 = (undefined8 *)local_449;
      uVar10 = 0x1a;
      goto LAB_1400a5fda;
    }
    local_408 = local_3d0;
    local_418 = (undefined4)local_3e0;
    uStack_414 = local_3e0._4_4_;
    uStack_410 = (undefined4)uStack_3d8;
    uStack_40c = uStack_3d8._4_4_;
    cVar6 = FUN_14003114c();
    uVar24 = local_408;
    if (cVar6 != '\0') {
      (**(code **)(uVar9 + 0x20))(uVar14,uVar8,uVar13);
      goto LAB_1400a6044;
    }
    local_438 = uVar13;
    local_420 = uVar9;
    local_428 = uVar14;
    local_430 = uVar8;
    local_400 = uVar17;
    local_2c8 = local_358;
    cVar6 = (char)local_408;
    if (local_358 != (undefined8 *)0x2) {
      local_3e0 = (ulonglong)((char)local_408 != '\x02');
      uVar20 = 0x84222325;
      lVar12 = 0;
      do {
        pbVar1 = (byte *)((longlong)&local_3e0 + lVar12);
        lVar12 = lVar12 + 1;
        uVar20 = (uVar20 ^ *pbVar1) * 0x1b3;
      } while (lVar12 != 8);
      uVar27 = (undefined7)((ulonglong)in_R11 >> 8);
      if ((char)local_408 == '\x02') {
        local_3e0 = (ulonglong)(byte)local_418;
        lVar12 = 0;
        do {
          pbVar1 = (byte *)((longlong)&local_3e0 + lVar12);
          lVar12 = lVar12 + 1;
          uVar20 = (uVar20 ^ *pbVar1) * 0x1b3;
        } while (lVar12 != 8);
        uVar9 = CONCAT71(uVar27,2);
      }
      else {
        lVar12 = CONCAT44(uStack_40c,uStack_410);
        if ((local_408 & 1) == 0) {
          if (lVar12 != 0) {
            lVar18 = 0;
            do {
              uVar20 = (uVar20 ^ (byte)(&DAT_14056b210)
                                       [*(byte *)(CONCAT44(uStack_414,local_418) + lVar18)]) * 0x1b3
              ;
              lVar18 = lVar18 + 1;
            } while (lVar12 != lVar18);
          }
          uVar9 = 0;
        }
        else {
          uVar9 = CONCAT71(uVar27,1);
          if (lVar12 != 0) {
            lVar18 = 0;
            do {
              uVar20 = (uVar20 ^ *(byte *)(CONCAT44(uStack_414,local_418) + lVar18)) * 0x1b3;
              lVar18 = lVar18 + 1;
            } while (lVar12 != lVar18);
          }
        }
      }
      goto LAB_1400a593a;
    }
    local_3e0 = local_350 ^ 0x736f6d6570736575;
    local_3d0 = local_348 ^ 0x646f72616e646f6d;
    uStack_3d8 = local_350 ^ 0x6c7967656e657261;
    uStack_3c8 = local_348 ^ 0x7465646279746573;
    local_3c0 = local_350;
    local_3b8 = local_348;
    local_3b0 = 0;
    uStack_3a8 = 0;
    local_3a0 = 0;
    uVar9 = CONCAT71((int7)((ulonglong)&local_3e0 >> 8),(char)local_408);
    local_3f0 = (ulonglong)((char)local_408 != '\x02');
    FUN_140030418(&local_3e0,&local_3f0,8);
    if (cVar6 == '\x02') {
      local_3f0 = (ulonglong)(byte)local_418;
      puVar16 = &local_3f0;
      lVar12 = 8;
LAB_1400a582b:
      FUN_140030418(&local_3e0,puVar16,lVar12);
    }
    else {
      puVar16 = (ulonglong *)CONCAT44(uStack_414,local_418);
      lVar12 = CONCAT44(uStack_40c,uStack_410);
      if ((uVar24 & 1) != 0) goto LAB_1400a582b;
      if (lVar12 != 0) {
        lVar18 = 0;
        do {
          local_3f0 = CONCAT71(local_3f0._1_7_,
                               (&DAT_14056b210)[*(byte *)((longlong)puVar16 + lVar18)]);
          FUN_140030418(&local_3e0,&local_3f0,1);
          lVar18 = lVar18 + 1;
        } while (lVar12 != lVar18);
      }
    }
    uVar25 = local_3b0 << 0x38 | uStack_3a8;
    uVar13 = uStack_3c8 ^ uVar25;
    uVar24 = local_3e0 + local_3d0;
    uVar8 = (local_3d0 << 0xd | local_3d0 >> 0x33) ^ uVar24;
    uVar14 = (uVar13 << 0x10 | uVar13 >> 0x30) ^ uStack_3d8 + uVar13;
    uVar17 = uStack_3d8 + uVar13 + uVar8;
    uVar24 = (uVar24 << 0x20 | uVar24 >> 0x20) + uVar14;
    uVar8 = (uVar8 << 0x11 | uVar8 >> 0x2f) ^ uVar17;
    uVar13 = (uVar14 << 0x15 | uVar14 >> 0x2b) ^ uVar24;
    uVar24 = (uVar24 ^ uVar25) + uVar8;
    uVar14 = ((uVar17 << 0x20 | uVar17 >> 0x20) ^ 0xff) + uVar13;
    uVar8 = (uVar8 << 0xd | uVar8 >> 0x33) ^ uVar24;
    uVar13 = (uVar13 << 0x10 | uVar13 >> 0x30) ^ uVar14;
    uVar14 = uVar14 + uVar8;
    uVar17 = (uVar24 << 0x20 | uVar24 >> 0x20) + uVar13;
    uVar8 = (uVar8 << 0x11 | uVar8 >> 0x2f) ^ uVar14;
    uVar13 = (uVar13 << 0x15 | uVar13 >> 0x2b) ^ uVar17;
    uVar17 = uVar17 + uVar8;
    uVar14 = (uVar14 << 0x20 | uVar14 >> 0x20) + uVar13;
    uVar8 = (uVar8 << 0xd | uVar8 >> 0x33) ^ uVar17;
    uVar13 = (uVar13 << 0x10 | uVar13 >> 0x30) ^ uVar14;
    uVar14 = uVar14 + uVar8;
    uVar17 = (uVar17 << 0x20 | uVar17 >> 0x20) + uVar13;
    uVar8 = (uVar8 << 0x11 | uVar8 >> 0x2f) ^ uVar14;
    uVar13 = (uVar13 << 0x15 | uVar13 >> 0x2b) ^ uVar17;
    lVar12 = (uVar14 << 0x20 | uVar14 >> 0x20) + uVar13;
    uVar8 = (uVar8 << 0xd | uVar8 >> 0x33) ^ uVar17 + uVar8;
    lVar18 = lVar12 + uVar8;
    uVar20 = (uint)((ulonglong)lVar18 >> 0x20) ^ (uint)lVar18 ^
             ((uint)(uVar13 >> 0x10) ^ (uint)((ulonglong)lVar12 >> 0x20)) >> 0xb ^
             (uint)(uVar8 >> 0x2f);
    uVar9 = uVar9 & 0xffffffff;
LAB_1400a593a:
    uVar3 = local_300;
    puVar23 = local_308;
    lVar12 = local_310;
    uVar20 = uVar20 & 0x7fff;
    puVar21 = (undefined8 *)(ulonglong)(uVar20 & local_300);
    local_3f8 = (void *)CONCAT44(uStack_414,local_418);
    local_440 = CONCAT44(uStack_40c,uStack_410);
    local_449._1_8_ = local_330;
    uVar8 = 0;
    local_3e4 = (uint)uVar9 & 0xff;
    lVar18 = local_338;
    do {
      do {
        puVar15 = puVar21;
        puVar21 = (undefined8 *)0x0;
      } while (puVar23 <= puVar15);
      puVar21 = (undefined8 *)(ulonglong)*(ushort *)(lVar12 + (longlong)puVar15 * 4);
      uVar19 = (ushort)uVar20;
      if (puVar21 == (undefined8 *)0xffff) {
        FUN_14002ee93(&local_3e0,&local_418);
        uVar13 = local_420;
        uVar8 = local_430;
        uVar9 = local_438;
        if ((undefined8 *)0x7fff < (ulonglong)local_449._1_8_) {
LAB_1400a6005:
          (**(code **)(local_420 + 0x20))(local_428,local_430,local_438);
          if (local_3e0 != 0) {
            (**(code **)(local_3e0 + 0x20))(uStack_3c8,uStack_3d8,local_3d0);
          }
          goto LAB_1400a6044;
        }
        if ((undefined8 *)local_449._1_8_ == local_340) {
          FUN_1400313bd(&local_340);
          lVar18 = local_338;
          puVar23 = local_308;
        }
        lVar12 = local_449._1_8_ * 0x68;
        *(undefined8 *)(lVar18 + lVar12) = 0;
        *(ulonglong *)(lVar18 + 0x18 + lVar12) = uVar13;
        *(ulonglong *)(lVar18 + 0x20 + lVar12) = uVar8;
        *(ulonglong *)(lVar18 + 0x28 + lVar12) = uVar9;
        *(ulonglong *)(lVar18 + 0x30 + lVar12) = local_428;
        *(ulonglong *)(lVar18 + 0x38 + lVar12) = local_400;
        puVar16 = (ulonglong *)(lVar18 + 0x40 + lVar12);
        *puVar16 = local_3e0;
        puVar16[1] = uStack_3d8;
        puVar16 = (ulonglong *)(lVar18 + 0x50 + lVar12);
        *puVar16 = local_3d0;
        puVar16[1] = uStack_3c8;
        *(ushort *)(lVar18 + 0x60 + lVar12) = uVar19;
        local_330 = (undefined8 *)(local_449._1_8_ + 1);
        if (puVar15 < puVar23) {
          *(short *)(local_310 + (longlong)puVar15 * 4) = local_449._1_2_;
          *(ushort *)(local_310 + 2 + (longlong)puVar15 * 4) = uVar19;
          puVar23 = (undefined8 *)local_449._1_8_;
          goto LAB_1400a5db5;
        }
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140547a60;
        goto LAB_1400a5ff0;
      }
      uVar2 = *(ushort *)(lVar12 + 2 + (longlong)puVar15 * 4);
      if (((int)puVar15 - (uint)(uVar3 & uVar2) & (uint)uVar3) < uVar8) {
        bVar30 = (int)local_2c8 != 2;
        FUN_14002ee93(&local_3e0,&local_418);
        uVar9 = local_438;
        if ((undefined8 *)0x7fff < (ulonglong)local_449._1_8_) goto LAB_1400a6005;
        if ((undefined8 *)local_449._1_8_ == local_340) {
          FUN_1400313bd(&local_340);
          lVar18 = local_338;
          puVar23 = local_308;
          lVar12 = local_310;
        }
        lVar28 = local_449._1_8_ * 0x68;
        *(undefined8 *)(lVar18 + lVar28) = 0;
        *(ulonglong *)(lVar18 + 0x18 + lVar28) = local_420;
        *(ulonglong *)(lVar18 + 0x20 + lVar28) = local_430;
        *(ulonglong *)(lVar18 + 0x28 + lVar28) = uVar9;
        *(ulonglong *)(lVar18 + 0x30 + lVar28) = local_428;
        *(ulonglong *)(lVar18 + 0x38 + lVar28) = local_400;
        puVar16 = (ulonglong *)(lVar18 + 0x40 + lVar28);
        *puVar16 = local_3e0;
        puVar16[1] = uStack_3d8;
        puVar16 = (ulonglong *)(lVar18 + 0x50 + lVar28);
        *puVar16 = local_3d0;
        puVar16[1] = uStack_3c8;
        *(ushort *)(lVar18 + 0x60 + lVar28) = uVar19;
        local_330 = (undefined8 *)(local_449._1_8_ + 1);
        uVar9 = 0;
        puVar21 = (undefined8 *)local_449._1_8_;
        while( true ) {
          do {
            puVar22 = puVar15;
            puVar15 = (undefined8 *)0x0;
          } while (puVar23 <= puVar22);
          uVar3 = *(ushort *)(lVar12 + (longlong)puVar22 * 4);
          if (uVar3 == 0xffff) break;
          uVar9 = uVar9 + 1;
          uVar19 = *(ushort *)(lVar12 + 2 + (longlong)puVar22 * 4);
          *(short *)(lVar12 + (longlong)puVar22 * 4) = (short)puVar21;
          *(short *)(lVar12 + 2 + (longlong)puVar22 * 4) = (short)uVar20;
          uVar20 = (uint)uVar19;
          puVar21 = (undefined8 *)(ulonglong)uVar3;
          puVar15 = (undefined8 *)((longlong)puVar22 + 1);
        }
        *(short *)(lVar12 + (longlong)puVar22 * 4) = (short)puVar21;
        *(short *)(lVar12 + 2 + (longlong)puVar22 * 4) = (short)uVar20;
        puVar23 = (undefined8 *)0x1;
        if (local_358 != (undefined8 *)0x0) {
          puVar23 = local_358;
        }
        if (0x7f < uVar9) {
          local_358 = puVar23;
        }
        if (0x1ff < uVar8 && bVar30) {
          local_358 = puVar23;
        }
        goto LAB_1400a5db5;
      }
      if (uVar2 == uVar19) {
        if ((ulonglong)local_449._1_8_ <= puVar21) {
          ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140547a48;
          puVar15 = puVar21;
          puVar23 = (undefined8 *)local_449._1_8_;
          goto LAB_1400a5ff0;
        }
        lVar28 = (longlong)puVar21 * 0x68;
        local_2b0 = (int *)(lVar18 + lVar28);
        if (*(longlong *)(lVar18 + 0x40 + lVar28) == 0) {
          if (((char)uVar9 == '\x02') && (*(char *)(lVar18 + lVar28 + 0x48) == (char)local_3f8))
          goto LAB_1400a5d18;
        }
        else if ((char)uVar9 == '\0') {
          if (*(size_t *)(local_2b0 + 0x14) == local_440) {
            if (local_440 == 0) goto LAB_1400a5d18;
            uVar13 = 0;
            while (*(char *)(*(longlong *)(lVar18 + lVar28 + 0x48) + uVar13) ==
                   (&DAT_14056b210)[*(byte *)((longlong)local_3f8 + uVar13)]) {
              uVar13 = uVar13 + 1;
              if (local_440 == uVar13) goto LAB_1400a5d18;
            }
            if (local_440 <= uVar13) goto LAB_1400a5d18;
          }
        }
        else if ((local_3e4 != 2) && (*(size_t *)(lVar18 + lVar28 + 0x50) == local_440)) {
          local_3e8 = (uint)uVar9;
          local_2d0 = lVar18;
          iVar7 = memcmp(*(void **)(lVar18 + lVar28 + 0x48),local_3f8,local_440);
          uVar9 = (ulonglong)local_3e8;
          lVar18 = local_2d0;
          if (iVar7 == 0) goto LAB_1400a5d18;
        }
      }
      uVar8 = uVar8 + 1;
      puVar21 = (undefined8 *)((longlong)puVar15 + 1);
    } while( true );
  }
  uStack_3d8 = FUN_140361f10(0,0x80);
  if (uStack_3d8 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_358 = &local_3e0;
  local_3e0 = 0x80;
  local_3d0 = 0;
  FUN_1400a0dda(param_4 + 1);
  uVar14 = local_3d0;
  uVar13 = uStack_3d8;
  uVar8 = local_3e0;
  if (local_3e0 != 0xffffffffffffffff) {
    local_2a8 = (undefined8 *)0x0;
    uStack_2a0 = 0;
    puVar23 = &DAT_1404e7e08;
    puVar21 = local_290;
    for (lVar12 = 0xb; lVar12 != 0; lVar12 = lVar12 + -1) {
      *puVar21 = *puVar23;
      puVar23 = puVar23 + 1;
      puVar21 = puVar21 + 1;
    }
    FUN_1403d16d4(param_4 + 1);
    goto LAB_1400a555c;
  }
  puVar23 = &local_3e0;
  local_3e0 = uStack_3d8;
  ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404f6d08;
  ppuVar26 = &PTR_FUN_14053e728;
  goto LAB_1400a5fd5;
LAB_1400a5d18:
  puVar23 = (undefined8 *)local_449._1_8_;
  if (*local_2b0 == 1) {
    FUN_1400317fa(&local_358,*(undefined8 *)(local_2b0 + 2));
    puVar23 = local_330;
  }
  if (puVar23 <= puVar21) {
    ppuVar11 = &PTR_s____cargo_registry_src_index_crat_14054a500;
    puVar15 = puVar21;
LAB_1400a5ff0:
    FUN_14046c139(puVar15,puVar23,ppuVar11);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  lVar12 = *(longlong *)(local_338 + 0x18 + lVar28);
  puVar23 = *(undefined8 **)(local_338 + 0x20 + lVar28);
  uVar10 = *(undefined8 *)(local_338 + 0x28 + lVar28);
  uVar4 = *(undefined8 *)(local_338 + 0x30 + lVar28);
  cVar6 = *(char *)(local_338 + 0x38 + lVar28);
  *(ulonglong *)(local_338 + 0x18 + lVar28) = local_420;
  *(ulonglong *)(local_338 + 0x20 + lVar28) = local_430;
  *(ulonglong *)(local_338 + 0x28 + lVar28) = local_438;
  *(ulonglong *)(local_338 + 0x30 + lVar28) = local_428;
  *(ulonglong *)(local_338 + 0x38 + lVar28) = local_400;
  if (cVar6 != '\x02') {
    if (cVar6 == -1) {
LAB_1400a6044:
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140547ac0;
      pcVar29 = "size overflows MAX_SIZE";
      ppuVar26 = (undefined **)&DAT_140549408;
      puVar23 = (undefined8 *)local_449;
      uVar10 = 0x17;
      goto LAB_1400a5fda;
    }
    (**(code **)(lVar12 + 0x20))(uVar4,puVar23,uVar10);
  }
LAB_1400a5db5:
  uVar10 = FUN_14004c6cb(local_290);
  FUN_14003037b(&local_3e0,uVar10,puVar23);
  if ((char)local_3c0 != '\x02') {
    local_218 = local_3c0;
    local_228 = (undefined4)local_3d0;
    uStack_224 = local_3d0._4_4_;
    uStack_220 = (undefined4)uStack_3c8;
    uStack_21c = uStack_3c8._4_4_;
    local_238 = (undefined4)local_3e0;
    uStack_234 = local_3e0._4_4_;
    uStack_230 = (undefined4)uStack_3d8;
    uStack_22c = uStack_3d8._4_4_;
    FUN_140031d32(&local_3e0,&local_358,&DAT_1404e7cf0);
    if ((char)local_3c0 != '\x02') {
      (**(code **)(local_3e0 + 0x20))(uStack_3c8,uStack_3d8,local_3d0);
    }
    FUN_140469a10(&local_3e0,&local_358,0x88);
    FUN_1400a50f6(local_2b8,local_2c0,&local_3e0);
    FUN_1400a60c9(local_290);
    FUN_1400011d8(local_68,uStack_60,1,1);
    FUN_140084d02(local_1d0);
    return;
  }
  ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404f6d38;
LAB_1400a5fbd:
  ppuVar26 = (undefined **)&DAT_140549488;
  puVar23 = (undefined8 *)local_449;
LAB_1400a5fd5:
  pcVar29 = "called `Result::unwrap()` on an `Err` value";
  uVar10 = 0x2b;
LAB_1400a5fda:
  FUN_14046c2c0(pcVar29,uVar10,puVar23,ppuVar26,ppuVar11);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


