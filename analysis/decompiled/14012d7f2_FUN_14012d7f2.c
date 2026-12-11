// FUN_14012d7f2 @ 14012d7f2 size=2281

undefined8 FUN_14012d7f2(longlong param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined **ppuVar4;
  char *pcVar5;
  char cVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined1 uVar9;
  undefined **ppuVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 in_stack_fffffffffffff788;
  undefined4 uVar13;
  undefined1 local_85a;
  undefined1 local_859;
  undefined4 local_858;
  undefined2 local_854;
  undefined **local_850;
  int local_848;
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined8 local_838;
  undefined **ppuStack_830;
  undefined **local_828;
  undefined **ppuStack_820;
  int local_818;
  undefined4 uStack_814;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined **local_808;
  char *local_800;
  char local_7f8;
  undefined1 local_7f7;
  undefined4 local_7f6;
  undefined2 uStack_7f2;
  undefined2 uStack_7f0;
  undefined4 uStack_7ee;
  undefined2 uStack_7ea;
  undefined2 uStack_7e8;
  undefined2 uStack_7e6;
  undefined4 uStack_7e4;
  undefined4 local_7e0;
  undefined4 uStack_7dc;
  undefined **local_7d8;
  undefined **ppuStack_7d0;
  undefined8 local_7c8;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  undefined **local_7b8;
  undefined8 local_788;
  undefined8 local_780;
  undefined **local_778;
  undefined4 local_740;
  undefined4 local_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined8 local_6c8;
  undefined8 local_6b8;
  undefined **local_6b0;
  undefined8 *local_6a8;
  undefined **local_6a0;
  undefined8 local_4a0;
  char local_498;
  undefined1 local_497;
  undefined4 local_496;
  undefined2 local_492;
  undefined **local_490;
  undefined8 *local_488;
  undefined **local_480;
  char *local_478;
  char cStack_470;
  undefined1 uStack_46f;
  undefined2 uStack_46e;
  undefined2 uStack_46c;
  undefined2 uStack_46a;
  undefined2 uStack_468;
  undefined2 uStack_466;
  undefined2 uStack_464;
  undefined2 uStack_462;
  undefined2 uStack_460;
  undefined2 uStack_45e;
  undefined4 uStack_45c;
  undefined8 uStack_458;
  undefined **ppuStack_450;
  undefined **local_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 local_438 [72];
  undefined4 local_3f0;
  undefined8 local_270;
  char *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined **local_238;
  undefined **ppuStack_230;
  undefined **local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [472];
  
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffff788 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14012e0d4;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa58);
    local_788._0_6_ = (undefined6)((ulonglong)local_250 >> 0x10);
    if (local_258 == (char *)0xffffffffffffffff) {
      local_850 = (undefined **)local_248;
      local_85a = local_250._1_1_;
      local_858 = local_250._2_4_;
      local_854 = local_250._6_2_;
      ppuVar10 = local_238;
      puVar8 = uStack_240;
      cVar6 = (char)local_250;
    }
    else {
      local_850 = (undefined **)CONCAT71(local_850._1_7_,(char)local_250);
      FUN_140469a10(&ppuStack_450,&ppuStack_230,0x1f0);
      uStack_46e = SUB82(local_788,0);
      uStack_46c = (undefined2)((ulonglong)local_788 >> 0x10);
      uStack_46a = local_788._4_2_;
      uStack_468 = SUB82(local_248,0);
      uStack_466 = (undefined2)((ulonglong)local_248 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_248 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_248 >> 0x30);
      uStack_460 = SUB82(uStack_240,0);
      uStack_45e = (undefined2)((ulonglong)uStack_240 >> 0x10);
      uStack_45c = (undefined4)((ulonglong)uStack_240 >> 0x20);
      uStack_458 = local_238;
      local_478 = local_258;
      cStack_470 = (char)local_850;
      uStack_46f = local_250._1_1_;
      local_228 = (undefined **)0x0;
      local_258 = "set_theme";
      local_250 = (char *)0x9;
      local_248 = "label";
      uStack_240 = (undefined8 *)&DAT_00000005;
      local_238 = (undefined **)(param_1 + 0xa58);
      ppuStack_230 = (undefined **)(param_1 + 0xc58);
      FUN_1400b4172(&local_6b8,&local_258);
      ppuVar4 = local_6a0;
      puVar3 = local_6a8;
      ppuVar10 = local_6b0;
      if ((char)local_6b8 == -1) {
        local_228 = (undefined **)0x0;
        local_258 = "set_theme";
        local_250 = (char *)0x9;
        local_248 = "valu";
        uStack_240 = (undefined8 *)&DAT_00000005;
        local_238 = (undefined **)(param_1 + 0xa58);
        ppuStack_230 = (undefined **)(param_1 + 0xc58);
        FUN_1400e689f(&local_6b8);
        puVar8 = local_6a8;
        cVar6 = (char)local_6b8;
        uVar9 = local_6b8._1_1_;
        if ((char)local_6b8 == -1) {
          FUN_140469a10(param_1 + 0xc70,&local_478,0x218);
          *(undefined ***)(param_1 + 0xe88) = ppuVar10;
          *(undefined8 **)(param_1 + 0xe90) = puVar3;
          *(undefined ***)(param_1 + 0xe98) = ppuVar4;
          *(undefined1 *)(param_1 + 0xea0) = uVar9;
          *(undefined1 *)(param_1 + 0xea1) = 0;
          FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
          *(undefined1 *)(param_1 + 0x1318) = 0;
          goto LAB_14012db61;
        }
        local_85a = local_6b8._1_1_;
        local_854 = local_6b8._6_2_;
        local_858 = local_6b8._2_4_;
        local_850 = local_6b0;
        if (ppuVar10 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar10,puVar3,1,1);
        }
        ppuVar10 = local_6a0;
      }
      else {
        local_85a = local_6b8._1_1_;
        local_858 = local_6b8._2_4_;
        local_854 = local_6b8._6_2_;
        local_850 = local_6b0;
        ppuVar10 = local_6a0;
        puVar8 = local_6a8;
        cVar6 = (char)local_6b8;
      }
      FUN_1400849c3(&local_478);
    }
    FUN_140085521(param_1 + 0xa58);
    uVar11 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14012e0d4;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_14012db61:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14012e0d4;
    }
    if ((*(byte *)(param_1 + 0x1311) & 1) != 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f4170;
LAB_14012e0d4:
      FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_6b8,param_1 + 0x10e0,0x218);
    local_6c8 = *(undefined8 *)(param_1 + 0x1308);
    local_6d8 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_6d4 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_6d0 = *(undefined4 *)(param_1 + 0x1300);
    uStack_6cc = *(undefined4 *)(param_1 + 0x1304);
    uVar9 = *(undefined1 *)(param_1 + 0x1310);
    FUN_1400fb331(&local_258,&local_6b8);
    pcVar5 = local_250;
    pcVar12 = local_258;
    if (local_258 == (char *)0xffffffffffffffff) {
      ppuStack_820 = (undefined **)CONCAT44(uStack_21c,uStack_220);
      local_848 = (int)local_248;
      uStack_844 = local_248._4_4_;
      uStack_840 = (undefined4)uStack_240;
      uStack_83c = uStack_240._4_4_;
      local_838 = local_238;
      ppuStack_830 = ppuStack_230;
      local_828 = local_228;
      *(undefined1 *)(param_1 + 0x1311) = 1;
      pcVar12 = local_250;
      if (local_250 == (char *)0xfffffffffffffffe) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar11 = 1;
        goto LAB_14012e06e;
      }
    }
    else {
      FUN_140469a10(local_438,local_218,0x1d8);
      uStack_468 = SUB82(local_248,0);
      uStack_466 = (undefined2)((ulonglong)local_248 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_248 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_248 >> 0x30);
      uStack_460 = SUB82(uStack_240,0);
      uStack_45e = (undefined2)((ulonglong)uStack_240 >> 0x10);
      uStack_45c = uStack_240._4_4_;
      uStack_458 = local_238;
      ppuStack_450 = ppuStack_230;
      local_448 = local_228;
      uStack_440 = uStack_220;
      uStack_43c = uStack_21c;
      local_478 = pcVar12;
      cStack_470 = (char)pcVar5;
      uStack_46f = (undefined1)((ulonglong)pcVar5 >> 8);
      uStack_46e = (undefined2)((ulonglong)pcVar5 >> 0x10);
      uStack_46c = (undefined2)((ulonglong)pcVar5 >> 0x20);
      uStack_46a = (undefined2)((ulonglong)pcVar5 >> 0x30);
      local_740 = local_3f0;
      local_780._0_5_ = CONCAT14(uVar9,0x48);
      local_788 = (undefined **)CONCAT71(local_788._1_7_,0x20);
      FUN_1403b46cb(&local_7c8,&local_478);
      if ((int)local_7c8 == -1) {
        plVar7 = (longlong *)FUN_1400e6aa1(local_270);
        FUN_1400e6ad5(&uStack_7c0,&local_478);
        local_7c8 = plVar7;
        if (plVar7 == (longlong *)0x0 || CONCAT44(uStack_7bc,uStack_7c0) != -1) {
          if (plVar7 != (longlong *)0x0) {
            LOCK();
            *plVar7 = *plVar7 + -1;
            UNLOCK();
            if (*plVar7 == 0) {
              FUN_1403b7b0d(&local_7c8);
            }
          }
          if (CONCAT44(uStack_7bc,uStack_7c0) != -1) {
            FUN_1400827b6(&uStack_7c0);
          }
        }
        else {
          puVar8 = (undefined8 *)FUN_140361f10(0,0x18);
          if (puVar8 == (undefined8 *)0x0) {
            FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          *puVar8 = plVar7;
          puVar8[1] = local_7b8;
          *(undefined1 *)(puVar8 + 2) = uVar9;
          local_778 = &PTR_LAB_1404f1240;
          local_788 = (undefined **)CONCAT71(local_788._1_7_,0x1d);
          local_780 = puVar8;
          FUN_1403b46cb(&local_818,&local_478);
          if (local_818 != -1) {
            local_838 = local_808;
            local_848 = local_818;
            uStack_844 = uStack_814;
            uStack_7c0 = uStack_810;
            uStack_7bc = uStack_80c;
            goto LAB_14012dc89;
          }
        }
        pcVar12 = (char *)0xffffffffffffffff;
      }
      else {
        local_838 = local_7b8;
        local_848 = (int)local_7c8;
        uStack_844 = local_7c8._4_4_;
LAB_14012dc89:
        pcVar12 = (char *)0x8000000000000000;
        uStack_840 = uStack_7c0;
        uStack_83c = uStack_7bc;
      }
      FUN_1400849c3(&local_478);
      *(undefined1 *)(param_1 + 0x1311) = 1;
    }
    FUN_14014afc3(param_1 + 0x10e0);
    if (pcVar12 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_800);
      if (local_800 == (char *)0xffffffffffffffff) {
        local_85a = local_7f7;
        local_854 = uStack_7f2;
        local_858 = local_7f6;
        local_850 = (undefined **)CONCAT26(uStack_7ea,CONCAT42(uStack_7ee,uStack_7f0));
        puVar8 = (undefined8 *)CONCAT44(uStack_7e4,CONCAT22(uStack_7e6,uStack_7e8));
        ppuVar10 = (undefined **)CONCAT44(uStack_7dc,local_7e0);
        uVar11 = 0;
        cVar6 = local_7f8;
      }
      else {
        ppuStack_450 = local_7d8;
        local_448 = ppuStack_7d0;
        uStack_46f = local_7f7;
        uStack_46e = (undefined2)local_7f6;
        uStack_46c = (undefined2)((uint)local_7f6 >> 0x10);
        uStack_46a = uStack_7f2;
        uStack_468 = uStack_7f0;
        uStack_466 = (undefined2)uStack_7ee;
        uStack_464 = (undefined2)((uint)uStack_7ee >> 0x10);
        uStack_462 = uStack_7ea;
        uStack_460 = uStack_7e8;
        uStack_45e = uStack_7e6;
        uStack_45c = uStack_7e4;
        uStack_458 = (undefined **)CONCAT44(uStack_7dc,local_7e0);
        local_478 = local_800;
        cStack_470 = local_7f8;
        local_6b8 = &local_788;
        local_788 = (undefined **)0x0;
        local_780 = (undefined8 *)0x1;
        local_778 = (undefined **)0x0;
        local_6a8 = (undefined8 *)0x60000020;
        local_6b0 = &PTR_DAT_140542088;
        cVar6 = FUN_1403be485();
        ppuVar10 = local_778;
        puVar8 = local_780;
        if (cVar6 != '\0') goto LAB_14012e088;
        local_850 = local_788;
        FUN_1400827b6(&local_478);
        uVar11 = 1;
        cVar6 = '\x03';
      }
    }
    else {
      cStack_470 = (char)local_848;
      uStack_46f = (undefined1)((uint)local_848 >> 8);
      uStack_46e = (undefined2)((uint)local_848 >> 0x10);
      uStack_46c = (undefined2)uStack_844;
      uStack_46a = (undefined2)((uint)uStack_844 >> 0x10);
      uStack_468 = (undefined2)uStack_840;
      uStack_466 = (undefined2)((uint)uStack_840 >> 0x10);
      uStack_464 = (undefined2)uStack_83c;
      uStack_462 = (undefined2)((uint)uStack_83c >> 0x10);
      uStack_460 = SUB82(local_838,0);
      uStack_45e = (undefined2)((ulonglong)local_838 >> 0x10);
      uStack_45c = local_838._4_4_;
      uStack_458 = ppuStack_830;
      ppuStack_450 = local_828;
      local_448 = ppuStack_820;
      local_6b8 = &local_788;
      local_788 = (undefined **)0x0;
      local_780 = (undefined8 *)0x1;
      local_778 = (undefined **)0x0;
      local_6a8 = (undefined8 *)0x60000020;
      local_6b0 = &PTR_DAT_140542088;
      local_478 = pcVar12;
      cVar6 = FUN_1403be485();
      ppuVar10 = local_778;
      puVar8 = local_780;
      if (cVar6 != '\0') {
LAB_14012e088:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_859,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_850 = local_788;
      FUN_1400827b6(&local_478);
      uVar11 = 1;
      cVar6 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fcdcb(param_1 + 0xa58);
  local_492 = local_854;
  local_496 = local_858;
  local_490 = local_850;
  local_497 = local_85a;
  local_4a0 = uVar11;
  local_498 = cVar6;
  local_488 = puVar8;
  local_480 = ppuVar10;
  FUN_140469a10(&local_258,param_1,0x168);
  uVar11 = *(undefined8 *)(param_1 + 0x178);
  uStack_468 = (undefined2)uVar11;
  uStack_466 = (undefined2)((ulonglong)uVar11 >> 0x10);
  uStack_464 = (undefined2)((ulonglong)uVar11 >> 0x20);
  uStack_462 = (undefined2)((ulonglong)uVar11 >> 0x30);
  local_478 = *(char **)(param_1 + 0x168);
  uVar2 = *(undefined4 *)(param_1 + 0x170);
  cStack_470 = (char)uVar2;
  uStack_46f = (undefined1)((uint)uVar2 >> 8);
  uStack_46e = (undefined2)((uint)uVar2 >> 0x10);
  uStack_46c = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_46a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_258,*(undefined8 *)(param_1 + 0x180),&local_4a0,&local_478,
                CONCAT44(uVar13,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar9 = 1;
  uVar11 = 0;
LAB_14012e06e:
  *(undefined1 *)(param_1 + 0x1330) = uVar9;
  return uVar11;
}


