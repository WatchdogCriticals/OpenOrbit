// FUN_1402b0b1d @ 1402b0b1d size=1362

void FUN_1402b0b1d(longlong *param_1,longlong *param_2,char *param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  char *pcVar8;
  undefined1 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  undefined **ppuVar14;
  undefined1 local_3e9;
  undefined *local_3e8;
  ulonglong local_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  char *local_3b8;
  longlong local_3b0;
  longlong local_3a8;
  undefined4 local_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined1 *local_348;
  undefined8 *puStack_340;
  undefined8 *local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined1 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  longlong local_2f0 [17];
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  longlong local_248 [11];
  longlong local_1f0;
  undefined **local_1e8;
  undefined8 uStack_1e0;
  longlong local_198;
  longlong local_190 [2];
  undefined1 local_180 [24];
  undefined1 local_168 [24];
  undefined8 local_150;
  longlong local_148;
  undefined2 local_140;
  
  if (param_2[0x11] != -1) {
    FUN_1400396a5(local_2f0,param_2 + 0x11,param_3);
    goto LAB_1402b0ec3;
  }
  if (*param_3 != '\0') {
    lVar7 = *(longlong *)(param_3 + 0x20);
    local_3b8 = param_3;
    if (lVar7 != 0) {
      lVar5 = FUN_14002df86(*(undefined8 *)(param_3 + 0x18));
      if (lVar5 != 0) {
        local_3b0 = lVar5;
        local_3a8 = lVar7;
        if (*(longlong *)(param_3 + 0x20) == 0) {
          local_3e8 = (undefined *)0x1;
          local_3e0 = 0;
LAB_1402b0caa:
          local_3d8 = 0;
          uStack_3d0 = 1;
          local_3c8 = 0;
        }
        else {
          FUN_14002aada(&local_370,*(undefined8 *)(param_3 + 0x18));
          local_3e8 = (undefined *)0x1;
          if (local_370 != (char **)0x0) {
            local_3e8 = &DAT_140572bc5;
          }
          local_3e0 = (ulonglong)(local_370 != (char **)0x0);
          if (*(longlong *)(param_3 + 0x20) == 0) goto LAB_1402b0caa;
          FUN_14002aada(&local_3a0,*(undefined8 *)(param_3 + 0x18));
          if (CONCAT44(uStack_39c,local_3a0) == 0) goto LAB_1402b0caa;
          local_258 = local_390;
          local_268 = local_3a0;
          uStack_264 = uStack_39c;
          uStack_260 = uStack_398;
          uStack_25c = uStack_394;
          local_370 = (char **)&local_388;
          local_388 = 0;
          uStack_380 = 1;
          local_378 = 0;
          local_360 = (longlong *)0x60000020;
          uStack_368 = &PTR_DAT_14054c100;
          cVar4 = FUN_14001fb70();
          if (cVar4 != '\0') {
            ppuVar14 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
            pcVar8 = "a Display implementation returned an error unexpectedly";
            puVar13 = &DAT_1405494a8;
            puVar12 = (undefined8 *)&local_3e9;
            uVar6 = 0x37;
            goto LAB_1402b1042;
          }
          local_3c8 = local_378;
          local_3d8 = local_388;
          uStack_3d0 = uStack_380;
        }
        local_370 = &local_3b8;
        uStack_368 = (undefined **)FUN_1402b42c6;
        local_360 = &local_3b0;
        uStack_358 = &LAB_1402fc805;
        local_350 = &local_3e8;
        local_348 = &LAB_1402fc805;
        puStack_340 = &local_3d8;
        local_338 = &DAT_1400058a5;
        FUN_140004220(&local_308,&DAT_14054aa00,&local_370);
        FUN_1400011d8(local_3d8,uStack_3d0,1,1);
        local_350 = (undefined **)0x0;
        local_370 = (char **)0x0;
        local_360 = (longlong *)0x0;
        FUN_14040337c(&local_198,&local_370,local_300,local_2f8);
        if (local_198 == -1) {
          puVar12 = &local_370;
          local_370 = (char **)CONCAT71(local_370._1_7_,(undefined1)local_190[0]);
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054aa20;
          pcVar8 = "should be valid Url";
          puVar13 = &DAT_140549468;
          uVar6 = 0x13;
LAB_1402b1042:
          FUN_14046c2c0(pcVar8,uVar6,puVar12,puVar13,ppuVar14);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        plVar10 = &local_198;
        plVar11 = local_248;
        for (lVar7 = 0xb; lVar7 != 0; lVar7 = lVar7 + -1) {
          *plVar11 = *plVar10;
          plVar10 = plVar10 + 1;
          plVar11 = plVar11 + 1;
        }
        FUN_1400011d8(local_308,local_300,1,1);
        (**(code **)(param_2[0x16] + 0x28))
                  (&local_1f0,
                   param_2[0x15] + (*(longlong *)(param_2[0x16] + 0x10) - 1U & 0xfffffffffffffff0) +
                   0x10,local_248);
        if (local_1f0 == -2) {
LAB_1402b0e96:
          local_2f0[0] = -1;
        }
        else {
          if (local_1f0 == -1) {
            FUN_1402af2e1(&local_1e8);
            goto LAB_1402b0e96;
          }
          local_348 = (undefined1 *)0x0;
          puStack_340 = (undefined8 *)0x0;
          local_330 = 0;
          uStack_328 = 0;
          FUN_1400011d8(0,1,1,1);
          local_370 = (char **)local_1f0;
          uStack_368 = local_1e8;
          local_360 = (longlong *)uStack_1e0;
          uStack_358 = (undefined1 *)0x0;
          local_350 = (undefined **)0x1;
          local_338 = (undefined8 *)0x1;
          local_320 = 1;
          local_318 = 0;
          local_310 = 0;
          FUN_1400381e9(&local_198,&local_370);
          FUN_1400396a5(local_2f0,&local_198,param_3);
          FUN_1402b1bb2(&local_198);
        }
        FUN_1400011d8(local_248[0],local_248[1],1,1);
        goto LAB_1402b0ec3;
      }
    }
  }
  local_2f0[0] = -1;
LAB_1402b0ec3:
  if (local_2f0[0] == -1) {
    *param_1 = -2;
  }
  else {
    uVar9 = 2;
    if ((char)param_2[0x10] != '\x02') {
      (**(code **)param_2[0xc])(&local_370,param_2 + 0xf,param_2[0xd],param_2[0xe]);
      uVar9 = (undefined1)param_2[0x10];
    }
    lVar7 = *param_2;
    if (lVar7 != -1) {
      lVar2 = param_2[0xb];
      lVar5 = param_2[10];
      uVar6 = FUN_140032c6f(param_2[9]);
      FUN_1402ba2e0(local_180,param_2[4],param_2[5]);
      FUN_1402ba4b7(local_168,param_2[7],param_2[8]);
      local_140 = (short)lVar2;
      local_150 = uVar6;
      local_148 = lVar5;
      local_190[0] = param_2[1];
      local_190[1] = param_2[2];
    }
    *param_1 = lVar7;
    plVar11 = local_190;
    plVar10 = param_1;
    for (lVar7 = 0xb; plVar10 = plVar10 + 1, lVar7 != 0; lVar7 = lVar7 + -1) {
      *plVar10 = *plVar11;
      plVar11 = plVar11 + 1;
    }
    *(undefined4 *)(param_1 + 0xe) = (undefined4)local_360;
    *(undefined4 *)((longlong)param_1 + 0x74) = local_360._4_4_;
    *(undefined4 *)(param_1 + 0xf) = (undefined4)uStack_358;
    *(undefined4 *)((longlong)param_1 + 0x7c) = uStack_358._4_4_;
    *(undefined4 *)(param_1 + 0xc) = (undefined4)local_370;
    *(undefined4 *)((longlong)param_1 + 100) = local_370._4_4_;
    *(undefined4 *)(param_1 + 0xd) = (undefined4)uStack_368;
    *(undefined4 *)((longlong)param_1 + 0x6c) = uStack_368._4_4_;
    *(undefined1 *)(param_1 + 0x10) = uVar9;
    uVar3 = local_350._1_4_;
    *(undefined4 *)((longlong)param_1 + 0x81) = uVar3;
    *(undefined4 *)((longlong)param_1 + 0x84) = local_350._4_4_;
    FUN_140469a10(param_1 + 0x11,local_2f0,0x88);
  }
  return;
}


