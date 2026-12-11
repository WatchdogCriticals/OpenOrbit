// FUN_140139b11 @ 140139b11 size=1542

undefined8 FUN_140139b11(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined5 uVar3;
  undefined3 uVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 in_stack_fffffffffffff5f8;
  undefined4 uVar11;
  undefined1 local_9e9;
  int local_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined3 local_9d8;
  undefined4 uStack_9d5;
  uint uStack_9d1;
  undefined4 uStack_9cd;
  int iStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined3 uStack_9b8;
  undefined4 uStack_9b5;
  undefined8 local_9b1;
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  undefined8 local_998;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined4 local_968;
  undefined4 uStack_964;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined8 local_958;
  char *local_950;
  char local_948;
  int local_947;
  undefined4 uStack_943;
  undefined4 uStack_93f;
  undefined4 uStack_93b;
  undefined7 uStack_937;
  longlong lStack_930;
  longlong local_928;
  undefined8 uStack_920;
  undefined4 local_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined8 local_908;
  undefined8 local_900;
  char local_8f8;
  int iStack_8f7;
  undefined4 uStack_8f3;
  undefined4 uStack_8ef;
  undefined4 uStack_8eb;
  undefined7 uStack_8e7;
  longlong lStack_8e0;
  char *local_8d8;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined1 uStack_8c8;
  undefined4 uStack_8c7;
  undefined4 uStack_8c3;
  undefined7 uStack_8bf;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined1 local_898 [472];
  char *local_6c0;
  char local_6b8;
  int iStack_6b7;
  undefined4 uStack_6b3;
  undefined4 uStack_6af;
  undefined4 uStack_6ab;
  undefined3 uStack_6a7;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 local_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined8 local_688;
  undefined1 local_680 [472];
  char local_4a8;
  undefined7 uStack_4a7;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  uint uStack_490;
  undefined4 uStack_48c;
  char *local_290;
  char local_288;
  int local_287;
  undefined4 uStack_283;
  undefined4 uStack_27f;
  undefined4 uStack_27b;
  undefined3 uStack_277;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 local_268 [552];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffff5f8 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14013a110;
  }
  lVar1 = param_1 + 0xa58;
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_290,lVar1);
    if (local_290 == (char *)0xffffffffffffffff) {
      local_9b1 = CONCAT44(uStack_26c,uStack_270);
      uStack_9b8 = uStack_277;
      uStack_9b5 = uStack_274;
      iStack_9c8 = local_287;
      uStack_9c4 = uStack_283;
      uStack_9c0 = uStack_27f;
      uStack_9bc = uStack_27b;
      cVar6 = local_288;
    }
    else {
      FUN_140469a10(&local_698,local_268,0x1f0);
      iStack_6b7 = local_287;
      uStack_6b3 = uStack_283;
      uStack_6af = uStack_27f;
      uStack_6ab = uStack_27b;
      uStack_6a7 = uStack_277;
      uStack_6a4 = uStack_274;
      uStack_6a0 = uStack_270;
      uStack_69c = uStack_26c;
      local_6c0 = local_290;
      local_6b8 = local_288;
      uStack_8a8 = 0;
      local_8d8 = "destroy";
      uStack_8d0 = 7;
      uStack_8cc = 0;
      uStack_8c8 = 0xe0;
      uStack_8c7 = 0x1404ed9;
      uStack_8c3 = 0x5000000;
      uStack_8bf = 0;
      uStack_8b8 = lVar1;
      uStack_8b0 = param_1 + 0xc58;
      FUN_1400b4172(&local_4a8);
      cVar6 = local_4a8;
      local_9d8 = (undefined3)((uint)uStack_498 >> 8);
      uVar4 = (undefined3)((uint)uStack_49c >> 8);
      if (local_4a8 == -1) {
        uStack_9d1 = uStack_490;
        uStack_9cd = uStack_48c;
        uStack_9e4 = CONCAT13((undefined1)uStack_4a0,(undefined3)uStack_9e4);
        uStack_9e0._3_1_ = (undefined1)uStack_49c;
        uStack_9e0 = CONCAT13(uStack_9e0._3_1_,uStack_4a0._1_3_);
        uStack_9dc = CONCAT13((undefined1)uStack_498,uVar4);
        uStack_9d5 = uStack_494;
        FUN_140469a10(param_1 + 0xc70,&local_6c0,0x218);
        *(uint *)(param_1 + 0xe88) = CONCAT31((undefined3)uStack_9e0,uStack_9e4._3_1_);
        *(uint *)(param_1 + 0xe8c) = CONCAT31((undefined3)uStack_9dc,uStack_9e0._3_1_);
        *(uint *)(param_1 + 0xe90) = CONCAT31(local_9d8,uStack_9dc._3_1_);
        *(undefined4 *)(param_1 + 0xe94) = uStack_9d5;
        *(ulonglong *)(param_1 + 0xe98) = CONCAT44(uStack_9cd,uStack_9d1);
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_140139d49;
      }
      uStack_9d5 = uStack_494;
      uStack_9d1 = uStack_490;
      uStack_9cd = uStack_48c;
      local_9e8 = (int)uStack_4a7;
      uStack_9e4 = (undefined4)(CONCAT17((undefined1)uStack_4a0,uStack_4a7) >> 0x20);
      uStack_9e0 = (undefined4)CONCAT43(uStack_49c,uStack_4a0._1_3_);
      uStack_9dc = (undefined4)
                   (CONCAT17((undefined1)uStack_498,CONCAT43(uStack_49c,uStack_4a0._1_3_)) >> 0x20);
      iStack_9c8 = local_9e8;
      uStack_9c4 = uStack_9e4;
      uStack_9c0 = uStack_9e0;
      uStack_9bc = CONCAT13((undefined1)uStack_498,uVar4);
      uStack_9b8 = local_9d8;
      uStack_9b5 = uStack_494;
      local_9b1 = CONCAT44(uStack_48c,uStack_490);
      FUN_1400849c3(&local_6c0);
    }
    FUN_140085521(lVar1);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14013a110;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_140139d49:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_14013a110;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f4128;
