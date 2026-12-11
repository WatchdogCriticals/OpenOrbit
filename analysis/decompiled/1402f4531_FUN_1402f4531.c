// FUN_1402f4531 @ 1402f4531 size=1942

void FUN_1402f4531(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  int *piVar3;
  code *pcVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  char *pcVar9;
  longlong lVar10;
  undefined1 *_Buf2;
  void *pvVar11;
  undefined1 *puVar12;
  void *pvVar13;
  longlong *plVar14;
  longlong **pplVar15;
  int *piVar16;
  undefined *puVar17;
  undefined8 *puVar18;
  int *piVar19;
  longlong *plVar20;
  longlong lVar21;
  undefined1 local_461;
  void *local_460;
  void *local_458;
  undefined8 *local_450;
  undefined8 local_448;
  void *local_440;
  undefined8 local_438;
  undefined8 uStack_430;
  int local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  int local_418 [6];
  undefined8 uStack_400;
  int local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 local_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 auStack_3d8 [40];
  int local_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  int local_328;
  int iStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  int local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  longlong *aplStack_300 [15];
  undefined8 local_288;
  longlong lStack_280;
  undefined8 local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 local_268;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  int *local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  longlong local_1a8;
  undefined *local_1a0;
  longlong local_198;
  longlong local_190;
  longlong lStack_188;
  longlong local_180;
  longlong lStack_178;
  longlong local_170;
  longlong lStack_168;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8 [14];
  undefined8 local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  puVar1 = (undefined8 *)*param_2;
  lVar21 = param_2[4];
  plVar14 = param_2;
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  local_308 = FUN_1402f3146(lVar21);
  local_288 = &local_308;
  lStack_280 = CONCAT62(lStack_280._2_6_,0x100);
  aplStack_300[0] = plVar14;
  FUN_1402f352f(local_418,param_3,param_4);
  local_288 = (undefined8 *)CONCAT44(local_418[1],local_418[0]);
  if (local_288 == (undefined8 *)0x0) {
    puVar17 = (undefined *)CONCAT44(local_418[3],local_418[2]);
    lVar21 = CONCAT44(local_418[5],local_418[4]);
  }
  else {
    lStack_280 = CONCAT44(local_418[3],local_418[2]);
    local_278 = 0;
    lVar10 = CONCAT71((int7)((ulonglong)lStack_280 >> 8),0x30);
    lVar8 = FUN_1402f0a7e();
    if (lVar8 == 0) {
LAB_1402f463f:
      lVar21 = 0xf;
      puVar17 = &DAT_14054dbea;
    }
    else {
      local_418[0] = (int)lVar8;
      local_418[1] = (int)((ulonglong)lVar8 >> 0x20);
      local_418[2] = (int)lVar10;
      local_418[3] = (int)((ulonglong)lVar10 >> 0x20);
      local_418[4] = 0;
      local_418[5] = 0;
      pcVar9 = (char *)FUN_1402f0b5b();
      if (lVar10 == 1 && pcVar9 != (char *)0x0) {
        if (*pcVar9 != '\x01') {
          lVar21 = 0x13;
          puVar17 = &DAT_14054dc2a;
          goto LAB_1402f480c;
        }
        puVar12 = (undefined1 *)CONCAT71((int7)((ulonglong)lVar10 >> 8),4);
        lVar8 = FUN_1402f0a7e(local_418);
        if (lVar8 != 0) {
          _Buf2 = puVar12;
          if ((CONCAT44(local_418[5],local_418[4]) < CONCAT44(local_418[3],local_418[2])) &&
             (*(char *)(CONCAT44(local_418[1],local_418[0]) + CONCAT44(local_418[5],local_418[4]))
              == -0x60)) {
            pvVar13 = (void *)CONCAT71((int7)((ulonglong)puVar12 >> 8),0xa0);
            local_460 = (void *)FUN_1402f0a7e(local_418);
            if (local_460 != (void *)0x0) {
              local_458 = pvVar13;
              lVar10 = FUN_1402f3146(lVar21);
              pvVar11 = *(void **)(lVar21 + 0x20);
              if (pvVar13 < pvVar11) goto LAB_1402f4c54;
              lVar21 = 0xe;
              puVar17 = &DAT_14054dbdc;
              if (local_458 == (void *)((longlong)pvVar13 - (longlong)pvVar11)) {
                _Buf2 = (undefined1 *)(lVar10 + (longlong)pvVar11);
                iVar7 = memcmp(local_460,_Buf2,(size_t)local_458);
                if (iVar7 == 0) goto LAB_1402f46fe;
              }
              goto LAB_1402f480c;
            }
          }
          else {
LAB_1402f46fe:
            local_458 = (void *)FUN_1402f30fa(local_418);
            if (local_458 != (void *)0x0) {
              puVar17 = &DAT_14054dbea;
              lVar21 = 0xf;
              if (CONCAT44(local_418[5],local_418[4]) == CONCAT44(local_418[3],local_418[2])) {
                if (local_278 != lStack_280) goto LAB_1402f463f;
                puVar17 = &DAT_14054dc08;
                lVar21 = 0x10;
                if (((undefined1 *)puVar1[4] == puVar12) &&
                   (cVar6 = (*(code *)*puVar1)(lVar8,puVar12), cVar6 == '\0')) {
                  local_3f8 = 0;
                  uStack_3f4 = 0;
                  uStack_3f0 = 0;
                  uStack_3ec = 0;
                  local_418[4] = 0;
                  local_418[5] = 0;
                  uStack_400 = 0;
                  local_418[0] = 0;
                  local_418[1] = 0;
                  local_418[2] = 0;
                  local_418[3] = 0;
                  if (&DAT_00000030 < puVar12) {
                    pvVar11 = (void *)0x0;
                    goto LAB_1402f4c54;
                  }
                  FUN_140469a10(local_418,lVar8,puVar12);
                  uVar5 = CONCAT44(local_418[1],local_418[0]);
                  pvVar13 = (void *)CONCAT44(local_418[3],local_418[2]);
                  local_438 = CONCAT44(local_418[5],local_418[4]);
                  uStack_430 = uStack_400;
                  local_428 = local_3f8;
                  uStack_424 = uStack_3f4;
                  uStack_420 = uStack_3f0;
                  uStack_41c = uStack_3ec;
                  local_450 = puVar1;
                  local_448 = uVar5;
                  local_440 = pvVar13;
                  FUN_1402f4cc7(&local_308);
                  if ((int)local_308 != 1) {
                    pplVar15 = aplStack_300;
                    puVar18 = &local_268;
                    for (lVar21 = 0xe; lVar21 != 0; lVar21 = lVar21 + -1) {
                      *puVar18 = *pplVar15;
                      pplVar15 = pplVar15 + 1;
                      puVar18 = puVar18 + 1;
                    }
                    local_288 = (undefined8 *)local_438;
                    lStack_280 = uStack_430;
                    local_278 = CONCAT44(uStack_424,local_428);
                    uStack_270 = uStack_420;
                    uStack_26c = uStack_41c;
                    local_460 = pvVar13;
                    FUN_140469a10(&uStack_400,&local_288,0x90);
                    if ((undefined1 *)CONCAT44(uStack_3dc,uStack_3e0) <= &DAT_00000061) {
                      lVar21 = 0x16;
                      puVar17 = &DAT_14054dc3d;
                      if ((_Buf2 != (undefined1 *)CONCAT44(uStack_3dc,uStack_3e0)) ||
                         (iVar7 = memcmp(local_458,auStack_3d8,(size_t)_Buf2), iVar7 != 0))
                      goto LAB_1402f480c;
                      FUN_140469a10(&local_1a8,&local_288,0x90);
                      FUN_140469a10(&local_118,&local_1a8,0x90);
                      if (DAT_1405c99b8 == 0) {
                        FUN_14047b1b6();
                      }
                      local_440 = local_460;
                      local_438 = CONCAT44(uStack_114,local_118);
                      uStack_430 = CONCAT44(uStack_10c,uStack_110);
                      local_428 = local_108;
                      uStack_424 = uStack_104;
                      uStack_420 = uStack_100;
                      uStack_41c = uStack_fc;
                      local_450 = puVar1;
                      local_448 = uVar5;
                      if ((ulonglong)puVar1[4] < 0x31) {
                        plVar14 = (longlong *)param_2[1];
                        FUN_1402edff0(local_418,*(longlong *)*plVar14 + 0x70,
                                      *(undefined1 *)(*(longlong *)*plVar14 + 0x100),&local_448,
                                      puVar1[4]);
                        if (local_418[0] == 1) {
                          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,
                                        &local_461,&DAT_14054da40,
                                        &PTR_s____cargo_registry_src_index_crat_14054e6a8);
                    /* WARNING: Does not return */
                          pcVar4 = (code *)invalidInstructionException();
                          (*pcVar4)();
                        }
                        local_88 = CONCAT44(local_418[3],local_418[2]);
                        uStack_80 = CONCAT44(local_418[5],local_418[4]);
                        uStack_70 = CONCAT44(uStack_3f4,local_3f8);
                        local_68 = CONCAT44(uStack_3ec,uStack_3f0);
                        local_78 = uStack_400;
                        local_288 = (undefined8 *)plVar14[2];
                        lStack_280 = plVar14[3];
                        local_278 = plVar14[4];
                        uStack_270 = (undefined4)plVar14[5];
                        uStack_26c = *(undefined4 *)((longlong)plVar14 + 0x2c);
                        local_268._0_4_ = (undefined4)plVar14[6];
                        local_268._4_4_ = *(undefined4 *)((longlong)plVar14 + 0x34);
                        uStack_260 = (undefined4)plVar14[7];
                        uStack_25c = *(undefined4 *)((longlong)plVar14 + 0x3c);
                        local_3f8 = 0;
                        uStack_3f4 = 0;
                        uStack_3f0 = 0;
                        uStack_3ec = 0;
                        local_418[4] = 0;
                        local_418[5] = 0;
                        uStack_400 = 0;
                        local_418[0] = 0;
                        local_418[1] = 0;
                        local_418[2] = 0;
                        local_418[3] = 0;
                        (**(code **)(*plVar14 + 8))();
                        local_318 = local_3f8;
                        uStack_314 = uStack_3f4;
                        uStack_310 = uStack_3f0;
                        uStack_30c = uStack_3ec;
                        local_328 = local_418[4];
                        iStack_324 = local_418[5];
                        uStack_320 = (undefined4)uStack_400;
                        uStack_31c = uStack_400._4_4_;
                        local_338 = local_418[0];
                        uStack_334 = local_418[1];
                        uStack_330 = local_418[2];
                        uStack_32c = local_418[3];
                        aplStack_300[5] = (longlong *)0x0;
                        aplStack_300[6] = (longlong *)0x0;
                        aplStack_300[3] = (longlong *)0x0;
                        aplStack_300[4] = (longlong *)0x0;
                        aplStack_300[1] = (longlong *)0x0;
                        aplStack_300[2] = (longlong *)0x0;
                        local_308 = 0;
                        aplStack_300[0] = (longlong *)0x0;
                        uVar2 = *(ulonglong *)(*param_2 + 0x20);
                        if (0x40 < uVar2) {
                          pvVar11 = (void *)0x0;
                          goto LAB_1402f4c54;
                        }
                        if ((uVar2 == 0) || (iVar7 = FUN_140023103(&local_308,uVar2), iVar7 == 0)) {
                          piVar3 = (int *)param_2[3];
                          if (*piVar3 != 1) {
                            local_3e4 = (undefined4)*(undefined8 *)(piVar3 + 0xe);
                            uStack_3e0 = (undefined4)
                                         ((ulonglong)*(undefined8 *)(piVar3 + 0xe) >> 0x20);
                            uStack_3dc = (undefined4)*(undefined8 *)(piVar3 + 0x10);
                            auStack_3d8[0] =
                                 (undefined4)((ulonglong)*(undefined8 *)(piVar3 + 0x10) >> 0x20);
                            uStack_3f4 = (undefined4)*(undefined8 *)(piVar3 + 10);
                            uStack_3f0 = (undefined4)
                                         ((ulonglong)*(undefined8 *)(piVar3 + 10) >> 0x20);
                            uStack_3ec = (undefined4)*(undefined8 *)(piVar3 + 0xc);
                            uStack_3e8 = (undefined4)
                                         ((ulonglong)*(undefined8 *)(piVar3 + 0xc) >> 0x20);
                            local_418[5] = piVar3[6];
                            uStack_400 = *(longlong *)(piVar3 + 7);
                            local_3f8 = piVar3[9];
                            local_418[1] = (int)*(undefined8 *)(piVar3 + 2);
                            local_418[2] = (int)((ulonglong)*(undefined8 *)(piVar3 + 2) >> 0x20);
                            local_418[3] = (int)*(undefined8 *)(piVar3 + 4);
                            local_418[4] = (int)((ulonglong)*(undefined8 *)(piVar3 + 4) >> 0x20);
                          }
                          else {
                            local_418[4] = piVar3[5];
                            local_418[5] = piVar3[6];
                            uStack_400 = *(longlong *)(piVar3 + 7);
                            local_418[0] = (int)*(undefined8 *)(piVar3 + 1);
                            local_418[1] = (int)((ulonglong)*(undefined8 *)(piVar3 + 1) >> 0x20);
                            local_418[2] = (int)*(undefined8 *)(piVar3 + 3);
                            local_418[3] = (int)((ulonglong)*(undefined8 *)(piVar3 + 3) >> 0x20);
                          }
                          local_1c0 = 0;
                          uStack_1b8 = 0;
                          local_1d0 = 0;
                          uStack_1c8 = 0;
                          local_1e0 = 0;
                          uStack_1d8 = 0;
                          local_1f0 = 0;
                          uStack_1e8 = 0;
                          local_200 = 0;
                          uStack_1f8 = 0;
                          local_210 = 0;
                          uStack_208 = 0;
                          local_220 = 0;
                          uStack_218 = 0;
                          local_230 = 0;
                          uStack_228 = 0;
                          local_288 = (undefined8 *)CONCAT44(local_288._4_4_,(uint)(*piVar3 == 1));
                          piVar16 = local_418;
                          piVar19 = (int *)((longlong)&local_288 + 4);
                          for (lVar21 = 0x11; lVar21 != 0; lVar21 = lVar21 + -1) {
                            *piVar19 = *piVar16;
                            piVar16 = piVar16 + 1;
                            piVar19 = piVar19 + 1;
                          }
                          local_238 = 0;
                          local_1b0 = 0;
                          local_240 = piVar3;
                          FUN_1402e9f84(&local_288,&local_308,uVar2);
                          if (0x30 < (ulonglong)puVar1[4]) {
                            pvVar11 = (void *)0x0;
                            goto LAB_1402f4c54;
                          }
                          FUN_1402e9f84(&local_288,&local_448,puVar1[4]);
                          FUN_140469a10(local_418,&local_288,0xe0);
                          FUN_1402ea0cd(&local_1a8,local_418);
                          if (local_1a8 != 0) {
                            param_1[7] = local_170;
                            param_1[8] = lStack_168;
                            param_1[5] = local_180;
                            param_1[6] = lStack_178;
                            param_1[3] = local_190;
                            param_1[4] = lStack_188;
                            plVar14 = local_f8;
                            plVar20 = param_1 + 0x10;
                            for (lVar21 = 0xe; lVar21 != 0; lVar21 = lVar21 + -1) {
                              *plVar20 = *plVar14;
                              plVar14 = plVar14 + 1;
                              plVar20 = plVar20 + 1;
                            }
                            param_1[0xe] = CONCAT44(uStack_314,local_318);
                            param_1[0xf] = CONCAT44(uStack_30c,uStack_310);
                            param_1[0xc] = CONCAT44(iStack_324,local_328);
                            param_1[0xd] = CONCAT44(uStack_31c,uStack_320);
                            param_1[10] = CONCAT44(uStack_334,local_338);
                            param_1[0xb] = CONCAT44(uStack_32c,uStack_330);
                            *param_1 = local_1a8;
                            param_1[1] = (longlong)local_1a0;
                            param_1[2] = local_198;
                            param_1[9] = (longlong)param_2;
                            return;
                          }
                        }
                        else {
                          local_1a0 = &DAT_14054dbd2;
                          local_198 = 10;
                        }
                        param_1[1] = (longlong)local_1a0;
                        param_1[2] = local_198;
                        goto LAB_1402f4814;
                      }
                    }
                    pvVar11 = (void *)0x0;
LAB_1402f4c54:
                    FUN_14046c060(pvVar11);
                    /* WARNING: Does not return */
                    pcVar4 = (code *)invalidInstructionException();
                    (*pcVar4)();
                  }
                  lVar21 = 0xf;
                  puVar17 = &DAT_14054dbf9;
                }
              }
              goto LAB_1402f480c;
            }
          }
        }
      }
      puVar17 = &DAT_14054dbea;
      lVar21 = 0xf;
    }
  }
LAB_1402f480c:
  param_1[1] = (longlong)puVar17;
  param_1[2] = lVar21;
LAB_1402f4814:
  *param_1 = 0;
  return;
}


