// FUN_1403d1a20 @ 1403d1a20 size=3903

void FUN_1403d1a20(ulonglong *param_1,char *param_2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  char cVar11;
  ushort uVar12;
  int iVar13;
  undefined1 (*pauVar14) [16];
  ulonglong uVar15;
  undefined1 (*pauVar16) [16];
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  byte bVar21;
  undefined1 (*pauVar22) [16];
  ulonglong *puVar23;
  undefined8 *puVar24;
  undefined1 (*pauVar25) [16];
  ulonglong *puVar26;
  undefined1 (**ppauVar27) [16];
  undefined8 *puVar28;
  undefined1 (*unaff_R12) [16];
  uint uVar29;
  ulonglong uVar30;
  bool bVar31;
  byte bVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 unaff_XMM6_Ba;
  undefined1 unaff_XMM6_Bb;
  undefined1 unaff_XMM6_Bc;
  undefined1 unaff_XMM6_Bd;
  undefined1 unaff_XMM6_Be;
  undefined1 unaff_XMM6_Bf;
  undefined1 unaff_XMM6_Bg;
  undefined1 unaff_XMM6_Bh;
  undefined1 unaff_XMM6_Bi;
  undefined1 unaff_XMM6_Bj;
  undefined1 unaff_XMM6_Bk;
  undefined1 unaff_XMM6_Bl;
  undefined1 unaff_XMM6_Bm;
  undefined1 unaff_XMM6_Bn;
  undefined1 unaff_XMM6_Bo;
  undefined1 unaff_XMM6_Bp;
  undefined1 auVar35 [16];
  undefined1 local_419;
  undefined1 (*local_418) [16];
  undefined1 (*local_410) [16];
  undefined1 (*local_408) [16];
  undefined1 (*local_400) [16];
  undefined1 (*local_3f8) [16];
  undefined1 (*local_3f0) [16];
  undefined1 (*local_3e8) [16];
  ulonglong local_3e0;
  char local_3d8;
  byte bStack_3d7;
  undefined6 uStack_3d6;
  undefined1 uStack_3d0;
  undefined7 uStack_3cf;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  ulonglong *local_3b8;
  ulonglong local_3b0;
  undefined1 (*local_3a8) [16];
  undefined1 (*local_3a0) [16];
  undefined1 (*local_398) [16];
  ulonglong local_390;
  undefined1 (*local_388) [16];
  undefined8 uStack_380;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined1 (*local_348) [16];
  undefined1 (*pauStack_340) [16];
  undefined8 local_338;
  undefined8 uStack_330;
  undefined1 (*local_328) [16];
  undefined8 local_320;
  ulonglong local_318;
  undefined1 (*local_308) [16];
  char local_300;
  undefined7 uStack_2ff;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 (*local_2e0) [16];
  undefined1 (*local_2d8) [16];
  undefined1 (*local_2d0) [16];
  undefined1 (*pauStack_2c8) [16];
  ulonglong local_2c0;
  ulonglong uStack_2b8;
  byte local_2b0;
  undefined7 local_2af;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  ulonglong local_290;
  char *local_288;
  longlong local_280;
  undefined1 (*local_278) [16];
  undefined1 (*local_270) [16];
  undefined1 (*local_268) [16];
  undefined1 (*local_260 [2]) [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 (*local_218) [16];
  undefined1 (*local_210) [16];
  ulonglong local_208;
  ulonglong local_200 [3];
  undefined8 local_1e8;
  ulonglong local_1e0;
  undefined8 local_1d8;
  longlong local_1d0;
  undefined8 local_1c8;
  ulonglong local_1c0;
  byte local_1b8;
  undefined7 uStack_1b7;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  ulonglong local_198 [9];
  ulonglong local_150 [9];
  ulonglong local_108 [9];
  ulonglong local_c0 [16];
  
  if (*param_2 == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    FUN_1403d16d4(param_2);
    return;
  }
  local_288 = param_2;
  if (*param_2 == '\x05') {
    local_200[2] = *(ulonglong *)(param_2 + 8);
    local_1e8 = *(undefined8 *)(param_2 + 0x10);
    local_290 = *(ulonglong *)(param_2 + 0x18);
    local_200[0] = (ulonglong)(local_200[2] != 0);
    uVar15 = local_290;
    if (local_200[2] == 0) {
      uVar15 = 0;
    }
    local_200[1] = 0;
    local_1d8 = 0;
    local_1b8 = 0xff;
    uVar20 = 0x1e1e;
    if (uVar15 < 0x1e1e) {
      uVar20 = uVar15;
    }
    lVar18 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    puVar23 = (ulonglong *)(lVar18 + 0xf0);
    local_3b8 = param_1;
    local_1e0 = local_200[0];
    local_1d0 = local_200[2];
    local_1c8 = local_1e8;
    local_1c0 = uVar15;
    if (*(char *)(lVar18 + 0x100) == '\0') {
      FUN_14046bdcd(puVar23,0);
    }
    uVar2 = *puVar23;
    uVar30 = *(ulonglong *)(lVar18 + 0xf8);
    *puVar23 = uVar2 + 1;
    if (uVar15 == 0) {
      local_2e0 = (undefined1 (*) [16])&DAT_140576b30;
      unaff_R12 = (undefined1 (*) [16])0x0;
      local_2d0 = (undefined1 (*) [16])0x0;
      local_2d8 = (undefined1 (*) [16])0x0;
    }
    else {
      if (uVar15 < 0xf) {
        lVar18 = 4;
        if (3 < uVar15) {
          lVar18 = (ulonglong)((uint)uVar20 & 8) + 8;
        }
      }
      else {
        auVar33._8_8_ = 0;
        auVar33._0_8_ = uVar20 << 3;
        uVar15 = (SUB168(auVar33 * ZEXT816(0x4924924924924925),8) >> 1) - 1;
        lVar18 = 0x3f;
        if (uVar15 != 0) {
          for (; uVar15 >> lVar18 == 0; lVar18 = lVar18 + -1) {
          }
        }
        lVar18 = 1L << (-((byte)lVar18 ^ 0x3f) & 0x3f);
      }
      FUN_140011f1d(&local_270,0x88,lVar18);
      pauVar14 = local_260[1];
      local_2d0 = local_260[0];
      local_2d8 = local_268;
      local_2e0 = local_270;
      if (local_270 == (undefined1 (*) [16])0x0) {
        local_2e0 = (undefined1 (*) [16])0x0;
      }
      else {
        FUN_14046a0b0(local_270,0xff,local_268[1] + 1);
        unaff_R12 = pauVar14;
      }
    }
    iVar6 = -(uint)(CONCAT13(unaff_XMM6_Bd,
                             CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))) ==
                   CONCAT13(unaff_XMM6_Bd,
                            CONCAT12(unaff_XMM6_Bc,CONCAT11(unaff_XMM6_Bb,unaff_XMM6_Ba))));
    iVar7 = -(uint)(CONCAT13(unaff_XMM6_Bh,
                             CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))) ==
                   CONCAT13(unaff_XMM6_Bh,
                            CONCAT12(unaff_XMM6_Bg,CONCAT11(unaff_XMM6_Bf,unaff_XMM6_Be))));
    iVar8 = -(uint)(CONCAT13(unaff_XMM6_Bl,
                             CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))) ==
                   CONCAT13(unaff_XMM6_Bl,
                            CONCAT12(unaff_XMM6_Bk,CONCAT11(unaff_XMM6_Bj,unaff_XMM6_Bi))));
    iVar9 = -(uint)(CONCAT13(unaff_XMM6_Bp,
                             CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))) ==
                   CONCAT13(unaff_XMM6_Bp,
                            CONCAT12(unaff_XMM6_Bo,CONCAT11(unaff_XMM6_Bn,unaff_XMM6_Bm))));
    pauStack_2c8 = unaff_R12;
    local_2c0 = uVar2;
    uStack_2b8 = uVar30;