LAB_14013a110:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_4a8,param_1 + 0x10e0,0x218);
    local_908 = *(undefined8 *)(param_1 + 0x1308);
    local_918 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_914 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_910 = *(undefined4 *)(param_1 + 0x1300);
    uStack_90c = *(undefined4 *)(param_1 + 0x1304);
    FUN_1400fb331(&local_6c0,&local_4a8);
    pcVar5 = local_6c0;
    uVar3 = CONCAT41(iStack_6b7,local_6b8);
    pcVar10 = (char *)CONCAT35((undefined3)uStack_6b3,uVar3);
    if (local_6c0 == (char *)0xffffffffffffffff) {
      local_978 = local_688;
      local_988 = CONCAT44(uStack_694,local_698);
      uStack_980 = CONCAT44(uStack_68c,uStack_690);
      local_9a8 = CONCAT35((undefined3)uStack_6ab,CONCAT41(uStack_6af,uStack_6b3._3_1_));
      uStack_9a0 = CONCAT44(uStack_6a4,CONCAT31(uStack_6a7,uStack_6ab._3_1_));
      local_998 = CONCAT44(uStack_69c,uStack_6a0);
      *(undefined1 *)(param_1 + 0x1310) = 1;
      if (pcVar10 == (char *)0xfffffffffffffffe) {
        uVar7 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar9 = CONCAT71((int7)((ulonglong)local_998 >> 8),1);
        goto LAB_14013a0a1;
      }
    }
    else {
      FUN_140469a10(local_898,local_680,0x1d8);
      uStack_8bf = CONCAT43(uStack_6a4,uStack_6a7);
      uStack_8c8 = uStack_6b3._3_1_;
      uStack_8c7 = uStack_6af;
      uStack_8c3 = uStack_6ab;
      uStack_8b8 = CONCAT44(uStack_69c,uStack_6a0);
      uStack_8b0 = CONCAT44(uStack_694,local_698);
      uStack_8a8 = CONCAT44(uStack_68c,uStack_690);
      local_8a0 = local_688;
      local_8d8 = pcVar5;
      uStack_8d0 = (undefined4)uVar3;
      uStack_8cc = (undefined4)((ulonglong)pcVar10 >> 0x20);
      FUN_14013a117(&local_9e8,&local_8d8);
      if (local_9e8 == -1) {
        pcVar10 = (char *)0xffffffffffffffff;
      }
      else {
        local_998 = CONCAT17((undefined1)uStack_9d1,CONCAT43(uStack_9d5,local_9d8));
        local_9a8 = CONCAT44(uStack_9e4,local_9e8);
        uStack_9a0 = CONCAT44(uStack_9dc,uStack_9e0);
        pcVar10 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_8d8);
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    local_958 = local_978;
    local_968 = (undefined4)local_988;
    uStack_964 = local_988._4_4_;
    uStack_960 = (undefined4)uStack_980;
    uStack_95c = uStack_980._4_4_;
    FUN_14014e39d(param_1 + 0x10e0);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_950);
      if (local_950 != (char *)0xffffffffffffffff) {
        uStack_8b0 = local_928;
        uStack_8a8 = uStack_920;
        uStack_8cc._1_3_ = (undefined3)uStack_943;
        uStack_8cc = CONCAT31(uStack_8cc._1_3_,(char)((uint)local_947 >> 0x18));
        uStack_8c8 = (undefined1)((uint)uStack_943 >> 0x18);
        uStack_8c7 = uStack_93f;
        uStack_8c3 = uStack_93b;
        uStack_8bf = uStack_937;
        uStack_8b8 = lStack_930;
        local_8d8 = local_950;
        uStack_8d0 = CONCAT31((int3)local_947,local_948);
        goto LAB_140139f88;
      }
      uStack_9b8 = (undefined3)uStack_937;
      uStack_9b5 = (undefined4)((uint7)uStack_937 >> 0x18);
      local_9b1 = lStack_930;
      iStack_9c8 = local_947;
      uStack_9c4 = uStack_943;
      uStack_9c0 = uStack_93f;
      uStack_9bc = uStack_93b;
      uVar9 = 0;
      cVar6 = local_948;
    }
    else {
      uStack_8d0 = (undefined4)local_9a8;
      uStack_8cc = (undefined4)((ulonglong)local_9a8 >> 0x20);
      uStack_8c8 = (undefined1)uStack_9a0;
      uStack_8c7 = (undefined4)((ulonglong)uStack_9a0 >> 8);
      uStack_8c3._0_3_ = (undefined3)((ulonglong)uStack_9a0 >> 0x28);
      uStack_8c3._3_1_ = (undefined1)local_998;
      uStack_8bf = (undefined7)((ulonglong)local_998 >> 8);
      uStack_8b8 = CONCAT44(uStack_964,local_968);
      uStack_8b0 = CONCAT44(uStack_95c,uStack_960);
      uStack_8a8 = local_958;
      local_8d8 = pcVar10;
LAB_140139f88:
      local_9e8 = 0;
      uStack_9e4 = 0;
      uStack_9e0 = 1;
      uStack_9dc = 0;
      local_9d8 = 0;
      uStack_9d5 = 0;
      uStack_9d1 = uStack_9d1 & 0xffffff00;
      uStack_498 = 0x60000020;
      uStack_494 = 0;
      local_4a8 = (char)&local_9e8;
      uStack_4a7 = (undefined7)((ulonglong)&local_9e8 >> 8);
      uStack_4a0 = 0x40542088;
      uStack_49c = 1;
      cVar6 = FUN_1403be485();
      if (cVar6 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_9e9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_9b1 = CONCAT17((undefined1)uStack_9d1,CONCAT43(uStack_9d5,local_9d8));
      uStack_9c4._3_1_ = (undefined1)local_9e8;
      uStack_9c0._3_1_ = (undefined1)uStack_9e4;
      uStack_9c0 = CONCAT13(uStack_9c0._3_1_,(int3)((uint)local_9e8 >> 8));
      uStack_9bc._3_1_ = (undefined1)uStack_9e0;
      uStack_9bc = CONCAT13(uStack_9bc._3_1_,(int3)((uint)uStack_9e4 >> 8));
      uStack_9b8 = (undefined3)((uint)uStack_9e0 >> 8);
      uStack_9b5 = uStack_9dc;
      FUN_1400827b6(&local_8d8);
      uVar9 = 1;
      cVar6 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(lVar1);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(lVar1);
  uStack_8e7 = CONCAT43(uStack_9b5,uStack_9b8);
  lStack_8e0 = local_9b1;
  iStack_8f7 = iStack_9c8;
  uStack_8f3 = uStack_9c4;
  uStack_8ef = uStack_9c0;
  uStack_8eb = uStack_9bc;
  local_900 = uVar9;
  local_8f8 = cVar6;
  FUN_140469a10(&local_6c0,param_1,0x168);
  uVar9 = *(undefined8 *)(param_1 + 0x178);
  uStack_8c8 = (undefined1)uVar9;
  uStack_8c7 = (undefined4)((ulonglong)uVar9 >> 8);
  uStack_8c3._0_3_ = (undefined3)((ulonglong)uVar9 >> 0x28);
  local_8d8 = *(char **)(param_1 + 0x168);
  uStack_8d0 = *(undefined4 *)(param_1 + 0x170);
  uStack_8cc = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_6c0,*(undefined8 *)(param_1 + 0x180),&local_900,&local_8d8,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar7 = 1;
  uVar9 = 0;
LAB_14013a0a1:
  *(undefined1 *)(param_1 + 0x1330) = uVar7;
  return uVar9;
}


