// FUN_14011fd8f @ 14011fd8f size=2384

undefined8 FUN_14011fd8f(longlong param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  char ****ppppcVar3;
  char ****ppppcVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  undefined **ppuVar8;
  char ****ppppcVar9;
  undefined1 uVar10;
  char ****ppppcVar11;
  undefined8 uVar12;
  char ****ppppcVar13;
  undefined8 in_stack_fffffffffffff7c8;
  undefined4 uVar14;
  undefined1 local_821;
  undefined4 local_820;
  undefined2 local_81c;
  char ****local_818;
  undefined4 local_810;
  undefined2 local_80c;
  undefined4 local_808;
  undefined4 uStack_804;
  char ****ppppcStack_800;
  undefined8 local_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  char ****local_7e0;
  int local_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined8 local_7c8;
  char ****ppppcStack_7c0;
  char ****local_7b8;
  char ****ppppcStack_7b0;
  char ****local_7a0;
  char local_798;
  byte local_797;
  undefined4 local_796;
  undefined2 uStack_792;
  undefined2 uStack_790;
  undefined4 uStack_78e;
  undefined2 uStack_78a;
  undefined2 uStack_788;
  undefined2 uStack_786;
  undefined4 uStack_784;
  undefined4 local_780;
  undefined4 uStack_77c;
  char ****local_778;
  char ****ppppcStack_770;
  char ****local_768;
  undefined8 uStack_760;
  char ****local_758;
  undefined4 local_720;
  char ****local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  char ****local_698;
  char ****ppppcStack_690;
  char ****local_688;
  undefined8 uStack_680;
  char ***local_678 [59];
  undefined8 local_4a0;
  char local_498;
  undefined1 local_497;
  undefined4 local_496;
  undefined2 local_492;
  char ****local_490;
  char ****local_488;
  char ****local_480;
  char ****local_478;
  char cStack_470;
  byte bStack_46f;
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
  char ****ppppcStack_450;
  char ****local_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 local_438 [72];
  undefined4 local_3f0;
  undefined8 local_258;
  char ****local_250;
  char ****local_248;
  char ****local_240;
  char ****local_238;
  char ****local_230;
  undefined8 local_228;
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff7c8 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1401206d8;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_6b8,param_1 + 0xa58);
    ppppcVar13 = local_6a8;
    local_810 = uStack_6b0._2_4_;
    local_80c = uStack_6b0._6_2_;
    if (local_6b8 == (char ****)0xffffffffffffffff) {
      local_818 = local_6a8;
      local_820 = uStack_6b0._2_4_;
      local_81c = uStack_6b0._6_2_;
      ppppcVar9 = local_698;
      ppppcVar13 = (char ****)uStack_6a0;
      cVar5 = (char)uStack_6b0;
      uVar10 = uStack_6b0._1_1_;
    }
    else {
      local_818 = (char ****)CONCAT71(local_818._1_7_,uStack_6b0._1_1_);
      FUN_140469a10(&ppppcStack_450,&ppppcStack_690,0x1f0);
      uStack_46e = (undefined2)local_810;
      uStack_46c = (undefined2)((uint)local_810 >> 0x10);
      uStack_46a = local_80c;
      uStack_468 = SUB82(local_6a8,0);
      uStack_466 = (undefined2)((ulonglong)local_6a8 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_6a8 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_6a8 >> 0x30);
      uStack_460 = SUB82(uStack_6a0,0);
      uStack_45e = (undefined2)((ulonglong)uStack_6a0 >> 0x10);
      uStack_45c = (undefined4)((ulonglong)uStack_6a0 >> 0x20);
      uStack_458 = local_698;
      local_478 = local_6b8;
      cStack_470 = (char)uStack_6b0;
      bStack_46f = (byte)local_818;
      local_688 = (char ****)0x0;
      local_6b8 = (char ****)0x1404f375b;
      uStack_6b0 = &DAT_00000015;
      local_6a8 = (char ****)0x1404ed9e0;
      uStack_6a0 = &DAT_00000005;
      ppppcVar9 = (char ****)&local_6b8;
      local_698 = (char ****)(param_1 + 0xa58);
      ppppcStack_690 = (char ****)(param_1 + 0xc58);
      FUN_1400b4172(&local_258);
      ppppcVar4 = local_240;
      ppppcVar3 = local_248;
      ppppcVar11 = local_250;
      if ((char)local_258 == -1) {
        local_228 = 0;
        local_258 = (char ****)0x1404f375b;
        local_250 = (char ****)&DAT_00000015;
        local_248 = (char ****)0x1404edb09;
        local_240 = (char ****)&DAT_00000005;
        local_238 = (char ****)(param_1 + 0xa58);
        local_230 = (char ****)(param_1 + 0xc58);
        lVar6 = FUN_1400b05d6();
        if (lVar6 == 1) {
          ppppcStack_800 = ppppcVar9;
LAB_14011ffdb:
          local_808 = CONCAT31(local_808._1_3_,1);
        }
        else if (*(char *)ppppcVar9 == '\x03') {
          local_6b8 = (char ****)ppppcVar9[2];
          uStack_6b0 = (char *)ppppcVar9[3];
          local_6a8 = (char ****)0x0;
          FUN_1401206df(&local_808);
        }
        else {
          if (*(char *)ppppcVar9 != '\x05') {
            ppppcVar13 = (char ****)&local_6b8;
            FUN_14047d421(ppppcVar13);
            ppppcStack_800 =
                 (char ****)FUN_14047d48c(ppppcVar13,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
            goto LAB_14011ffdb;
          }
          local_6a8 = (char ****)ppppcVar9[1];
          uStack_6a0 = (char *)ppppcVar9[2];
          local_6b8 = (char ****)(ulonglong)(local_6a8 != (char ****)0x0);
          local_678[0] = (char ***)0x0;
          if (local_6a8 != (char ****)0x0) {
            local_678[0] = ppppcVar9[3];
          }
          ppppcVar9 = (char ****)0x0;
          uStack_6b0 = (char *)0x0;
          ppppcStack_690 = (char ****)0x0;
          local_698 = local_6b8;
          local_688 = local_6a8;
          uStack_680 = (char ****)uStack_6a0;
          lVar6 = FUN_14035068d();
          if (lVar6 != 0) {
            lVar7 = FUN_14035068d(&local_6b8);
            ppppcVar13 = ppppcVar9;
            if (lVar7 == 0) {
              local_768 = *(char *****)(lVar6 + 8);
              uStack_760 = *(undefined ***)(lVar6 + 0x10);
              local_758 = ppppcVar9;
              FUN_1401206df(&local_808);
              goto LAB_1401200b4;
            }
          }
          local_768 = (char ****)CONCAT71(local_768._1_7_,0xb);
          ppppcStack_800 =
               (char ****)
               FUN_14047ddfa(&local_768,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
          local_808 = CONCAT31(local_808._1_3_,1);
        }
LAB_1401200b4:
        uVar10 = SUB81(ppppcVar13,0);
        if ((char)local_808 != '\x01') {
          uVar10 = local_808._1_1_;
          FUN_140469a10(param_1 + 0xc70,&local_478,0x218);
          *(char *****)(param_1 + 0xe88) = ppppcVar11;
          *(char *****)(param_1 + 0xe90) = ppppcVar3;
          *(char *****)(param_1 + 0xe98) = ppppcVar4;
          *(undefined1 *)(param_1 + 0xea1) = uVar10;
          *(undefined1 *)(param_1 + 0xea0) = 0;
          FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
          *(undefined1 *)(param_1 + 0x1318) = 0;
          goto LAB_140120209;
        }
        uStack_6b0 = "start_resize_dragging";
        local_6a8 = (char ****)&DAT_00000015;
        uStack_6a0 = "valu";
        local_698 = (char ****)&DAT_00000005;
        ppppcStack_690 = ppppcStack_800;
        local_6b8 = (char ****)0x8000000000000008;
        local_768 = (char ****)&local_7f0;
        local_7f0 = (char ****)0x0;
        uStack_7e8 = (char ****)0x1;
        local_7e0 = (char ****)0x0;
        local_758 = (char ****)0x60000020;
        uStack_760 = &PTR_DAT_140542088;
        cVar5 = FUN_1403be485();
        ppppcVar9 = local_7e0;
        ppppcVar13 = uStack_7e8;
        if (cVar5 != '\0') goto LAB_140120640;
        local_818 = local_7f0;
        FUN_1400827b6(&local_6b8);
        cVar5 = '\x03';
        if (ppppcVar11 != (char ****)0xffffffffffffffff) {
          FUN_1400011d8(ppppcVar11,ppppcVar3,1,1);
        }
      }
      else {
        local_820 = local_258._2_4_;
        local_81c = local_258._6_2_;
        local_818 = local_250;
        ppppcVar9 = local_240;
        ppppcVar13 = local_248;
        cVar5 = (char)local_258;
        uVar10 = local_258._1_1_;
      }
      FUN_1400849c3(&local_478);
    }
    FUN_140085521(param_1 + 0xa58);
    uVar12 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_1401206d8;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_140120209:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1401206d8;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f3d80;
LAB_1401206d8:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_258,param_1 + 0x10e0,0x218);
    local_7f8 = *(undefined8 *)(param_1 + 0x1308);
    local_808 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_804 = *(undefined4 *)(param_1 + 0x12fc);
    ppppcStack_800 = *(char *****)(param_1 + 0x1300);
    uVar10 = *(undefined1 *)(param_1 + 0x1311);
    FUN_1400fb331(&local_6b8,&local_258);
    ppppcVar13 = (char ****)uStack_6b0;
    ppppcVar11 = local_6b8;
    if (local_6b8 == (char ****)0xffffffffffffffff) {
      local_7d8 = (int)local_6a8;
      uStack_7d4 = local_6a8._4_4_;
      uStack_7d0 = (undefined4)uStack_6a0;
      uStack_7cc = uStack_6a0._4_4_;
      local_7c8 = local_698;
      ppppcStack_7c0 = ppppcStack_690;
      local_7b8 = local_688;
      ppppcStack_7b0 = uStack_680;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      if ((char ****)uStack_6b0 == (char ****)0xfffffffffffffffe) {
        uVar10 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar12 = 1;
        goto LAB_140120626;
      }
    }
    else {
      FUN_140469a10(local_438,local_678,0x1d8);
      uStack_468 = SUB82(local_6a8,0);
      uStack_466 = (undefined2)((ulonglong)local_6a8 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_6a8 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_6a8 >> 0x30);
      uStack_460 = SUB82(uStack_6a0,0);
      uStack_45e = (undefined2)((ulonglong)uStack_6a0 >> 0x10);
      uStack_45c = uStack_6a0._4_4_;
      uStack_458 = local_698;
      ppppcStack_450 = ppppcStack_690;
      local_448 = local_688;
      uStack_440 = (undefined4)uStack_680;
      uStack_43c = uStack_680._4_4_;
      local_478 = ppppcVar11;
      cStack_470 = (char)ppppcVar13;
      bStack_46f = (byte)((ulonglong)ppppcVar13 >> 8);
      uStack_46e = (undefined2)((ulonglong)ppppcVar13 >> 0x10);
      uStack_46c = (undefined2)((ulonglong)ppppcVar13 >> 0x20);
      uStack_46a = (undefined2)((ulonglong)ppppcVar13 >> 0x30);
      local_720 = local_3f0;
      uStack_760._0_5_ = CONCAT14(uVar10,0x4b);
      local_768 = (char ****)CONCAT71(local_768._1_7_,0x20);
      FUN_1403b46cb(&local_7f0,&local_478);
      if ((int)local_7f0 == -1) {
        ppppcVar13 = (char ****)0xffffffffffffffff;
      }
      else {
        local_7c8 = local_7e0;
        local_7d8 = (int)local_7f0;
        uStack_7d4 = local_7f0._4_4_;
        uStack_7d0 = (undefined4)uStack_7e8;
        uStack_7cc = uStack_7e8._4_4_;
        ppppcVar13 = (char ****)&DAT_8000000000000000;
      }
      FUN_1400849c3(&local_478);
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (ppppcVar13 == (char ****)0xffffffffffffffff) {
      FUN_14009f61f(&local_7a0);
      ppppcVar11 = (char ****)(ulonglong)local_797;
      if (local_7a0 == (char ****)0xffffffffffffffff) {
        local_81c = uStack_792;
        local_820 = local_796;
        local_818 = (char ****)CONCAT26(uStack_78a,CONCAT42(uStack_78e,uStack_790));
        ppppcVar13 = (char ****)CONCAT44(uStack_784,CONCAT22(uStack_786,uStack_788));
        ppppcVar9 = (char ****)CONCAT44(uStack_77c,local_780);
        uVar12 = 0;
        cVar5 = local_798;
      }
      else {
        ppppcStack_450 = local_778;
        local_448 = ppppcStack_770;
        bStack_46f = local_797;
        uStack_46e = (undefined2)local_796;
        uStack_46c = (undefined2)((uint)local_796 >> 0x10);
        uStack_46a = uStack_792;
        uStack_468 = uStack_790;
        uStack_466 = (undefined2)uStack_78e;
        uStack_464 = (undefined2)((uint)uStack_78e >> 0x10);
        uStack_462 = uStack_78a;
        uStack_460 = uStack_788;
        uStack_45e = uStack_786;
        uStack_45c = uStack_784;
        uStack_458 = (char ****)CONCAT44(uStack_77c,local_780);
        local_478 = local_7a0;
        cStack_470 = local_798;
        local_258 = (char ****)&local_768;
        local_768 = (char ****)0x0;
        uStack_760 = (undefined **)0x1;
        local_758 = (char ****)0x0;
        local_248 = (char ****)0x60000020;
        local_250 = (char ****)&PTR_DAT_140542088;
        cVar5 = FUN_1403be485();
        ppppcVar9 = local_758;
        ppppcVar13 = (char ****)uStack_760;
        if (cVar5 != '\0') goto LAB_140120640;
        local_818 = local_768;
        FUN_1400827b6(&local_478);
        uVar12 = 1;
        cVar5 = '\x03';
      }
    }
    else {
      cStack_470 = (char)local_7d8;
      bStack_46f = (byte)((uint)local_7d8 >> 8);
      uStack_46e = (undefined2)((uint)local_7d8 >> 0x10);
      uStack_46c = (undefined2)uStack_7d4;
      uStack_46a = (undefined2)((uint)uStack_7d4 >> 0x10);
      uStack_468 = (undefined2)uStack_7d0;
      uStack_466 = (undefined2)((uint)uStack_7d0 >> 0x10);
      uStack_464 = (undefined2)uStack_7cc;
      uStack_462 = (undefined2)((uint)uStack_7cc >> 0x10);
      uStack_460 = SUB82(local_7c8,0);
      uStack_45e = (undefined2)((ulonglong)local_7c8 >> 0x10);
      uStack_45c = local_7c8._4_4_;
      uStack_458 = ppppcStack_7c0;
      ppppcStack_450 = local_7b8;
      local_448 = ppppcStack_7b0;
      local_258 = (char ****)&local_768;
      local_768 = (char ****)0x0;
      uStack_760 = (undefined **)0x1;
      local_758 = (char ****)0x0;
      local_248 = (char ****)0x60000020;
      local_250 = (char ****)&PTR_DAT_140542088;
      local_478 = ppppcVar13;
      cVar5 = FUN_1403be485();
      ppppcVar9 = local_758;
      ppppcVar13 = (char ****)uStack_760;
      if (cVar5 != '\0') {
LAB_140120640:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_821,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_818 = local_768;
      FUN_1400827b6(&local_478);
      uVar12 = 1;
      cVar5 = '\x03';
    }
    uVar10 = SUB81(ppppcVar11,0);
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(param_1 + 0xa58);
  local_492 = local_81c;
  local_496 = local_820;
  local_490 = local_818;
  local_4a0 = uVar12;
  local_498 = cVar5;
  local_497 = uVar10;
  local_488 = ppppcVar13;
  local_480 = ppppcVar9;
  FUN_140469a10(&local_6b8,param_1,0x168);
  uVar12 = *(undefined8 *)(param_1 + 0x178);
  uStack_468 = (undefined2)uVar12;
  uStack_466 = (undefined2)((ulonglong)uVar12 >> 0x10);
  uStack_464 = (undefined2)((ulonglong)uVar12 >> 0x20);
  uStack_462 = (undefined2)((ulonglong)uVar12 >> 0x30);
  local_478 = *(char *****)(param_1 + 0x168);
  uVar2 = *(undefined4 *)(param_1 + 0x170);
  cStack_470 = (char)uVar2;
  bStack_46f = (byte)((uint)uVar2 >> 8);
  uStack_46e = (undefined2)((uint)uVar2 >> 0x10);
  uStack_46c = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_46a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_6b8,*(undefined8 *)(param_1 + 0x180),&local_4a0,&local_478,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar10 = 1;
  uVar12 = 0;
LAB_140120626:
  *(undefined1 *)(param_1 + 0x1330) = uVar10;
  return uVar12;
}