LAB_1403d1c43:
    while( true ) {
      FUN_1403e2b62(&local_270,local_200);
      pauVar22 = local_268;
      param_1 = local_3b8;
      local_3a8 = local_270;
      if (local_270 == (undefined1 (*) [16])0xffffffffffffffff) break;
      local_418 = local_260[0];
      if (local_1b8 != 0xff) {
        FUN_1403d16d4(&local_1b8);
      }
      local_1a8 = uStack_248;
      uStack_1a4 = uStack_244;
      uStack_1a0 = uStack_240;
      uStack_19c = uStack_23c;
      local_1b8 = (byte)local_260[1];
      bVar21 = local_1b8;
      uStack_1b7 = (undefined7)((ulonglong)local_260[1] >> 8);
      uStack_1b0 = (undefined1)uStack_250;
      uStack_1af = (undefined7)(CONCAT44(uStack_24c,uStack_250) >> 8);
      local_1b8 = 0xff;
      if (bVar21 == 0xff) {
        pauVar14 = (undefined1 (*) [16])FUN_14047d27a(&DAT_140566f08,0x10);
LAB_1403d287a:
        FUN_1400011d8(local_3a8,pauVar22,1,1);
        FUN_1403d128c(&local_2e0);
        goto LAB_1403d28a3;
      }
      local_2b0 = bVar21;
      uStack_29c = uStack_244;
      uStack_298 = uStack_240;
      uStack_294 = uStack_23c;
      local_2af = uStack_1b7;
      uStack_2a8 = uStack_1b0;
      uStack_2a7 = uStack_1af;
      local_408 = pauVar22;
      if (bVar21 == 4) {
        local_390 = CONCAT71(uStack_1af,uStack_1b0);
        local_3a0 = (undefined1 (*) [16])CONCAT44(uStack_244,uStack_248);
        lVar18 = CONCAT44(uStack_23c,uStack_240);
        local_388 = local_3a0 + lVar18 * 2;
        local_398 = local_3a0;
        FUN_1403d29aa(&local_348,&local_3a0);
        pauVar14 = pauStack_340;
        pauVar25 = local_348;
        if (local_348 == (undefined1 (*) [16])0xfffffffffffffffe) {
LAB_1403d1fd5:
          pauVar25 = (undefined1 (*) [16])0xffffffffffffffff;
        }
        else {
          puVar24 = &local_338;
          puVar28 = local_108;
          for (lVar17 = 9; lVar17 != 0; lVar17 = lVar17 + -1) {
            *puVar28 = *puVar24;
            puVar24 = puVar24 + 1;
            puVar28 = puVar28 + 1;
          }
          if (local_348 == (undefined1 (*) [16])0xffffffffffffffff) {
            pauVar14 = (undefined1 (*) [16])FUN_140487eb4(0,&DAT_1405646c0,&DAT_1405669e0);
            goto LAB_1403d1fd5;
          }
          FUN_1403e3c18(&local_348,&local_3a0);
          pauVar16 = pauStack_340;
          pauVar22 = local_348;
          if (local_348 == (undefined1 (*) [16])0xfffffffffffffffe) {
LAB_1403d2035:
            FUN_1400011d8(pauVar25,pauVar14,1,1);
            pauVar25 = (undefined1 (*) [16])0xffffffffffffffff;
            pauVar22 = local_408;
            pauVar14 = pauVar16;
          }
          else {
            if (local_348 == (undefined1 (*) [16])0xffffffffffffffff) {
              pauVar16 = (undefined1 (*) [16])FUN_140487eb4(1,&DAT_1405646c0,&DAT_1405669e0);
              goto LAB_1403d2035;
            }
            puVar23 = local_108;
            puVar26 = local_198;
            for (lVar17 = 9; lVar17 != 0; lVar17 = lVar17 + -1) {
              *puVar26 = *puVar23;
              puVar23 = puVar23 + 1;
              puVar26 = puVar26 + 1;
            }
            local_270 = pauVar25;
            local_268 = pauVar14;
            puVar23 = local_108;
            ppauVar27 = local_260;
            for (lVar17 = 9; lVar17 != 0; lVar17 = lVar17 + -1) {
              *ppauVar27 = (undefined1 (*) [16])*puVar23;
              puVar23 = puVar23 + 1;
              ppauVar27 = ppauVar27 + 1;
            }
            local_218 = local_348;
            local_210 = pauStack_340;
            local_3e0 = local_338;
            local_208 = local_338;
            if (local_388 == local_398) {
              local_3f8 = local_348;
              local_400 = pauStack_340;
              pauVar22 = local_408;
            }
            else {
              pauVar14 = (undefined1 (*) [16])
                         FUN_140487eb4(lVar18,&PTR_s_fewer_elements_in_array_140566d90,
                                       &DAT_1405669e0);
              FUN_1403d124e(&local_270);
              pauVar25 = (undefined1 (*) [16])0xffffffffffffffff;
              local_3f8 = pauVar22;
              local_400 = pauVar16;
              pauVar22 = local_408;
            }
          }
        }
        FUN_1403e2b17(&local_3a0);
      }
      else {
        if (bVar21 == 5) {
          local_338 = CONCAT71(uStack_1af,uStack_1b0);
          uStack_330 = CONCAT44(uStack_244,uStack_248);
          local_3e8 = (undefined1 (*) [16])CONCAT44(uStack_23c,uStack_240);
          local_348 = (undefined1 (*) [16])(ulonglong)(local_338 != 0);
          local_308 = local_3e8;
          if (local_338 == 0) {
            local_308 = (undefined1 (*) [16])0x0;
          }
          pauStack_340 = (undefined1 (*) [16])0x0;
          local_320 = 0;
          local_300 = -1;
          pauVar22 = (undefined1 (*) [16])0xffffffffffffffff;
          pauVar16 = (undefined1 (*) [16])0xffffffffffffffff;
          local_328 = local_348;
          local_318 = local_338;
LAB_1403d1d97:
          do {
            FUN_1403e2b62(&local_3a0,&local_348);
            pauVar14 = local_3a0;
            if (local_3a0 == (undefined1 (*) [16])0xffffffffffffffff) {
LAB_1403d2065:
              uVar15 = local_3b0;
              pauVar10 = local_3f0;
              pauVar25 = local_410;
              if (pauVar22 != (undefined1 (*) [16])0xffffffffffffffff) {
                if (pauVar16 == (undefined1 (*) [16])0xffffffffffffffff) {
                  local_3d8 = 'e';
                  bStack_3d7 = 0x46;
                  uStack_3d6 = 0x14056;
                  uStack_3d0 = 9;
                  uStack_3cf = 0;
                  local_3a0 = (undefined1 (*) [16])&local_3d8;
                  local_398 = (undefined1 (*) [16])&LAB_1402fc805;
                  pauVar14 = (undefined1 (*) [16])FUN_14047d4e4(&DAT_140567f20,&local_3a0);
                  FUN_1400011d8(pauVar22,pauVar25,1,1);
                  pauVar25 = (undefined1 (*) [16])0xffffffffffffffff;
                  uVar30 = 0xff;
                }
                else {
                  puVar23 = local_c0;
                  puVar26 = local_198;
                  for (lVar18 = 9; lVar18 != 0; lVar18 = lVar18 + -1) {
                    *puVar26 = *puVar23;
                    puVar23 = puVar23 + 1;
                    puVar26 = puVar26 + 1;
                  }
                  local_270 = pauVar22;
                  local_268 = local_410;
                  puVar23 = local_c0;
                  ppauVar27 = local_260;
                  for (lVar18 = 9; lVar18 != 0; lVar18 = lVar18 + -1) {
                    *ppauVar27 = (undefined1 (*) [16])*puVar23;
                    puVar23 = puVar23 + 1;
                    ppauVar27 = ppauVar27 + 1;
                  }
                  local_210 = local_3f0;
                  local_208 = local_3b0;
                  uVar30 = 0xff;
                  local_218 = pauVar16;
                  if (local_308 == (undefined1 (*) [16])0x0) {
                    pauVar14 = local_410;
                  }
                  else {
                    pauVar14 = (undefined1 (*) [16])
                               FUN_140487eb4(local_3e8,&PTR_s_fewer_elements_in_map_140564728,
                                             &DAT_1405669e0);
                    FUN_1403d124e(&local_270);
                    pauVar22 = (undefined1 (*) [16])0xffffffffffffffff;
                  }
                  local_3e0 = uVar15;
                  local_400 = pauVar10;
                  pauVar25 = pauVar22;
                  local_3f8 = pauVar16;
                }
                goto LAB_1403d220f;
              }
              local_3d8 = 'b';
              bStack_3d7 = 0x46;
              uStack_3d6 = 0x14056;
              uStack_3d0 = 3;
              uStack_3cf = 0;
              local_3a0 = (undefined1 (*) [16])&local_3d8;
              local_398 = (undefined1 (*) [16])&LAB_1402fc805;
              pauVar14 = (undefined1 (*) [16])FUN_14047d4e4(&DAT_140567f20,&local_3a0);
              pauVar22 = (undefined1 (*) [16])0xffffffffffffffff;
              uVar30 = 0xff;
              break;
            }
            if (local_300 != -1) {
              FUN_1403d16d4(&local_300);
            }
            pauVar25 = local_398;
            local_2f0 = local_378;
            uStack_2ec = uStack_374;
            uStack_2e8 = uStack_370;
            uStack_2e4 = uStack_36c;
            local_300 = (char)local_388;
            uStack_2ff = (undefined7)((ulonglong)local_388 >> 8);
            uStack_2f8 = (undefined1)uStack_380;
            uStack_2f7 = (undefined7)((ulonglong)uStack_380 >> 8);
            FUN_1403d295f(&local_3d8,local_398,local_390);
            FUN_1400011d8(pauVar14,pauVar25,1,1);
            cVar11 = local_300;
            uVar15 = uVar30 & 0xff;
            bVar31 = local_3d8 != '\0';
            uVar30 = (ulonglong)bStack_3d7;
            if (bVar31) {
              uVar30 = uVar15;
            }
            pauVar14 = local_278;
            if (bVar31) {
              pauVar14 = (undefined1 (*) [16])CONCAT71(uStack_3cf,uStack_3d0);
            }
            local_278 = pauVar14;
            if (bVar31) break;
            if ((char)uVar30 != '\x02') {
              if ((int)uVar30 == 0) {
                if (pauVar22 == (undefined1 (*) [16])0xffffffffffffffff) {
                  local_300 = -1;
                  if (cVar11 == -1) {
                    pauVar14 = (undefined1 (*) [16])FUN_14047d27a(&DAT_140566f08,0x10);
                  }
                  else {
                    local_3d8 = cVar11;
                    uStack_3c4 = uStack_2ec;
                    uStack_3c0 = uStack_2e8;
                    uStack_3bc = uStack_2e4;
                    bStack_3d7 = (byte)uStack_2ff;
                    uStack_3d6 = (undefined6)((uint7)uStack_2ff >> 8);
                    uStack_3d0 = uStack_2f8;
                    uStack_3cf = uStack_2f7;
                    uStack_3c8 = local_2f0;
                    FUN_1403d1915(&local_3a0,&local_3d8);
                    pauVar14 = local_398;
                    if (local_3a0 != (undefined1 (*) [16])0xffffffffffffffff) {
                      puVar23 = &local_390;
                      puVar26 = local_c0;
                      for (lVar18 = 9; lVar18 != 0; lVar18 = lVar18 + -1) {
                        *puVar26 = *puVar23;
                        puVar23 = puVar23 + 1;
                        puVar26 = puVar26 + 1;
                      }
                      uVar30 = 0;
                      local_410 = local_398;
                      pauVar22 = local_3a0;
                      goto LAB_1403d1d97;
                    }
                  }
                  pauVar22 = (undefined1 (*) [16])0xffffffffffffffff;
                }
                else {
                  local_3d8 = 'b';
                  bStack_3d7 = 0x46;
                  uStack_3d6 = 0x14056;
                  uStack_3d0 = 3;
                  uStack_3cf = 0;
                  local_3a0 = (undefined1 (*) [16])&local_3d8;
                  local_398 = (undefined1 (*) [16])&LAB_1402fc805;
                  pauVar14 = (undefined1 (*) [16])FUN_14047d4e4(&DAT_140567f73,&local_3a0);
                }
                uVar30 = 0;
                break;
              }
              if ((int)uVar30 != 1) goto LAB_1403d2065;
              if (pauVar16 != (undefined1 (*) [16])0xffffffffffffffff) {
                local_3d8 = 'e';
                bStack_3d7 = 0x46;
                uStack_3d6 = 0x14056;
                uStack_3d0 = 9;
                uStack_3cf = 0;
                local_3a0 = (undefined1 (*) [16])&local_3d8;
                local_398 = (undefined1 (*) [16])&LAB_1402fc805;
                pauVar14 = (undefined1 (*) [16])FUN_14047d4e4(&DAT_140567f73,&local_3a0);
                uVar30 = 1;
                goto LAB_1403d21d0;
              }
              FUN_1403e2bf1(&local_3a0,&local_348);
              if (local_3a0 == (undefined1 (*) [16])0xffffffffffffffff) {
                uVar30 = 1;
                pauVar14 = local_398;
                goto LAB_1403d21e9;
              }
              local_3f0 = local_398;
              local_3b0 = local_390;
              uVar30 = 1;
              pauVar16 = local_3a0;
              goto LAB_1403d1d97;
            }
            pauVar14 = (undefined1 (*) [16])FUN_1403e2acc(&local_348);
            uVar30 = 2;
          } while (pauVar14 == (undefined1 (*) [16])0x0);
          if (pauVar16 != (undefined1 (*) [16])0xffffffffffffffff) {
LAB_1403d21d0:
            FUN_1400011d8(pauVar16,local_3f0,1,1);
          }
LAB_1403d21e9:
          pauVar25 = (undefined1 (*) [16])0xffffffffffffffff;
          if (pauVar22 != (undefined1 (*) [16])0xffffffffffffffff) {
            FUN_1400011d8(pauVar22,local_410,1,1);
          }
LAB_1403d220f:
          FUN_1403d188f(&local_348);
          pauVar22 = local_408;
        }
        else {
          pauVar14 = (undefined1 (*) [16])FUN_14047d3ed(&local_2b0,&local_419,&DAT_140564778);
          pauVar25 = (undefined1 (*) [16])0xffffffffffffffff;
        }
        if ((bVar21 & 6) != 4) {
          FUN_1403d16d4(&local_2b0);
        }
      }
      if (pauVar25 == (undefined1 (*) [16])0xffffffffffffffff) goto LAB_1403d287a;
      puVar23 = local_198;
      puVar26 = local_150;
      for (lVar18 = 9; lVar18 != 0; lVar18 = lVar18 + -1) {
        *puVar26 = *puVar23;
        puVar23 = puVar23 + 1;
        puVar26 = puVar26 + 1;
      }
      local_410 = pauVar25;
      uVar15 = FUN_140269032(local_2c0,uStack_2b8,pauVar22,local_418);
      if (local_2d0 == (undefined1 (*) [16])0x0) {
        FUN_140486dc4(&local_2e0);
      }
      pauVar25 = local_2e0;
      bVar21 = (byte)(uVar15 >> 0x38);
      bVar32 = bVar21 >> 1;
      auVar33 = ZEXT216(CONCAT11(bVar32,bVar32));
      auVar33 = pshuflw(auVar33,auVar33,0);
      lVar18 = 0;
      uVar20 = 0;
      pauVar16 = local_2d8;
      while( true ) {
        uVar15 = uVar15 & (ulonglong)pauVar16;
        auVar1 = *(undefined1 (*) [16])(*pauVar25 + uVar15);
        auVar34[0] = -(auVar1[0] == auVar33[0]);
        auVar34[1] = -(auVar1[1] == auVar33[1]);
        auVar34[2] = -(auVar1[2] == auVar33[2]);
        auVar34[3] = -(auVar1[3] == auVar33[3]);
        auVar34[4] = -(auVar1[4] == auVar33[4]);
        auVar34[5] = -(auVar1[5] == auVar33[5]);
        auVar34[6] = -(auVar1[6] == auVar33[6]);
        auVar34[7] = -(auVar1[7] == auVar33[7]);
        auVar34[8] = -(auVar1[8] == auVar33[0]);
        auVar34[9] = -(auVar1[9] == auVar33[1]);
        auVar34[10] = -(auVar1[10] == auVar33[2]);
        auVar34[0xb] = -(auVar1[0xb] == auVar33[3]);
        auVar34[0xc] = -(auVar1[0xc] == auVar33[4]);
        auVar34[0xd] = -(auVar1[0xd] == auVar33[5]);
        bVar32 = auVar1[0xf];
        auVar34[0xe] = -(auVar1[0xe] == auVar33[6]);
        auVar34[0xf] = -(bVar32 == auVar33[7]);
        uVar12 = (ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe | (ushort)(auVar34[0xf] >> 7) << 0xf
        ;
        uVar29 = (uint)uVar12;
        if (uVar12 != 0) break;
LAB_1403d235c:
        if (lVar18 == 1) {
LAB_1403d2374:
          auVar35[0] = -(auVar1[0] == (char)iVar6);
          auVar35[1] = -(auVar1[1] == (char)((uint)iVar6 >> 8));
          auVar35[2] = -(auVar1[2] == (char)((uint)iVar6 >> 0x10));
          auVar35[3] = -(auVar1[3] == (char)((uint)iVar6 >> 0x18));
          auVar35[4] = -(auVar1[4] == (char)iVar7);
          auVar35[5] = -(auVar1[5] == (char)((uint)iVar7 >> 8));
          auVar35[6] = -(auVar1[6] == (char)((uint)iVar7 >> 0x10));
          auVar35[7] = -(auVar1[7] == (byte)((uint)iVar7 >> 0x18));
          auVar35[8] = -(auVar1[8] == (char)iVar8);
          auVar35[9] = -(auVar1[9] == (char)((uint)iVar8 >> 8));
          auVar35[10] = -(auVar1[10] == (char)((uint)iVar8 >> 0x10));
          auVar35[0xb] = -(auVar1[0xb] == (char)((uint)iVar8 >> 0x18));
          auVar35[0xc] = -(auVar1[0xc] == (char)iVar9);
          auVar35[0xd] = -(auVar1[0xd] == (char)((uint)iVar9 >> 8));
          auVar35[0xe] = -(auVar1[0xe] == (char)((uint)iVar9 >> 0x10));
          auVar35[0xf] = -(bVar32 == (byte)((uint)iVar9 >> 0x18));
          if ((((((((((((((((SUB161(auVar35 >> 7,0) & 1) != 0 || (SUB161(auVar35 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar35 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar35 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar35 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar35 >> 0x2f,0) & 1) != 0) || (SUB161(auVar35 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar35 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar35 >> 0x47,0) & 1) != 0) || (SUB161(auVar35 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar35 >> 0x57,0) & 1) != 0) || (SUB161(auVar35 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar35 >> 0x67,0) & 1) != 0) || (SUB161(auVar35 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar35 >> 0x77,0) & 1) != 0) || auVar35[0xf] < '\0') goto LAB_1403d2460;
          lVar18 = 1;
        }
        else {
          uVar12 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1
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
                   (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe | (ushort)(bVar32 >> 7) << 0xf;
          if (uVar12 != 0) {
            uVar29 = 0;
            if (uVar12 != 0) {
              for (; (uVar12 >> uVar29 & 1) == 0; uVar29 = uVar29 + 1) {
              }
            }
            pauVar22 = (undefined1 (*) [16])(uVar29 + uVar15 & (ulonglong)pauVar16);
            goto LAB_1403d2374;
          }
          lVar18 = 0;
        }
        uVar15 = uVar15 + uVar20 + 0x10;
        uVar20 = uVar20 + 0x10;
      }
      local_280 = lVar18;
      local_3f0 = pauVar16;
      local_3e8 = pauVar14;
      local_3b0 = uVar20;
      while( true ) {
        pauVar14 = local_408;
        uVar5 = 0;
        if (uVar29 != 0) {
          for (; (uVar29 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
          }
        }
        lVar18 = (uVar5 + uVar15 & (ulonglong)local_3f0) * -0x88;
        if ((local_418 == *(undefined1 (**) [16])((longlong)pauVar25 + lVar18 + -0x78)) &&
           (iVar13 = memcmp(local_408,*(void **)((longlong)pauVar25 + lVar18 + -0x80),
                            (size_t)local_418), iVar13 == 0)) break;
        uVar12 = (ushort)(uVar29 - 1) & (ushort)uVar29;
        uVar29 = CONCAT22((short)(uVar29 - 1 >> 0x10),uVar12);
        lVar18 = local_280;
        pauVar16 = local_3f0;
        uVar20 = local_3b0;
        pauVar14 = local_3e8;
        if (uVar12 == 0) goto LAB_1403d235c;
      }
      lVar17 = *(longlong *)((longlong)pauVar25 + lVar18 + -0x70);
      uVar3 = *(undefined8 *)((longlong)pauVar25 + lVar18 + -0x68);
      local_418 = *(undefined1 (**) [16])((longlong)pauVar25 + lVar18 + -0x18);
      uVar4 = *(undefined8 *)((longlong)pauVar25 + lVar18 + -0x10);
      *(undefined1 (**) [16])((longlong)pauVar25 + lVar18 + -0x70) = local_410;
      *(undefined1 (**) [16])((longlong)pauVar25 + lVar18 + -0x68) = local_3e8;
      puVar24 = local_150;
      puVar28 = (undefined8 *)((longlong)pauVar25 + lVar18 + -0x60);
      for (lVar19 = 9; lVar19 != 0; lVar19 = lVar19 + -1) {
        *puVar28 = *puVar24;
        puVar24 = puVar24 + 1;
        puVar28 = puVar28 + 1;
      }
      *(undefined1 (**) [16])((longlong)pauVar25 + lVar18 + -0x18) = local_3f8;
      *(undefined1 (**) [16])((longlong)pauVar25 + lVar18 + -0x10) = local_400;
      *(ulonglong *)((longlong)pauVar25 + lVar18 + -8) = local_3e0;
      FUN_1400011d8(local_3a8,pauVar14,1,1);
      if (lVar17 != -1) {
        FUN_1400011d8(lVar17,uVar3,1,1);
        FUN_1400011d8(local_418,uVar4,1,1);
      }
    }
    local_348 = local_2d0;
    pauStack_340 = pauStack_2c8;
    local_338 = local_2c0;
    uVar15 = local_338;
    uStack_330 = uStack_2b8;
    uVar20 = uStack_330;
    pauVar14 = local_2d8;
    if (local_2e0 == (undefined1 (*) [16])0x0) {
LAB_1403d28a3:
      pauVar22 = (undefined1 (*) [16])0x0;
      param_1 = local_3b8;
    }
    else {
      local_270 = local_2e0;
      local_268 = local_2d8;
      local_338._0_4_ = (undefined4)local_2c0;
      local_338._4_4_ = (undefined4)(local_2c0 >> 0x20);
      uStack_330._0_4_ = (undefined4)uStack_2b8;
      uStack_330._4_4_ = (undefined4)(uStack_2b8 >> 0x20);
      local_260[0] = local_2d0;
      local_260[1] = pauStack_2c8;
      uStack_250 = (undefined4)local_338;
      uStack_24c = local_338._4_4_;
      uStack_248 = (undefined4)uStack_330;
      uStack_244 = uStack_330._4_4_;
      pauVar22 = local_2e0;
      local_338 = uVar15;
      uStack_330 = uVar20;
      if (local_1c0 != 0) {
        pauVar14 = (undefined1 (*) [16])
                   FUN_140487eb4(local_290,&PTR_s_fewer_elements_in_map_140564728,&DAT_1405669e0);
        FUN_1403d128c(&local_270);
        pauVar22 = (undefined1 (*) [16])0x0;
      }
    }
    FUN_1403d188f(local_200);
  }
  else {
    pauVar14 = (undefined1 (*) [16])FUN_14047d3ed(param_2,&local_419,&DAT_140564738);
    pauVar22 = (undefined1 (*) [16])0x0;
    FUN_1403d16d4(local_288);
  }
  if (pauVar22 == (undefined1 (*) [16])0x0) {
    param_1[1] = (ulonglong)pauVar14;
  }
  else {
    param_1[1] = (ulonglong)pauVar22;
    param_1[2] = (ulonglong)pauVar14;
    param_1[3] = (ulonglong)local_348;
    param_1[4] = (ulonglong)pauStack_340;
    param_1[5] = local_338;
    param_1[6] = uStack_330;
  }
  *param_1 = (ulonglong)(pauVar22 == (undefined1 (*) [16])0x0);
  return;
LAB_1403d2460:
  bVar32 = (*pauVar22)[(longlong)*pauVar25];
  if (-1 < (char)bVar32) {
    auVar33 = *pauVar25;
    uVar12 = (ushort)(SUB161(auVar33 >> 7,0) & 1) | (ushort)(SUB161(auVar33 >> 0xf,0) & 1) << 1 |
             (ushort)(SUB161(auVar33 >> 0x17,0) & 1) << 2 |
             (ushort)(SUB161(auVar33 >> 0x1f,0) & 1) << 3 |
             (ushort)(SUB161(auVar33 >> 0x27,0) & 1) << 4 |
             (ushort)(SUB161(auVar33 >> 0x2f,0) & 1) << 5 |
             (ushort)(SUB161(auVar33 >> 0x37,0) & 1) << 6 |
             (ushort)(SUB161(auVar33 >> 0x3f,0) & 1) << 7 |
             (ushort)(SUB161(auVar33 >> 0x47,0) & 1) << 8 |
             (ushort)(SUB161(auVar33 >> 0x4f,0) & 1) << 9 |
             (ushort)(SUB161(auVar33 >> 0x57,0) & 1) << 10 |
             (ushort)(SUB161(auVar33 >> 0x5f,0) & 1) << 0xb |
             (ushort)(SUB161(auVar33 >> 0x67,0) & 1) << 0xc |
             (ushort)(SUB161(auVar33 >> 0x6f,0) & 1) << 0xd |
             (ushort)(SUB161(auVar33 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar33[0xf] >> 7) << 0xf;
    uVar29 = 0;
    if (uVar12 != 0) {
      for (; (uVar12 >> uVar29 & 1) == 0; uVar29 = uVar29 + 1) {
      }
    }
    pauVar22 = (undefined1 (*) [16])(ulonglong)uVar29;
    bVar32 = (*pauVar22)[(longlong)*pauVar25];
  }
  local_2d0 = (undefined1 (*) [16])((longlong)local_2d0 - (ulonglong)(bVar32 & 1));
  bVar21 = bVar21 >> 1;
  (*pauVar22)[(longlong)*pauVar25] = bVar21;
  pauVar25[1][(ulonglong)pauVar16 & (ulonglong)(pauVar22 + -1)] = bVar21;
  pauStack_2c8 = (undefined1 (*) [16])(*pauStack_2c8 + 1);
  *(undefined1 (**) [16])((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x88) = local_3a8;
  *(undefined1 (**) [16])((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x80) = local_408;
  *(undefined1 (**) [16])((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x78) = local_418;
  *(undefined1 (**) [16])((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x70) = local_410;
  *(undefined1 (**) [16])((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x68) = pauVar14;
  puVar24 = local_150;
  puVar28 = (undefined8 *)((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x60);
  for (lVar18 = 9; lVar18 != 0; lVar18 = lVar18 + -1) {
    *puVar28 = *puVar24;
    puVar24 = puVar24 + 1;
    puVar28 = puVar28 + 1;
  }
  *(undefined1 (**) [16])((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x18) = local_3f8;
  *(undefined1 (**) [16])((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -0x10) = local_400;
  *(ulonglong *)((longlong)pauVar25 + (longlong)pauVar22 * -0x88 + -8) = local_3e0;
  goto LAB_1403d1c43;
}


