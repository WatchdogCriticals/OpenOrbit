// FUN_1401405ae @ 1401405ae size=3143

undefined8 FUN_1401405ae(longlong param_1)

{
  undefined *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined ***pppuVar4;
  undefined **ppuVar5;
  char cVar6;
  int iVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  undefined **ppuVar10;
  undefined8 uVar11;
  char *pcVar12;
  byte bVar13;
  undefined **ppuVar14;
  char *pcVar15;
  undefined8 in_stack_fffffffffffff7c8;
  undefined4 uVar16;
  undefined1 local_821;
  undefined4 local_820;
  undefined2 local_81c;
  undefined **local_818;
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
  byte local_497;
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
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1401411ee;
  }
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_258,param_1 + 0xa58);
    local_808 = local_250._2_4_;
    uStack_804 = CONCAT22(uStack_804._2_2_,local_250._6_2_);
    if (local_258 == (char *)0xffffffffffffffff) {
      local_818 = local_248;
      local_820 = local_250._2_4_;
      local_81c = local_250._6_2_;
      ppuVar10 = uStack_240;
      pcVar12 = local_238;
      cVar6 = (char)local_250;
      bVar13 = local_250._1_1_;
    }
    else {
      local_818 = (undefined **)CONCAT71(local_818._1_7_,local_250._1_1_);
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
      bStack_46f = (byte)local_818;
      local_228 = (char *)0x0;
      local_258 = "set_cursor_icon";
      local_250 = (char *)0xf;
      local_248 = (undefined **)0x1404ed9e0;
      uStack_240 = (undefined **)0x5;
      local_238 = (char *)(param_1 + 0xa58);
      pcStack_230 = (char *)(param_1 + 0xc58);
      FUN_1400b4172(&local_6b8,&local_258);
      pcVar12 = local_6a0;
      ppuVar5 = local_6b0;
      if ((char)local_6b8 == -1) {
        local_810 = local_6a8;
        local_228 = (char *)0x0;
        local_258 = "set_cursor_icon";
        local_250 = (char *)0xf;
        local_248 = (undefined **)0x1404edb09;
        uStack_240 = (undefined **)0x5;
        local_238 = (char *)(param_1 + 0xa58);
        pcStack_230 = (char *)(param_1 + 0xc58);
        FUN_1400b66a9(&local_6b8);
        ppuVar14 = local_6b0;
        pppuVar4 = local_6b8;
        if (local_6b8 != (undefined ***)0xffffffffffffffff) {
          FUN_140001e30(&local_6b8,local_6b0,local_6a8);
          switch(local_6a8) {
          case (undefined **)0x4:
            if (*(int *)local_6b0 == 0x646e6168) {
              cVar6 = '\x02';
            }
            else if (*(int *)local_6b0 == 0x65766f6d) {
              cVar6 = '\x04';
            }
            else if (*(int *)local_6b0 == 0x74786574) {
              cVar6 = '\x05';
            }
            else if (*(int *)local_6b0 == 0x74696177) {
              cVar6 = '\x06';
            }
            else if (*(int *)local_6b0 == 0x706c6568) {
              cVar6 = '\a';
            }
            else if (*(int *)local_6b0 == 0x6c6c6563) {
              cVar6 = '\v';
            }
            else if (*(int *)local_6b0 == 0x79706f63) {
              cVar6 = '\x0e';
            }
            else {
              if (*(int *)local_6b0 != 0x62617267) goto switchD_140140869_default;
              cVar6 = '\x10';
            }
            break;
          case (undefined **)0x5:
            if (*(char *)((longlong)local_6b0 + 4) == 'w' && *(int *)local_6b0 == 0x6f727261) {
              cVar6 = '\x03';
            }
            else {
              if (*(char *)((longlong)local_6b0 + 4) != 's' || *(int *)local_6b0 != 0x61696c61)
              goto switchD_140140869_default;
              cVar6 = '\r';
            }
            break;
          case (undefined **)0x6:
            if (*(short *)((longlong)local_6b0 + 4) == 0x706f && *(int *)local_6b0 == 0x72646f6e) {
              cVar6 = '\x0f';
            }
            else {
              if (*(short *)((longlong)local_6b0 + 4) != 0x6e69 || *(int *)local_6b0 != 0x6d6f6f7a)
              goto switchD_140140869_default;
              cVar6 = '\x13';
            }
            break;
          case (undefined **)0x7:
            if (*(int *)((longlong)local_6b0 + 3) == 0x746c7561 && *(int *)local_6b0 == 0x61666564)
            goto switchD_140140869_default;
            if (*(int *)((longlong)local_6b0 + 3) == 0x74756f6d && *(int *)local_6b0 == 0x6d6f6f7a)
            {
              cVar6 = '\x14';
            }
            else if (*(int *)((longlong)local_6b0 + 3) == 0x657a6973 &&
                     *(int *)local_6b0 == 0x73657265) {
              cVar6 = '\x15';
            }
            else if (*(int *)((longlong)local_6b0 + 3) == 0x657a6973 &&
                     *(int *)local_6b0 == 0x7365726e) {
              cVar6 = '\x16';
            }
            else if (*(int *)((longlong)local_6b0 + 3) == 0x657a6973 &&
                     *(int *)local_6b0 == 0x73657273) {
              cVar6 = '\x19';
            }
            else {
              cVar6 = '\x1c';
              if (*(int *)((longlong)local_6b0 + 3) != 0x657a6973 || *(int *)local_6b0 != 0x73657277
                 ) {
                cVar6 = '\0';
              }
            }
            break;
          case (undefined **)0x8:
            if (*local_6b0 == (undefined *)0x73736572676f7270) {
              cVar6 = '\b';
            }
            else if (*local_6b0 == (undefined *)0x676e696262617267) {
              cVar6 = '\x11';
            }
            else if (*local_6b0 == (undefined *)0x657a69736572656e) {
              cVar6 = '\x17';
            }
            else if (*local_6b0 == (undefined *)0x657a69736572776e) {
              cVar6 = '\x18';
            }
            else if (*local_6b0 == (undefined *)0x657a697365726573) {
              cVar6 = '\x1a';
            }
            else if (*local_6b0 == (undefined *)0x657a697365727773) {
              cVar6 = '\x1b';
            }
            else if (*local_6b0 == (undefined *)0x657a697365727765) {
              cVar6 = '\x1d';
            }
            else {
              if (*local_6b0 != (undefined *)0x657a69736572736e) goto switchD_140140869_default;
              cVar6 = '\x1e';
            }
            break;
          case (undefined **)0x9:
            if (*(char *)(local_6b0 + 1) == 'r' && *local_6b0 == (undefined *)0x69616873736f7263) {
              cVar6 = '\x01';
            }
            else if (*(char *)(local_6b0 + 1) == 'l' &&
                     *local_6b0 == (undefined *)0x6c6f7263736c6c61) {
              cVar6 = '\x12';
            }
            else if (*(char *)(local_6b0 + 1) == 'e' &&
                     *local_6b0 == (undefined *)0x7a697365726c6f63) {
              cVar6 = '!';
            }
            else {
              puVar1 = *local_6b0;
              uVar8 = (ulonglong)puVar1 >> 0x38 | ((ulonglong)puVar1 & 0xff000000000000) >> 0x28 |
                      ((ulonglong)puVar1 & 0xff0000000000) >> 0x18 |
                      ((ulonglong)puVar1 & 0xff00000000) >> 8 |
                      ((ulonglong)puVar1 & 0xff000000) << 8 | ((ulonglong)puVar1 & 0xff0000) << 0x18
                      | ((ulonglong)puVar1 & 0xff00) << 0x28 | (longlong)puVar1 << 0x38;
              if (uVar8 == 0x726f77726573697a) {
                iVar7 = *(byte *)(local_6b0 + 1) - 0x65;
              }
              else {
                iVar7 = (uint)(0x726f777265736979 < uVar8) * 2 + -1;
              }
              cVar6 = '\"';
              if (iVar7 != 0) {
                cVar6 = '\0';
              }
            }
            break;
          case (undefined **)0xa:
            if (*(short *)(local_6b0 + 1) == 0x6465 && *local_6b0 == (undefined *)0x776f6c6c61746f6e
               ) {
              cVar6 = '\t';
            }
            else if (*(short *)(local_6b0 + 1) == 0x657a &&
                     *local_6b0 == (undefined *)0x697365727773656e) {
              cVar6 = '\x1f';
            }
            else {
              cVar6 = (*(short *)(local_6b0 + 1) == 0x657a &&
                      *local_6b0 == (undefined *)0x697365726573776e) << 5;
            }
            break;
          case (undefined **)0xb:
            if (*(longlong *)((longlong)local_6b0 + 3) != 0x756e656d74786574 ||
                *local_6b0 != (undefined *)0x6d747865746e6f63) goto switchD_140140869_default;
            cVar6 = '\n';
            break;
          case (undefined **)0xc:
            if (*(int *)(local_6b0 + 1) != 0x74786574 ||
                *local_6b0 != (undefined *)0x6c61636974726576) goto switchD_140140869_default;
            cVar6 = '\f';
            break;
          default:
switchD_140140869_default:
            cVar6 = '\0';
          }
          FUN_1400011d8(local_6b8,local_6b0,1,1);
          FUN_1400011d8(pppuVar4,ppuVar14,1,1);
          FUN_140469a10(param_1 + 0xc70,&local_478,0x218);
          *(undefined ***)(param_1 + 0xe88) = ppuVar5;
          *(undefined ***)(param_1 + 0xe90) = local_810;
          *(char **)(param_1 + 0xe98) = pcVar12;
          *(char *)(param_1 + 0xea1) = cVar6;
          *(undefined1 *)(param_1 + 0xea0) = 0;
          FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
          *(undefined1 *)(param_1 + 0x1318) = 0;
          goto LAB_140140d10;
        }
        local_6b0 = (undefined **)0x1404f3713;
        local_6a8 = (undefined **)0xf;
        local_6a0 = "valu";
        local_698 = 5;
        local_690 = ppuVar14;
        local_6b8 = (undefined ***)0x8000000000000008;
        local_768 = (undefined **)&local_7f0;
        local_7f0 = (undefined **)0x0;
        uStack_7e8 = (undefined **)0x1;
        local_7e0 = (char *)0x0;
        local_758 = (char *)0x60000020;
        local_760 = &PTR_DAT_140542088;
        cVar6 = FUN_1403be485();
        pcVar12 = local_7e0;
        ppuVar10 = uStack_7e8;
        if (cVar6 != '\0') goto LAB_1401411a3;
        local_818 = local_7f0;
        FUN_1400827b6(&local_6b8);
        cVar6 = '\x03';
        if (ppuVar5 != (undefined **)0xffffffffffffffff) {
          FUN_1400011d8(ppuVar5,local_810,1,1);
        }
      }
      else {
        ppuVar14 = (undefined **)((ulonglong)local_6b8 >> 8 & 0xff);
        local_820 = local_6b8._2_4_;
        local_81c = local_6b8._6_2_;
        local_818 = local_6b0;
        ppuVar10 = local_6a8;
        cVar6 = (char)local_6b8;
      }
      FUN_1400849c3(&local_478);
      bVar13 = (byte)ppuVar14;
    }
    FUN_140085521(param_1 + 0xa58);
    uVar11 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_1401411ee;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_140140d10:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1401411ee;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f3c18;
