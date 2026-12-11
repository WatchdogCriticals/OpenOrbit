// FUN_1402845a9 @ 1402845a9 size=1383

void FUN_1402845a9(longlong param_1)

{
  code *pcVar1;
  undefined5 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  char cVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined **ppuVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 in_stack_fffffffffffffaf8;
  undefined4 uVar13;
  undefined1 local_4e9;
  undefined **local_4e8;
  char *local_4e0;
  undefined8 local_4d8;
  char *pcStack_4d0;
  char *local_4c8;
  undefined8 *puStack_4c0;
  char *local_4b8;
  char *pcStack_4b0;
  undefined8 *local_4a8;
  undefined8 local_498;
  undefined **ppuStack_490;
  char *pcStack_488;
  char *local_480;
  undefined8 *puStack_478;
  char *local_470;
  char *local_468;
  char *local_460;
  undefined8 local_458;
  char **local_450;
  undefined **ppuStack_448;
  undefined8 local_440;
  undefined8 local_438;
  undefined **local_430;
  char *local_428;
  char *pcStack_420;
  undefined8 *local_418;
  char *local_410;
  undefined8 local_408;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 local_3e8;
  undefined1 local_3d8 [360];
  undefined1 local_270 [24];
  undefined8 local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined8 local_248 [66];
  
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffaf8 >> 0x20);
  FUN_140469a10(local_248,param_1,0x200);
  FUN_140469a10(local_3d8,param_1 + 0x200,400);
  local_3e8 = *(undefined8 *)(param_1 + 0x3a0);
  local_3f8 = *(undefined4 *)(param_1 + 0x390);
  uStack_3f4 = *(undefined4 *)(param_1 + 0x394);
  uStack_3f0 = *(undefined4 *)(param_1 + 0x398);
  uStack_3ec = *(undefined4 *)(param_1 + 0x39c);
  pcVar11 = (char *)&local_498;
  local_468 = (char *)0x0;
  local_498 = "media_command";
  ppuStack_490 = (undefined **)0xd;
  pcStack_488 = s_m_1404f6f6c;
  local_480 = (char *)0x5;
  puStack_478 = local_248;
  local_470 = (char *)&local_3f8;
  FUN_14028f1ae(&local_4d8);
  pcVar3 = pcStack_4d0;
  if ((char)local_4d8 == -1) {
    local_408 = 0;
    local_438 = "media_command";
    local_430 = (undefined **)0xd;
    local_428 = "action";
    pcStack_420 = (char *)0x6;
    local_418 = local_248;
    local_410 = (char *)&local_3f8;
    uVar7 = FUN_1400b05d6();
    if ((uVar7 & 1) == 0) {
      if (*pcVar11 == '\x03') {
        local_498 = *(char **)(pcVar11 + 0x10);
        ppuStack_490 = *(undefined ***)(pcVar11 + 0x18);
        pcStack_488 = (char *)0x0;
LAB_1402847a9:
        FUN_14028f1fd(&local_4e8);
      }
      else {
        if (*pcVar11 != '\x05') {
          FUN_14047d421(&local_498);
          pcVar11 = (char *)FUN_14047d48c(&local_498,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
          goto LAB_1402848b0;
        }
        pcStack_488 = *(char **)(pcVar11 + 8);
        local_480 = *(char **)(pcVar11 + 0x10);
        local_498 = (char *)(ulonglong)(pcStack_488 != (char *)0x0);
        local_458 = 0;
        if (pcStack_488 != (char *)0x0) {
          local_458 = *(undefined8 *)(pcVar11 + 0x18);
        }
        uVar12 = 0;
        ppuStack_490 = (undefined **)0x0;
        local_470 = (char *)0x0;
        puStack_478 = (undefined8 *)local_498;
        local_468 = pcStack_488;
        local_460 = local_480;
        lVar8 = FUN_14035068d();
        if (lVar8 != 0) {
          lVar9 = FUN_14035068d(&local_498);
          if (lVar9 == 0) {
            local_450 = *(char ***)(lVar8 + 8);
            ppuStack_448 = *(undefined ***)(lVar8 + 0x10);
            local_440 = uVar12;
            goto LAB_1402847a9;
          }
        }
        local_450 = (char **)CONCAT71(local_450._1_7_,0xb);
        local_4e0 = (char *)FUN_14047ddfa(&local_450,&PTR_s_map_with_a_single_key_1404f0480,
                                          &DAT_1405669e0);
        local_4e8 = (undefined **)0xffffffffffffffff;
      }
      pcVar11 = local_4e0;
      ppuVar10 = local_4e8;
      if (local_4e8 != (undefined **)0xffffffffffffffff) {
        FUN_140193de0(&local_498,pcVar3);
        ppuVar5 = ppuStack_490;
        uVar7 = CONCAT71((int7)((ulonglong)pcVar3 >> 8),pcStack_488._0_1_);
        if (ppuStack_490[1] == (undefined *)0xffffffffffffffff) {
LAB_140284804:
          ppuVar10 = (undefined **)FUN_140361f10(0,0x27);
          if (ppuVar10 == (undefined **)0x0) {
            FUN_14046a627(1,0x27);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          ppuVar10[2] = (undefined *)0x6e20696c61696465;
          ppuVar10[3] = (undefined *)0x6f70736964206e6f;
          *(undefined4 *)ppuVar10 = 0x746e6f43;
          builtin_strncpy((char *)((longlong)ppuVar10 + 4),"roll",4);
          *(undefined4 *)(ppuVar10 + 1) = 0x756d2069;
          builtin_strncpy((char *)((longlong)ppuVar10 + 0xc),"ltim",4);
          builtin_strncpy((char *)((longlong)ppuVar10 + 0x1f),"onibili.",8);
          FUN_1400246e3(ppuVar5,uVar7 & 0xffffffff);
          local_450 = (char **)0x27;
          local_440 = 0x27;
          ppuStack_448 = ppuVar10;
          FUN_14009f58d(&local_498);
          if ((char)local_498 == -1) {
            local_4e8 = ppuStack_490;
            local_4d8 = (undefined **)0x0;
            pcStack_4d0 = (char *)0x1;
            local_4c8 = (char *)0x0;
            pcStack_488 = (char *)0x60000020;
            ppuStack_490 = &PTR_DAT_140542088;
            local_498 = (char *)&local_4d8;
            cVar6 = FUN_14034e2be();
            ppuVar10 = local_4d8;
            if (cVar6 != '\0') goto LAB_140284a75;
            local_4b8 = pcStack_4d0;
            pcStack_4b0 = local_4c8;
            FUN_140068999(&local_4e8);
            cVar6 = '\x03';
          }
          else {
            uVar13 = local_498._1_4_;
            uVar2 = CONCAT14(local_4d8._7_1_,local_498._4_4_);
            local_4d8 = (undefined **)CONCAT44((int)((uint5)uVar2 >> 8),uVar13);
            local_4b8 = pcStack_488;
            pcStack_4b0 = local_480;
            ppuVar10 = ppuStack_490;
            cVar6 = (char)local_498;
          }
          uVar13 = (undefined4)local_4d8;
          local_438._0_5_ = CONCAT41(uVar13,cVar6);
          local_438 = (char *)CONCAT44(local_4d8._3_4_,(undefined4)local_438);
          local_428 = local_4b8;
          pcStack_420 = pcStack_4b0;
          local_430 = ppuVar10;
        }
        else {
          lVar8 = FUN_1401f64b0(ppuStack_490[1],ppuStack_490[2],ppuVar10,pcVar11);
          if (lVar8 != -1) goto LAB_140284804;
          FUN_1400246e3(ppuVar5,uVar7 & 0xffffffff);
          local_438 = (char *)CONCAT71(local_438._1_7_,0xff);
        }
        FUN_14022f3fe(local_3d8,&local_438);
        goto LAB_14028497e;
      }
    }
LAB_1402848b0:
    ppuStack_490 = (undefined **)0x1404f482d;
    pcStack_488 = (char *)0xd;
    local_480 = "action";
    puStack_478 = (undefined8 *)&DAT_00000006;
    local_498 = (char *)0x8000000000000008;
    local_450 = &local_4b8;
    local_4b8 = (char *)0x0;
    pcStack_4b0 = (char *)0x1;
    local_4a8 = (undefined8 *)0x0;
    local_440 = 0x60000020;
    ppuStack_448 = &PTR_DAT_140542088;
    local_470 = pcVar11;
    cVar6 = FUN_1403be485();
    puVar4 = local_4a8;
    pcVar3 = pcStack_4b0;
    pcVar11 = local_4b8;
    if (cVar6 != '\0') {
LAB_140284a75:
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_4e9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_1400827b6(&local_498);
    ppuStack_490 = (undefined **)CONCAT71(ppuStack_490._1_7_,3);
    pcStack_488 = pcVar11;
    local_480 = pcVar3;
    puStack_478 = puVar4;
    uVar12 = CONCAT44(uVar13,local_250);
  }
  else {
    local_480 = local_4c8;
    puStack_478 = puStack_4c0;
    ppuStack_490 = local_4d8;
    pcStack_488 = pcStack_4d0;
    uVar12 = CONCAT44(uVar13,local_250);
  }
  local_498 = (char *)0x1;
  FUN_14009f6b9(param_1 + 0x200,local_258,&local_498,local_270,uVar12,local_24c);
LAB_14028497e:
  FUN_1400855b0(&local_3f8);
  FUN_140085521(local_248);
  return;
}


