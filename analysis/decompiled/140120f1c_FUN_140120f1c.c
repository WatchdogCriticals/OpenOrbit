// FUN_140120f1c @ 140120f1c size=1537

undefined8 FUN_140120f1c(longlong param_1)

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
  undefined8 in_stack_fffffffffffff568;
  undefined4 uVar11;
  undefined1 local_a79;
  undefined4 uStack_a78;
  undefined4 uStack_a74;
  undefined4 uStack_a70;
  undefined4 uStack_a6c;
  undefined3 uStack_a68;
  undefined4 uStack_a65;
  undefined8 local_a61;
  int local_a58;
  undefined4 uStack_a54;
  undefined4 uStack_a50;
  undefined4 uStack_a4c;
  undefined8 local_a48;
  longlong lStack_a40;
  longlong local_a38;
  undefined8 uStack_a30;
  int local_a20;
  undefined4 uStack_a1c;
  undefined4 uStack_a18;
  undefined4 uStack_a14;
  undefined8 local_a10;
  undefined4 local_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined3 local_9f8;
  undefined4 uStack_9f5;
  uint uStack_9f1;
  undefined4 uStack_9ed;
  undefined4 local_9c0;
  char *local_950;
  char local_948;
  undefined4 local_947;
  undefined4 uStack_943;
  undefined4 uStack_93f;
  undefined4 uStack_93b;
  undefined3 uStack_937;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  longlong local_928;
  undefined8 uStack_920;
  undefined4 local_918;
  undefined4 uStack_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined8 local_908;
  undefined8 local_900;
  char local_8f8;
  undefined4 uStack_8f7;
  undefined4 uStack_8f3;
  undefined4 uStack_8ef;
  undefined4 uStack_8eb;
  undefined7 uStack_8e7;
  undefined8 uStack_8e0;
  char *local_8d8;
  int iStack_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  undefined8 uStack_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined4 uStack_8a0;
  undefined4 uStack_89c;
  undefined1 local_898 [72];
  undefined4 local_850;
  char local_6c0;
  undefined7 uStack_6bf;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  uint uStack_6a8;
  undefined4 uStack_6a4;
  char *local_4a8;
  char local_4a0;
  undefined4 uStack_49f;
  undefined4 uStack_49b;
  undefined4 uStack_497;
  undefined4 uStack_493;
  undefined3 uStack_48f;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined1 local_468 [472];
  char *local_290;
  char local_288;
  undefined4 local_287;
  undefined4 uStack_283;
  undefined4 uStack_27f;
  undefined4 uStack_27b;
  undefined3 uStack_277;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 local_268 [552];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffff568 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140121516;
  }
  lVar1 = param_1 + 0xa58;
  if (*(char *)(param_1 + 0x1320) == '\0') {
    FUN_1400e929f(&local_290,lVar1);
    if (local_290 == (char *)0xffffffffffffffff) {
      local_a61 = CONCAT44(uStack_26c,uStack_270);
      uStack_a68 = uStack_277;
      uStack_a65 = uStack_274;
      uStack_a78 = local_287;
      uStack_a74 = uStack_283;
      uStack_a70 = uStack_27f;
      uStack_a6c = uStack_27b;
      cVar6 = local_288;
    }
    else {
      FUN_140469a10(&uStack_480,local_268,0x1f0);
      uStack_49f = local_287;
      uStack_49b = uStack_283;
      uStack_497 = uStack_27f;
      uStack_493 = uStack_27b;
      uStack_48f = uStack_277;
      uStack_48c = uStack_274;
      uStack_488 = uStack_270;
      uStack_484 = uStack_26c;
      local_4a8 = local_290;
      local_4a0 = local_288;
      local_8a8 = 0;
      local_8d8 = "start_dragging";
      iStack_8d0 = 0xe;
      uStack_8cc = 0;
      uStack_8c8 = 0x404ed9e0;
      uStack_8c4 = 1;
      uStack_8c0 = 5;
      uStack_8bc = 0;
      uStack_8b8 = lVar1;
      uStack_8b0 = param_1 + 0xc58;
      FUN_1400b4172(&local_6c0);
      cVar6 = local_6c0;
      local_9f8 = (undefined3)((uint)uStack_6b0 >> 8);
      uVar4 = (undefined3)((uint)uStack_6b4 >> 8);
      if (local_6c0 == -1) {
        uStack_9f1 = uStack_6a8;
        uStack_9ed = uStack_6a4;
        uStack_a04 = CONCAT13((undefined1)uStack_6b8,(undefined3)uStack_a04);
        uStack_a00._3_1_ = (undefined1)uStack_6b4;
        uStack_a00 = CONCAT13(uStack_a00._3_1_,uStack_6b8._1_3_);
        uStack_9fc = CONCAT13((undefined1)uStack_6b0,uVar4);
        uStack_9f5 = uStack_6ac;
        FUN_140469a10(param_1 + 0xc70,&local_4a8,0x218);
        *(uint *)(param_1 + 0xe88) = CONCAT31((undefined3)uStack_a00,uStack_a04._3_1_);
        *(uint *)(param_1 + 0xe8c) = CONCAT31((undefined3)uStack_9fc,uStack_a00._3_1_);
        *(uint *)(param_1 + 0xe90) = CONCAT31(local_9f8,uStack_9fc._3_1_);
        *(undefined4 *)(param_1 + 0xe94) = uStack_9f5;
        *(ulonglong *)(param_1 + 0xe98) = CONCAT44(uStack_9ed,uStack_9f1);
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_140121167;
      }
      uStack_9f5 = uStack_6ac;
      uStack_9f1 = uStack_6a8;
      uStack_9ed = uStack_6a4;
      local_a08 = (undefined4)uStack_6bf;
      uStack_a04 = (undefined4)(CONCAT17((undefined1)uStack_6b8,uStack_6bf) >> 0x20);
      uStack_a00 = (undefined4)CONCAT43(uStack_6b4,uStack_6b8._1_3_);
      uStack_9fc = (undefined4)
                   (CONCAT17((undefined1)uStack_6b0,CONCAT43(uStack_6b4,uStack_6b8._1_3_)) >> 0x20);
      uStack_a78 = local_a08;
      uStack_a74 = uStack_a04;
      uStack_a70 = uStack_a00;
      uStack_a6c = CONCAT13((undefined1)uStack_6b0,uVar4);
      uStack_a68 = local_9f8;
      uStack_a65 = uStack_6ac;
      local_a61 = CONCAT44(uStack_6a4,uStack_6a8);
      FUN_1400849c3(&local_4a8);
    }
    FUN_140085521(lVar1);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_140121516;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_140121167:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_140121516;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f3bb8;
LAB_140121516:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(&local_6c0,param_1 + 0x10e0,0x218);
    local_908 = *(undefined8 *)(param_1 + 0x1308);
    local_918 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_914 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_910 = *(undefined4 *)(param_1 + 0x1300);
    uStack_90c = *(undefined4 *)(param_1 + 0x1304);
    FUN_1400fb331(&local_4a8,&local_6c0);
    pcVar5 = local_4a8;
    uVar3 = CONCAT41(uStack_49f,local_4a0);
    pcVar10 = (char *)CONCAT35((undefined3)uStack_49b,uVar3);
    if (local_4a8 == (char *)0xffffffffffffffff) {
      local_a58 = CONCAT31((undefined3)uStack_497,uStack_49b._3_1_);
      uStack_a54 = CONCAT31((undefined3)uStack_493,uStack_497._3_1_);
      uStack_a50 = CONCAT31(uStack_48f,uStack_493._3_1_);
      local_a48 = CONCAT44(uStack_484,uStack_488);
      lStack_a40 = CONCAT44(uStack_47c,uStack_480);
      local_a38 = CONCAT44(uStack_474,local_478);
      uStack_a30 = CONCAT44(uStack_46c,uStack_470);
      uStack_a4c = uStack_48c;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      if (pcVar10 == (char *)0xfffffffffffffffe) {
        uVar7 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar9 = 1;
        goto LAB_1401214a6;
      }
    }
    else {
      FUN_140469a10(local_898,local_468,0x1d8);
      uStack_8c8 = CONCAT31((undefined3)uStack_497,uStack_49b._3_1_);
      uStack_8c4 = CONCAT31((undefined3)uStack_493,uStack_497._3_1_);
      uStack_8c0 = CONCAT31(uStack_48f,uStack_493._3_1_);
      uStack_8bc = uStack_48c;
      uStack_8b8 = CONCAT44(uStack_484,uStack_488);
      uStack_8b0 = CONCAT44(uStack_47c,uStack_480);
      local_8a8 = CONCAT44(uStack_474,local_478);
      uStack_8a0 = uStack_470;
      uStack_89c = uStack_46c;
      local_8d8 = pcVar5;
      iStack_8d0 = (int)uVar3;
      uStack_8cc = (undefined4)((ulonglong)pcVar10 >> 0x20);
      local_9c0 = local_850;
      uStack_a00 = 0x4a;
      local_a08 = CONCAT31(local_a08._1_3_,0x20);
      FUN_1403b46cb(&local_a20,&local_8d8);
      if (local_a20 == -1) {
        pcVar10 = (char *)0xffffffffffffffff;
      }
      else {
        local_a48 = local_a10;
        local_a58 = local_a20;
        uStack_a54 = uStack_a1c;
        uStack_a50 = uStack_a18;
        uStack_a4c = uStack_a14;
        pcVar10 = (char *)0x8000000000000000;
      }
      FUN_1400849c3(&local_8d8);
      *(undefined1 *)(param_1 + 0x1310) = 1;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (pcVar10 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_950);
      if (local_950 != (char *)0xffffffffffffffff) {
        uStack_8b0 = local_928;
        local_8a8 = uStack_920;
        uStack_8c0 = CONCAT31(uStack_937,uStack_93b._3_1_);
        uStack_8cc._1_3_ = (undefined3)uStack_943;
        uStack_8cc = CONCAT31(uStack_8cc._1_3_,(char)((uint)local_947 >> 0x18));
        uStack_8c8._1_3_ = (undefined3)uStack_93f;
        uStack_8c8 = CONCAT31(uStack_8c8._1_3_,(char)((uint)uStack_943 >> 0x18));
        uStack_8c4._1_3_ = (undefined3)uStack_93b;
        uStack_8c4 = CONCAT31(uStack_8c4._1_3_,(char)((uint)uStack_93f >> 0x18));
        uStack_8bc = uStack_934;
        uStack_8b8 = CONCAT44(uStack_92c,uStack_930);
        local_8d8 = local_950;
        iStack_8d0 = CONCAT31((int3)local_947,local_948);
        goto LAB_140121383;
      }
      local_a61 = CONCAT44(uStack_92c,uStack_930);
      uStack_a68 = uStack_937;
      uStack_a65 = uStack_934;
      uStack_a78 = local_947;
      uStack_a74 = uStack_943;
      uStack_a70 = uStack_93f;
      uStack_a6c = uStack_93b;
      uVar9 = 0;
      cVar6 = local_948;
    }
    else {
      iStack_8d0 = local_a58;
      uStack_8cc = uStack_a54;
      uStack_8c8 = uStack_a50;
      uStack_8c4 = uStack_a4c;
      uStack_8c0 = (undefined4)local_a48;
      uStack_8bc = local_a48._4_4_;
      uStack_8b8 = lStack_a40;
      uStack_8b0 = local_a38;
      local_8a8 = uStack_a30;
      local_8d8 = pcVar10;
LAB_140121383:
      local_a08 = 0;
      uStack_a04 = 0;
      uStack_a00 = 1;
      uStack_9fc = 0;
      local_9f8 = 0;
      uStack_9f5 = 0;
      uStack_9f1 = uStack_9f1 & 0xffffff00;
      uStack_6b0 = 0x60000020;
      uStack_6ac = 0;
      local_6c0 = (char)&local_a08;
      uStack_6bf = (undefined7)((ulonglong)&local_a08 >> 8);
      uStack_6b8 = 0x40542088;
      uStack_6b4 = 1;
      cVar6 = FUN_1403be485();
      if (cVar6 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_a79,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_a61 = CONCAT17((undefined1)uStack_9f1,CONCAT43(uStack_9f5,local_9f8));
      uStack_a74._3_1_ = (undefined1)local_a08;
      uStack_a70._3_1_ = (undefined1)uStack_a04;
      uStack_a70 = CONCAT13(uStack_a70._3_1_,(int3)((uint)local_a08 >> 8));
      uStack_a6c._3_1_ = (undefined1)uStack_a00;
      uStack_a6c = CONCAT13(uStack_a6c._3_1_,(int3)((uint)uStack_a04 >> 8));
      uStack_a68 = (undefined3)((uint)uStack_a00 >> 8);
      uStack_a65 = uStack_9fc;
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
  uStack_8e7 = CONCAT43(uStack_a65,uStack_a68);
  uStack_8e0 = local_a61;
  uStack_8f7 = uStack_a78;
  uStack_8f3 = uStack_a74;
  uStack_8ef = uStack_a70;
  uStack_8eb = uStack_a6c;
  local_900 = uVar9;
  local_8f8 = cVar6;
  FUN_140469a10(&local_4a8,param_1,0x168);
  uStack_8c8 = (undefined4)*(undefined8 *)(param_1 + 0x178);
  uStack_8c4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x178) >> 0x20);
  local_8d8 = *(char **)(param_1 + 0x168);
  iStack_8d0 = *(undefined4 *)(param_1 + 0x170);
  uStack_8cc = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_4a8,*(undefined8 *)(param_1 + 0x180),&local_900,&local_8d8,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar7 = 1;
  uVar9 = 0;
LAB_1401214a6:
  *(undefined1 *)(param_1 + 0x1330) = uVar7;
  return uVar9;
}