LAB_1401411ee:
      FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_6b8,param_1 + 0x10e0,0x218);
    local_7f8 = *(undefined8 *)(param_1 + 0x1308);
    local_808 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_804 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_800 = *(undefined4 *)(param_1 + 0x1300);
    uStack_7fc = *(undefined4 *)(param_1 + 0x1304);
    uVar9 = *(undefined1 *)(param_1 + 0x1311);
    FUN_1400fb331(&local_258,&local_6b8);
    pcVar15 = local_250;
    pcVar12 = local_258;
    if (local_258 == (char *)0xffffffffffffffff) {
      pcStack_7b0 = (char *)CONCAT44(uStack_21c,uStack_220);
      local_7d8 = (int)local_248;
      uStack_7d4 = local_248._4_4_;
      uStack_7d0 = (undefined4)uStack_240;
      uStack_7cc = uStack_240._4_4_;
      local_7c8 = local_238;
      pcStack_7c0 = pcStack_230;
      local_7b8 = local_228;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      if (local_250 == (char *)0xfffffffffffffffe) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar11 = 1;
        goto LAB_140141078;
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
      local_478 = pcVar12;
      cStack_470 = (char)pcVar15;
      bStack_46f = (byte)((ulonglong)pcVar15 >> 8);
      uStack_46e = (undefined2)((ulonglong)pcVar15 >> 0x10);
      uStack_46c = (undefined2)((ulonglong)pcVar15 >> 0x20);
      uStack_46a = (undefined2)((ulonglong)pcVar15 >> 0x30);
      local_720 = local_3f0;
      local_760._0_5_ = CONCAT14(uVar9,0x3f);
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
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (pcVar15 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_7a0);
      pcVar15 = (char *)(ulonglong)local_797;
      if (local_7a0 != (char *)0xffffffffffffffff) {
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
        goto LAB_140140f40;
      }
      local_81c = uStack_792;
      local_820 = local_796;
      local_818 = (undefined **)CONCAT26(uStack_78a,CONCAT42(uStack_78e,uStack_790));
      ppuVar10 = (undefined **)CONCAT44(uStack_784,CONCAT22(uStack_786,uStack_788));
      pcVar12 = (char *)CONCAT44(uStack_77c,local_780);
      uVar11 = 0;
      cVar6 = local_798;
      bVar13 = local_797;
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
      local_478 = pcVar15;
LAB_140140f40:
      local_6b8 = &local_768;
      local_768 = (undefined **)0x0;
      local_760 = (undefined **)0x1;
      local_758 = (char *)0x0;
      local_6a8 = (undefined **)0x60000020;
      local_6b0 = &PTR_DAT_140542088;
      cVar6 = FUN_1403be485();
      pcVar12 = local_758;
      ppuVar10 = local_760;
      if (cVar6 != '\0') {
LAB_1401411a3:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_821,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_818 = local_768;
      FUN_1400827b6(&local_478);
      uVar11 = 1;
      cVar6 = '\x03';
      bVar13 = (byte)pcVar15;
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(param_1 + 0xa58);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(param_1 + 0xa58);
  local_492 = local_81c;
  local_496 = local_820;
  local_490 = local_818;
  local_4a0 = uVar11;
  local_498 = cVar6;
  local_497 = bVar13;
  local_488 = ppuVar10;
  local_480 = pcVar12;
  FUN_140469a10(&local_258,param_1,0x168);
  uVar11 = *(undefined8 *)(param_1 + 0x178);
  uStack_468 = (undefined2)uVar11;
  uStack_466 = (undefined2)((ulonglong)uVar11 >> 0x10);
  uStack_464 = (undefined2)((ulonglong)uVar11 >> 0x20);
  uStack_462 = (undefined2)((ulonglong)uVar11 >> 0x30);
  local_478 = *(char **)(param_1 + 0x168);
  uVar3 = *(undefined4 *)(param_1 + 0x170);
  cStack_470 = (char)uVar3;
  bStack_46f = (byte)((uint)uVar3 >> 8);
  uStack_46e = (undefined2)((uint)uVar3 >> 0x10);
  uStack_46c = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_46a = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_258,*(undefined8 *)(param_1 + 0x180),&local_4a0,&local_478,
                CONCAT44(uVar16,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar9 = 1;
  uVar11 = 0;
LAB_140141078:
  *(undefined1 *)(param_1 + 0x1330) = uVar9;
  return uVar11;
}


