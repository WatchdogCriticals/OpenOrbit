// FUN_14013ebb4 @ 14013ebb4 size=1638

undefined8 FUN_14013ebb4(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  uint6 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined1 uVar6;
  char cVar7;
  longlong lVar8;
  undefined1 uVar9;
  undefined **ppuVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 in_stack_fffffffffffff698;
  undefined4 uVar14;
  undefined1 local_951;
  undefined8 local_950;
  undefined8 local_948;
  undefined1 local_940;
  undefined4 uStack_93f;
  undefined4 uStack_93b;
  undefined4 uStack_937;
  undefined4 uStack_933;
  undefined7 uStack_92f;
  undefined4 local_928;
  undefined4 uStack_924;
  undefined4 uStack_920;
  uint uStack_91c;
  undefined7 uStack_918;
  undefined1 uStack_911;
  undefined7 uStack_910;
  undefined4 uStack_909;
  undefined4 uStack_905;
  undefined8 uStack_901;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined8 local_8e8;
  undefined8 local_8e0;
  char local_8d8;
  undefined1 local_8d7;
  undefined4 local_8d6;
  undefined2 local_8d2;
  undefined **local_8d0;
  undefined8 local_8c8;
  undefined8 local_8c0;
  undefined **local_8b8;
  char cStack_8b0;
  undefined1 uStack_8af;
  undefined2 uStack_8ae;
  undefined2 uStack_8ac;
  undefined2 uStack_8aa;
  undefined1 uStack_8a8;
  undefined4 uStack_8a7;
  uint uStack_8a3;
  undefined4 uStack_89f;
  undefined4 uStack_89b;
  undefined4 uStack_897;
  undefined4 uStack_893;
  undefined4 uStack_88f;
  undefined4 uStack_88b;
  undefined3 uStack_887;
  undefined4 uStack_884;
  undefined4 uStack_880;
  undefined4 uStack_87c;
  undefined1 local_878 [472];
  undefined8 local_6a0;
  undefined **local_698;
  undefined8 uStack_690;
  undefined8 local_688;
  undefined **local_488;
  char local_480;
  undefined1 local_47f;
  undefined4 local_47e;
  undefined2 uStack_47a;
  undefined2 uStack_478;
  undefined4 uStack_476;
  undefined2 uStack_472;
  undefined2 uStack_470;
  undefined2 uStack_46e;
  undefined4 uStack_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined1 local_460 [496];
  undefined **local_270;
  char local_268;
  undefined1 uStack_267;
  undefined4 uStack_266;
  undefined2 uStack_262;
  undefined1 uStack_260;
  undefined4 uStack_25f;
  undefined1 uStack_25b;
  undefined2 uStack_25a;
  undefined1 uStack_258;
  undefined1 uStack_257;
  undefined2 uStack_256;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined4 uStack_247;
  undefined4 uStack_243;
  undefined3 uStack_23f;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined1 local_230 [496];
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffff698 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14013f202;
  }
  lVar1 = param_1 + 0xa58;
  if (*(char *)(param_1 + 0x1320) == '\0') {
    lVar8 = param_1 + 0xc58;
    FUN_1400e929f(&local_488,lVar1);
    if (local_488 == (undefined **)0xffffffffffffffff) {
      uVar3 = CONCAT24(uStack_47a,local_47e);
      ppuVar10 = (undefined **)CONCAT26(uStack_472,CONCAT42(uStack_476,uStack_478));
      local_948 = CONCAT44(uStack_46c,CONCAT22(uStack_46e,uStack_470));
      local_950 = CONCAT44(uStack_464,local_468);
      local_8d7 = local_47f;
      cVar7 = local_480;
    }
    else {
      FUN_140469a10(&uStack_248,local_460,0x1f0);
      uStack_266 = local_47e;
      uStack_262 = uStack_47a;
      uStack_260 = (undefined1)uStack_478;
      uStack_25f._0_1_ = (undefined1)((ushort)uStack_478 >> 8);
      uStack_25f._1_3_ = (undefined3)uStack_476;
      uStack_25b = (undefined1)((uint)uStack_476 >> 0x18);
      uStack_25a = uStack_472;
      uStack_258 = (undefined1)uStack_470;
      uStack_257 = (undefined1)((ushort)uStack_470 >> 8);
      uStack_256 = uStack_46e;
      uStack_254 = uStack_46c;
      uStack_250 = local_468;
      uStack_24c = uStack_464;
      local_270 = local_488;
      local_268 = local_480;
      uStack_267 = local_47f;
      uStack_887 = 0;
      uStack_884 = 0;
      local_8b8 = (undefined **)0x1404ee485;
      cStack_8b0 = '\x05';
      uStack_8af = 0;
      uStack_8ae = 0;
      uStack_8ac = 0;
      uStack_8aa = 0;
      uStack_8a8 = 0xe0;
      uStack_8a7 = 0x1404ed9;
      uStack_8a3 = 0x5000000;
      uStack_89f = 0;
      uStack_89b._3_1_ = (byte)lVar1;
      uStack_89b = (uint)uStack_89b._3_1_ << 0x18;
      uStack_897 = (undefined4)((ulonglong)lVar1 >> 8);
      uStack_893._0_3_ = (undefined3)((ulonglong)lVar1 >> 0x28);
      uStack_893._3_1_ = (undefined1)lVar8;
      uStack_88f = (undefined4)((ulonglong)lVar8 >> 8);
      uStack_88b = (uint)(uint3)((ulonglong)lVar8 >> 0x28);
      FUN_1400b4172(&local_6a0);
      uVar12 = uStack_690;
      ppuVar10 = local_698;
      cVar7 = (char)local_6a0;
      if ((char)local_6a0 == -1) {
        FUN_140469a10(param_1 + 0xc70,&local_270,0x218);
        *(undefined ***)(param_1 + 0xe88) = ppuVar10;
        *(undefined8 *)(param_1 + 0xe90) = uVar12;
        *(undefined8 *)(param_1 + 0xe98) = local_688;
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_14013ee1a;
      }
      uVar9 = local_6a0._1_1_;
      uVar3 = local_6a0._2_6_;
      local_948 = uStack_690;
      local_950 = local_688;
      FUN_1400849c3(&local_270);
      local_8d7 = uVar9;
    }
    uVar11 = (ulonglong)uVar3;
    FUN_140085521(lVar1);
    uVar12 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14013f202;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_14013ee1a:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14013f202;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f40e0;
LAB_14013f202:
      FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_6a0,param_1 + 0x10e0,0x218);
    local_8e8 = *(undefined8 *)(param_1 + 0x1308);
    local_8f8 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_8f4 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_8f0 = *(undefined4 *)(param_1 + 0x1300);
    uStack_8ec = *(undefined4 *)(param_1 + 0x1304);
    FUN_1400fb331(&local_270,&local_6a0);
    uVar6 = uStack_260;
    uVar4 = uStack_266;
    uVar9 = uStack_267;
    cVar7 = local_268;
    ppuVar5 = local_270;
    ppuVar10 = (undefined **)
               CONCAT26(uStack_262,CONCAT42(uStack_266,CONCAT11(uStack_267,local_268)));
    uVar13 = (undefined4)CONCAT71((int7)((ulonglong)&local_6a0 >> 8),uStack_260);
    if (local_270 == (undefined **)0xffffffffffffffff) {
      uStack_924 = CONCAT13(uStack_258,CONCAT21(uStack_25a,uStack_25b));
      uStack_920 = CONCAT13((undefined1)uStack_254,CONCAT21(uStack_256,uStack_257));
      uStack_91c = CONCAT13((undefined1)uStack_250,uStack_254._1_3_);
      uStack_918 = CONCAT43(uStack_24c,uStack_250._1_3_);
      uStack_909 = CONCAT31(uStack_23f,uStack_243._3_1_);
      uStack_901 = CONCAT44(uStack_234,uStack_238);
      local_928 = uStack_25f;
      uStack_911 = uStack_248;
      uStack_910 = (undefined7)CONCAT44(uStack_243,uStack_247);
      uStack_905 = uStack_23c;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      if (ppuVar10 == (undefined **)0xfffffffffffffffe) {
        uVar9 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar12 = 1;
        goto LAB_14013f16c;
      }
    }
    else {
      FUN_140469a10(local_878,local_230,0x1d8);
      uStack_8a3 = CONCAT13(uStack_258,CONCAT21(uStack_25a,uStack_25b));
      uStack_89f = CONCAT13((undefined1)uStack_254,CONCAT21(uStack_256,uStack_257));
      uStack_89b = CONCAT13((undefined1)uStack_250,uStack_254._1_3_);
      uStack_897 = CONCAT13((undefined1)uStack_24c,uStack_250._1_3_);
      uStack_893 = CONCAT13(uStack_248,uStack_24c._1_3_);
      uStack_8a7 = uStack_25f;
      uStack_88f = uStack_247;
      uStack_88b = uStack_243;
      uStack_887 = uStack_23f;
      uStack_884 = uStack_23c;
      uStack_880 = uStack_238;
      uStack_87c = uStack_234;
      local_8b8 = ppuVar5;
      cStack_8b0 = cVar7;
      uStack_8af = uVar9;
      uStack_8ae = (undefined2)uVar4;
      uStack_8ac = (undefined2)((uint)uVar4 >> 0x10);
      uStack_8aa = uStack_262;
      uStack_8a8 = uVar6;
      FUN_1400ec803(&local_940,&local_8b8);
      lVar8 = CONCAT35((undefined3)uStack_93b,CONCAT41(uStack_93f,local_940));
      if (lVar8 == -1) {
        ppuVar10 = (undefined **)0xffffffffffffffff;
        lVar8 = CONCAT71(0xffffffffffffff,uStack_93b._3_1_);
      }
      else {
        uStack_918 = uStack_92f;
        local_928 = uStack_93f;
        uStack_924 = uStack_93b;
        uStack_920 = uStack_937;
        uStack_91c = uStack_933;
        ppuVar10 = (undefined **)0x8000000000000000;
      }
      uVar13 = (undefined4)lVar8;
      FUN_1400849c3(&local_8b8);
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (ppuVar10 == (undefined **)0xffffffffffffffff) {
      lVar8 = FUN_140361f10(0,0x80);
      if (lVar8 == 0) {
        FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_8b8 = (undefined **)0x80;
      cStack_8b0 = (char)lVar8;
      uStack_8af = (undefined1)((ulonglong)lVar8 >> 8);
      uStack_8ae = (undefined2)((ulonglong)lVar8 >> 0x10);
      uStack_8ac = (undefined2)((ulonglong)lVar8 >> 0x20);
      uStack_8aa = (undefined2)((ulonglong)lVar8 >> 0x30);
      uStack_8a8 = 0;
      uStack_8a7 = 0;
      uStack_8a3 = uStack_8a3 & 0xff000000;
      FUN_140097238(uVar13,&local_8b8);
      local_948 = CONCAT26(uStack_8aa,
                           CONCAT24(uStack_8ac,CONCAT22(uStack_8ae,CONCAT11(uStack_8af,cStack_8b0)))
                          );
      if (local_8b8 == (undefined **)0xffffffffffffffff) {
        local_8b8 = (undefined **)0x8000000000000005;
        goto LAB_14013efcc;
      }
      local_950 = CONCAT35((undefined3)uStack_8a3,CONCAT41(uStack_8a7,uStack_8a8));
      uVar12 = 0;
      cVar7 = '\0';
      ppuVar10 = local_8b8;
    }
    else {
      cStack_8b0 = (char)uVar13;
      uStack_8af = (undefined1)local_928;
      uStack_8ae = (undefined2)((uint)local_928 >> 8);
      uStack_8ac = (undefined2)(CONCAT44(uStack_924,local_928) >> 0x18);
      uStack_8aa = (undefined2)((uint)uStack_924 >> 8);
      uStack_8a8 = (undefined1)((uint)uStack_924 >> 0x18);
      uStack_8a7 = uStack_920;
      uStack_8a3 = uStack_91c;
      uStack_89f = (undefined4)uStack_918;
      uStack_89b = (int)(CONCAT17(uStack_911,uStack_918) >> 0x20);
      uStack_897 = (undefined4)uStack_910;
      uStack_893._3_1_ = (undefined1)uStack_909;
      uStack_893 = CONCAT13(uStack_893._3_1_,(int3)((uint7)uStack_910 >> 0x20));
      uStack_88f._3_1_ = (undefined1)uStack_905;
      uStack_88f = CONCAT13(uStack_88f._3_1_,(int3)((uint)uStack_909 >> 8));
      uStack_88b._3_1_ = (undefined1)uStack_901;
      uStack_88b = CONCAT13(uStack_88b._3_1_,(int3)((uint)uStack_905 >> 8));
      uStack_887 = (undefined3)((ulonglong)uStack_901 >> 8);
      uStack_884 = uStack_901._4_4_;
      local_8b8 = ppuVar10;
LAB_14013efcc:
      local_6a0 = &local_940;
      local_940 = 0;
      uStack_93f = 0;
      uStack_93b = 0x1000000;
      uStack_937 = 0;
      uStack_933 = 0;
      uStack_92f = 0;
      uStack_690 = 0x60000020;
      local_698 = &PTR_DAT_140542088;
      cVar7 = FUN_1403be485();
      if (cVar7 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_951,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      ppuVar10 = (undefined **)CONCAT35((undefined3)uStack_93b,CONCAT41(uStack_93f,local_940));
      local_948 = CONCAT35((undefined3)uStack_933,CONCAT41(uStack_937,uStack_93b._3_1_));
      local_950 = CONCAT71(uStack_92f,uStack_933._3_1_);
      FUN_1400827b6(&local_8b8);
      cVar7 = '\x03';
      uVar12 = 1;
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(lVar1);
    uVar11 = 0;
    local_8d7 = 0;
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(lVar1);
  local_8d2 = (undefined2)(uVar11 >> 0x20);
  local_8d6 = (undefined4)uVar11;
  local_8c8 = local_948;
  local_8c0 = local_950;
  local_8e0 = uVar12;
  local_8d8 = cVar7;
  local_8d0 = ppuVar10;
  FUN_140469a10(&local_270,param_1,0x168);
  uVar12 = *(undefined8 *)(param_1 + 0x178);
  uStack_8a8 = (undefined1)uVar12;
  uStack_8a7 = (undefined4)((ulonglong)uVar12 >> 8);
  uStack_8a3._0_3_ = (undefined3)((ulonglong)uVar12 >> 0x28);
  local_8b8 = *(undefined ***)(param_1 + 0x168);
  uVar4 = *(undefined4 *)(param_1 + 0x170);
  cStack_8b0 = (char)uVar4;
  uStack_8af = (undefined1)((uint)uVar4 >> 8);
  uStack_8ae = (undefined2)((uint)uVar4 >> 0x10);
  uStack_8ac = (undefined2)*(undefined4 *)(param_1 + 0x174);
  uStack_8aa = (undefined2)((uint)*(undefined4 *)(param_1 + 0x174) >> 0x10);
  FUN_14009f6b9(&local_270,*(undefined8 *)(param_1 + 0x180),&local_8e0,&local_8b8,
                CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar9 = 1;
  uVar12 = 0;
LAB_14013f16c:
  *(undefined1 *)(param_1 + 0x1330) = uVar9;
  return uVar12;
}


