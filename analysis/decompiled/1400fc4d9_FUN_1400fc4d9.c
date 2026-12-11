// FUN_1400fc4d9 @ 1400fc4d9 size=2290

undefined8 FUN_1400fc4d9(longlong param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined ***pppuVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined **ppuVar9;
  int iVar10;
  undefined1 uVar11;
  undefined **ppuVar12;
  char *pcVar13;
  undefined8 uVar14;
  char *pcVar15;
  undefined8 in_stack_fffffffffffff7c8;
  undefined4 uVar16;
  undefined1 local_819;
  undefined4 local_818;
  undefined2 local_814;
  undefined **local_810;
  undefined4 local_808;
  undefined4 uStack_804;
  undefined4 uStack_800;
  undefined4 uStack_7fc;
  undefined8 local_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  char *local_7e0;
  int local_7d8;
  undefined4 uStack_7d4;
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  undefined8 local_7c8;
  char *pcStack_7c0;
  char *local_7b8;
  char *pcStack_7b0;
  char *local_7a0;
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
  char *local_778;
  char *pcStack_770;
  undefined **local_768;
  undefined8 local_760;
  char *local_758;
  undefined4 local_720;
  undefined8 local_6b8;
  undefined **local_6b0;
  undefined **local_6a8;
  char *local_6a0;
  undefined8 local_698;
  undefined **local_690;
  undefined8 local_4a0;
  char local_498;
  undefined1 local_497;
  undefined4 local_496;
  undefined2 local_492;
  undefined **local_490;
  undefined **local_488;
  char *local_480;
  char *local_478;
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
  char *pcStack_450;
  char *local_448;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined1 local_438 [72];
  undefined4 local_3f0;
  char *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  char *local_238;
  char *pcStack_230;
  char *local_228;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 local_218 [472];
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffff7c8 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400fcdc4;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa58);
    local_808 = local_250._2_4_;
    uStack_804 = CONCAT22(uStack_804._2_2_,local_250._6_2_);
    if (local_258 == (char *)0xffffffffffffffff) {
      local_810 = local_248;
      local_818 = local_250._2_4_;
      local_814 = local_250._6_2_;
      pcVar15 = local_238;
      ppuVar9 = uStack_240;
      cVar6 = (char)local_250;
      uVar11 = local_250._1_1_;
    }
    else {
      local_810 = (undefined **)CONCAT71(local_810._1_7_,local_250._1_1_);
      FUN_140469a10(&pcStack_450,&pcStack_230,0x1f0);
      uStack_46e = (undefined2)local_808;
      uStack_46c = (undefined2)((uint)local_808 >> 0x10);
      uStack_46a = (undefined2)uStack_804;
      uStack_468 = SUB82(local_248,0);
      uStack_466 = (undefined2)((ulonglong)local_248 >> 0x10);
      uStack_464 = (undefined2)((ulonglong)local_248 >> 0x20);
      uStack_462 = (undefined2)((ulonglong)local_248 >> 0x30);
      uStack_460 = SUB82(uStack_240,0);
      uStack_45e = (undefined2)((ulonglong)uStack_240 >> 0x10);
      uStack_45c = (undefined4)((ulonglong)uStack_240 >> 0x20);
      uStack_458 = local_238;
      local_478 = local_258;
      cStack_470 = (char)local_250;
      bStack_46f = (byte)local_810;
      local_228 = (char *)0x0;
      local_258 = "set_title_bar_style";
      local_250 = (char *)0x13;
      local_248 = (undefined **)0x1404ed9e0;
      uStack_240 = (undefined **)0x5;
      local_238 = (char *)(param_1 + 0xa58);
      pcStack_230 = (char *)(param_1 + 0xc58);
      FUN_1400b4172(&local_6b8,&local_258);
      pcVar15 = local_6a0;
      ppuVar5 = local_6a8;
      ppuVar4 = local_6b0;
      if ((char)local_6b8 == -1) {
        local_228 = (char *)0x0;
        local_258 = "set_title_bar_style";
        local_250 = (char *)0x13;
        local_248 = (undefined **)0x1404edb09;
        uStack_240 = (undefined **)0x5;
        local_238 = (char *)(param_1 + 0xa58);
        pcStack_230 = (char *)(param_1 + 0xc58);
        FUN_1400b66a9(&local_6b8);
        ppuVar12 = local_6b0;
        pppuVar3 = local_6b8;
        if (local_6b8 != (undefined ***)0xffffffffffffffff) {
          FUN_140001e30(&local_6b8,local_6b0);
          if (local_6a8 == (undefined **)0x7) {
            uVar7 = *(uint *)local_6b0;
            uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
            uVar8 = 0x6f766572;
            if (uVar7 == 0x6f766572) {
              uVar7 = *(uint *)((longlong)local_6b0 + 3);
              uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                      uVar7 << 0x18;
              uVar8 = 0x726c6179;
              iVar10 = 0;
              if (uVar7 != 0x726c6179) goto LAB_1400fc89d;
            }
            else {
LAB_1400fc89d:
              iVar10 = (uint)(uVar8 <= uVar7) * 2 + -1;
            }
            cVar6 = (iVar10 == 0) * '\x02';
          }
          else if (local_6a8 == (undefined **)0xb) {
            cVar6 = *(longlong *)((longlong)local_6b0 + 3) == 0x746e65726170736e &&
                    *local_6b0 == (undefined *)0x726170736e617274;
          }
          else {
            cVar6 = '\0';
          }
          FUN_1400011d8(local_6b8,local_6b0,1,1);
          FUN_1400011d8(pppuVar3,ppuVar12,1,1);
          FUN_140469a10(param_1 + 0xc70,&local_478,0x218);
          *(undefined ***)(param_1 + 0xe88) = ppuVar4;
          *(undefined ***)(param_1 + 0xe90) = ppuVar5;
          *(char **)(param_1 + 0xe98) = pcVar15;
          *(char *)(param_1 + 0xea0) = cVar6;
          *(undefined1 *)(param_1 + 0xea1) = 0;
          FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
          *(undefined1 *)(param_1 + 0x1318) = 0;
          goto LAB_1400fc952;
        }
        local_6b0 = (undefined **)0x1404f37bc;
        local_6a8 = (undefined **)0x13;
        local_6a0 = "valu";
        local_698 = 5;
        local_690 = ppuVar12;
        local_6b8 = (undefined ***)0x8000000000000008;
        local_768 = (undefined **)&local_7f0;
        local_7f0 = (undefined **)0x0;
        uStack_7e8 = (undefined **)0x1;
        local_7e0 = (char *)0x0;
        local_758 = (char *)0x60000020;
        local_760 = &PTR_DAT_140542088;
        cVar6 = FUN_1403be485();
        pcVar15 = local_7e0;
        ppuVar9 = uStack_7e8;
        if (cVar6 != '\0') goto LAB_1400fcd89;
        local_810 = local_7f0;
        FUN_1400827b6(&local_6b8);
        cVar6 = '\x03';
        if (ppuVar4 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar4,ppuVar5,1,1);
        }
      }
      else {
        ppuVar12 = (undefined **)((ulonglong)local_6b8 >> 8 & 0xff);
        local_818 = local_6b8._2_4_;
        local_814 = local_6b8._6_2_;
        local_810 = local_6b0;
        ppuVar9 = local_6a8;
        cVar6 = (char)local_6b8;
      }
      FUN_1400849c3(&local_478);
      uVar11 = (char)ppuVar12;
    }
    FUN_140085521(param_1 + 0xa58);
    uVar14 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_1400fcdc4;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_1400fc952:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400fcdc4;
    }
    if ((*(byte *)(param_1 + 0x1311) & 1) != 0) {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404f3d38;
LAB_1400fcdc4:
      FUN_14046c400(ppuVar9);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140469a10(&local_6b8,param_1 + 0x10e0,0x218);
    local_7f8 = *(undefined8 *)(param_1 + 0x1308);
    local_808 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_804 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_800 = *(undefined4 *)(param_1 + 0x1300);
    uStack_7fc = *(undefined4 *)(param_1 + 0x1304);
    uVar11 = *(undefined1 *)(param_1 + 0x1310);
    FUN_1400fb331(&local_258,&local_6b8);
    pcVar15 = local_250;
    pcVar13 = local_258;
    if (local_258 == (char *)0xffffffffffffffff) {
      pcStack_7b0 = (char *)CONCAT44(uStack_21c,uStack_220);
      local_7d8 = (int)local_248;
      uStack_7d4 = local_248._4_4_;
      uStack_7d0 = (undefined4)uStack_240;
      uStack_7cc = uStack_240._4_4_;
      local_7c8 = local_238;
      pcStack_7c0 = pcStack_230;
      local_7b8 = local_228;
      *(undefined1 *)(param_1 + 0x1311) = 1;
      if (local_250 == (char *)0xfffffffffffffffe) {
        uVar11 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar14 = 1;
        goto LAB_1400fcd6f;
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
      pcStack_450 = pcStack_230;
      local_448 = local_228;
      uStack_440 = uStack_220;
      uStack_43c = uStack_21c;
      local_478 = pcVar13;
      cStack_470 = (char)pcVar15;
      bStack_46f = (byte)((ulonglong)pcVar15 >> 8);
      uStack_46e = (undefined2)((ulonglong)pcVar15 >> 0x10);
      uStack_46c = (undefined2)((ulonglong)pcVar15 >> 0x20);
      uStack_46a = (undefined2)((ulonglong)pcVar15 >> 0x30);
      local_720 = local_3f0;
      local_760._0_5_ = CONCAT14(uVar11,0x46);
      local_768 = (undefined **)CONCAT71(local_768._1_7_,0x20);
      FUN_1403b46cb(&local_7f0,&local_478);
      if ((int)local_7f0 == -1) {
        pcVar15 = (char *)0xffffffffffffffff;
      }
      else {
        local_7c8 = local_7e0;
        local_7d8 = (int)local_7f0;
        uStack_7d4 = local_7f0._4_4_;
        uStack_7d0 = (undefined4)uStack_7e8;
        uStack_7cc = uStack_7e8._4_4_;
        pcVar15 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_478);
      *(undefined1 *)(param_1 + 0x1311) = 1;
    }
    FUN_14014afc3(param_1 + 0x10e0);
    if (pcVar15 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_7a0);
      pcVar13 = (char *)(ulonglong)local_797;
      if (local_7a0 == (char *)0xffffffffffffffff) {
        local_814 = uStack_792;
        local_818 = local_796;
        local_810 = (undefined **)CONCAT26(uStack_78a,CONCAT42(uStack_78e,uStack_790));
        ppuVar9 = (undefined **)CONCAT44(uStack_784,CONCAT22(uStack_786,uStack_788));
        pcVar15 = (char *)CONCAT44(uStack_77c,local_780);
        uVar14 = 0;
        cVar6 = local_798;
      }
      else {
        pcStack_450 = local_778;
        local_448 = pcStack_770;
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
        uStack_458 = (char *)CONCAT44(uStack_77c,local_780);
        local_478 = local_7a0;
        cStack_470 = local_798;
        local_6b8 = &local_768;
        local_768 = (undefined **)0x0;
        local_760 = (undefined **)0x1;
        local_758 = (char *)0x0;
        local_6a8 = (undefined **)0x60000020;
        local_6b0 = &PTR_DAT_140542088;
        cVar6 = FUN_1403be485();
        pcVar15 = local_758;
        ppuVar9 = local_760;
        if (cVar6 != '\0') goto LAB_1400fcd89;
        local_810 = local_768;
        FUN_1400827b6(&local_478);
        uVar14 = 1;
        cVar6 = '\x03';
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
      uStack_458 = pcStack_7c0;
      pcStack_450 = local_7b8;
      local_448 = pcStack_7b0;
      local_6b8 = &local_768;
      local_768 = (undefined **)0x0;
      local_760 = (undefined **)0x1;
      local_758 = (char *)0x0;
      local_6a8 = (undefined **)0x60000020;
      local_6b0 = &PTR_DAT_140542088;
      local_478 = pcVar15;
      cVar6 = FUN_1403be485();
      pcVar15 = local_758;
      ppuVar9 = local_760;
      if (cVar6 != '\0') {
LAB_1400fcd89:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_819,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_810 = local_768;
      FUN_1400827b6(&local_478);
      uVar14 = 1;
      cVar6 = '\x03';
    }
    uVar11 = SUB81(pcVar13,0);
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fcdcb(param_1 + 0xa58);
  local_492 = local_814;
  local_496 = local_818;
  local_490 = local_810;
  local_4a0 = uVar14;
  local_498 = cVar6;
  local_497 = uVar11;
  local_488 = ppuVar9;
  local_480 = pcVar15;
  FUN_140469a10(&local_258,param_1,0x168);
  uVar14 = *(undefined8 *)(param_1 + 0x178);
  uStack_468 = (undefined2)uVar14;
  uStack_466 = (undefined2)((ulonglong)uVar14 >> 0x10);
  uStack_464 = (undefined2)((ulonglong)uVar14 >> 0x20);
  uStack_462 = (undefined2)((ulonglong)uVar14 >> 0x30);
  local_478 = *(char **)(param_1 + 0x168);
  uVar2 = *(undefined4 *)(param_1 + 0x170);
  cStack_470 = (char)uVar2;
  bStack_46f = (byte)((uint)uVar2 >> 8);
  uStack_46e = (undefined2)((uint)uVar2 >> 0x10);
  uStack_46c = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_46a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_258,*(undefined8 *)(param_1 + 0x180),&local_4a0,&local_478,
                CONCAT44(uVar16,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar11 = 1;
  uVar14 = 0;
LAB_1400fcd6f:
  *(undefined1 *)(param_1 + 0x1330) = uVar11;
  return uVar14;
}


