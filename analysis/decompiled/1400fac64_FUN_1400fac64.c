// FUN_1400fac64 @ 1400fac64 size=1741

undefined8 FUN_1400fac64(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  undefined3 uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 in_stack_fffffffffffff7f8;
  undefined4 uVar11;
  undefined1 local_7f1;
  undefined4 local_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 uStack_7e4;
  undefined4 uStack_7e0;
  undefined4 uStack_7dc;
  undefined4 uStack_7d8;
  undefined4 uStack_7d4;
  undefined1 uStack_7d0;
  undefined7 uStack_7cf;
  undefined4 uStack_7c8;
  undefined4 uStack_7c4;
  undefined4 uStack_7c0;
  undefined4 uStack_7bc;
  undefined4 uStack_7b8;
  undefined4 uStack_7b4;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined3 uStack_7a8;
  undefined4 uStack_7a5;
  undefined8 local_7a1;
  undefined8 local_798;
  undefined4 uStack_790;
  uint uStack_78c;
  undefined4 uStack_788;
  uint uStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined3 uStack_778;
  undefined4 uStack_775;
  undefined8 uStack_771;
  undefined4 local_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined3 local_758;
  undefined4 uStack_755;
  undefined4 uStack_751;
  undefined4 uStack_74d;
  undefined8 local_748;
  undefined7 uStack_740;
  undefined4 uStack_739;
  undefined4 uStack_735;
  undefined4 uStack_731;
  undefined4 uStack_72d;
  char *local_720;
  char local_718;
  undefined4 local_717;
  undefined4 uStack_713;
  undefined4 uStack_70f;
  uint uStack_70b;
  undefined3 uStack_707;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined8 local_6f8;
  undefined8 uStack_6f0;
  char *local_6e8;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined1 uStack_6d8;
  undefined4 uStack_6d7;
  undefined4 uStack_6d3;
  undefined4 uStack_6cf;
  undefined4 uStack_6cb;
  undefined4 uStack_6c7;
  undefined4 uStack_6c3;
  undefined4 uStack_6bf;
  undefined4 uStack_6bb;
  undefined3 uStack_6b7;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined1 local_6a8 [472];
  undefined8 local_4d0;
  char local_4c8;
  undefined4 uStack_4c7;
  undefined4 uStack_4c3;
  undefined4 uStack_4bf;
  uint uStack_4bb;
  undefined7 uStack_4b7;
  undefined8 uStack_4b0;
  char *local_4a8;
  char local_4a0;
  undefined7 uStack_49f;
  undefined1 uStack_498;
  undefined7 uStack_497;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined1 local_480 [496];
  char *local_290;
  char *local_288;
  undefined1 local_280;
  undefined4 local_27f;
  uint uStack_27b;
  undefined4 uStack_277;
  uint uStack_273;
  undefined4 local_26f;
  uint uStack_26b;
  undefined4 uStack_267;
  uint uStack_263;
  undefined3 uStack_25f;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 local_250 [528];
  
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffff7f8 >> 0x20);
  if (*(char *)(param_1 + 0x1330) == '\0') {
    FUN_140469a10(param_1 + 0xa58,param_1 + 0x188,0x8d0);
  }
  else if (*(char *)(param_1 + 0x1330) != '\x03') {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400fb32a;
  }
  lVar1 = param_1 + 0xa58;
  if (*(char *)(param_1 + 0x1320) == '\0') {
    lVar2 = param_1 + 0xc58;
    FUN_1400e929f(&local_6e8,lVar1);
    local_748 = CONCAT17(uStack_6d8,CONCAT43(uStack_6dc,uStack_6e0._1_3_));
    uStack_740 = (undefined7)CONCAT44(uStack_6d3,uStack_6d7);
    uStack_739 = CONCAT31((undefined3)uStack_6cf,uStack_6d3._3_1_);
    uStack_7a5 = CONCAT31((undefined3)uStack_6cb,uStack_6cf._3_1_);
    uStack_731 = CONCAT31((undefined3)uStack_6c7,uStack_6cb._3_1_);
    uStack_72d = CONCAT31((undefined3)uStack_6c3,uStack_6c7._3_1_);
    uStack_735 = uStack_7a5;
    if (local_6e8 == (char *)0xffffffffffffffff) {
      uVar10 = CONCAT44(uStack_6d3,uStack_6d7) & 0xffffffffffffff;
      uStack_7b8 = (undefined4)CONCAT43(uStack_6dc,uStack_6e0._1_3_);
      uStack_7b4 = (undefined4)((ulonglong)local_748 >> 0x20);
      uStack_7b0 = (undefined4)uVar10;
      uStack_7ac = CONCAT13(uStack_6d3._3_1_,(int3)(uVar10 >> 0x20));
      uStack_7a8 = (undefined3)uStack_6cf;
      local_7a1 = CONCAT44(uStack_72d,uStack_731);
      cVar5 = (char)uStack_6e0;
    }
    else {
      FUN_140469a10(local_480,(longlong)&uStack_6c3 + 3,0x1f0);
      uStack_49f = (undefined7)local_748;
      uStack_498 = (undefined1)((ulonglong)local_748 >> 0x38);
      uStack_497 = uStack_740;
      uStack_490 = uStack_739;
      uStack_48c = uStack_735;
      uStack_488 = uStack_731;
      uStack_484 = uStack_72d;
      local_4a8 = local_6e8;
      local_4a0 = (char)uStack_6e0;
      uStack_6b7 = 0;
      uStack_6b4 = 0;
      local_6e8 = "internal_toggle_maximize";
      uStack_6e0 = 0x18;
      uStack_6dc = 0;
      uStack_6d8 = 0xe0;
      uStack_6d7 = 0x1404ed9;
      uStack_6d3 = 0x5000000;
      uStack_6cf = 0;
      uStack_6cb._3_1_ = (byte)lVar1;
      uStack_6cb = (uint)uStack_6cb._3_1_ << 0x18;
      uStack_6c7 = (undefined4)((ulonglong)lVar1 >> 8);
      uStack_6c3._0_3_ = (undefined3)((ulonglong)lVar1 >> 0x28);
      uStack_6c3._3_1_ = (undefined1)lVar2;
      uStack_6bf = (undefined4)((ulonglong)lVar2 >> 8);
      uStack_6bb._0_3_ = (uint3)((ulonglong)lVar2 >> 0x28);
      uStack_6bb = (uint)(uint3)uStack_6bb;
      FUN_1400b4172(&local_7f0,&local_6e8);
      cVar5 = (char)local_7f0;
      local_758 = (undefined3)((uint)uStack_7e0 >> 8);
      uVar4 = (undefined3)((uint)uStack_7e4 >> 8);
      if ((char)local_7f0 == -1) {
        uStack_751 = uStack_7d8;
        uStack_74d = uStack_7d4;
        uStack_764 = CONCAT13((byte)uStack_7e8,(undefined3)uStack_764);
        uStack_760._3_1_ = (undefined1)uStack_7e4;
        uStack_760 = CONCAT13(uStack_760._3_1_,uStack_7e8._1_3_);
        uStack_75c = CONCAT13((undefined1)uStack_7e0,uVar4);
        uStack_755 = uStack_7dc;
        FUN_140469a10(param_1 + 0xc70,&local_4a8,0x218);
        *(uint *)(param_1 + 0xe88) = CONCAT31((undefined3)uStack_760,uStack_764._3_1_);
        *(uint *)(param_1 + 0xe8c) = CONCAT31((undefined3)uStack_75c,uStack_760._3_1_);
        *(uint *)(param_1 + 0xe90) = CONCAT31(local_758,uStack_75c._3_1_);
        *(undefined4 *)(param_1 + 0xe94) = uStack_755;
        *(ulonglong *)(param_1 + 0xe98) = CONCAT44(uStack_74d,uStack_751);
        *(undefined1 *)(param_1 + 0xea0) = 0;
        FUN_140469a10(param_1 + 0xea8,param_1 + 0xc70,0x238);
        *(undefined1 *)(param_1 + 0x1318) = 0;
        goto LAB_1400faeb3;
      }
      uStack_755 = uStack_7dc;
      uStack_751 = uStack_7d8;
      uStack_74d = uStack_7d4;
      local_768 = (undefined4)CONCAT43(uStack_7ec,local_7f0._1_3_);
      uStack_764 = (undefined4)
                   (CONCAT17((byte)uStack_7e8,CONCAT43(uStack_7ec,local_7f0._1_3_)) >> 0x20);
      uStack_760 = (undefined4)CONCAT43(uStack_7e4,uStack_7e8._1_3_);
      uStack_75c = (undefined4)
                   (CONCAT17((undefined1)uStack_7e0,CONCAT43(uStack_7e4,uStack_7e8._1_3_)) >> 0x20);
      uStack_7b8 = local_768;
      uStack_7b4 = uStack_764;
      uStack_7b0 = uStack_760;
      uStack_7ac = CONCAT13((undefined1)uStack_7e0,uVar4);
      uStack_7a8 = local_758;
      uStack_7a5 = uStack_7dc;
      local_7a1 = CONCAT44(uStack_7d4,uStack_7d8);
      FUN_1400849c3(&local_4a8);
    }
    FUN_140085521(lVar1);
    uVar9 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x1320) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_1400fb32a;
    }
    if (*(char *)(param_1 + 0x1318) == '\0') {
LAB_1400faeb3:
      FUN_140469a10(param_1 + 0x10e0,param_1 + 0xea8,0x238);
    }
    else if (*(char *)(param_1 + 0x1318) != '\x03') {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
      goto LAB_1400fb32a;
    }
    if ((*(byte *)(param_1 + 0x1310) & 1) != 0) {
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404f3db0;
LAB_1400fb32a:
      FUN_14046c400(ppuVar7);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(&local_4a8,param_1 + 0x10e0,0x218);
    uVar9 = *(undefined8 *)(param_1 + 0x1308);
    local_758 = (undefined3)uVar9;
    uStack_755 = (undefined4)((ulonglong)uVar9 >> 0x18);
    uStack_751._0_1_ = (undefined1)((ulonglong)uVar9 >> 0x38);
    local_768 = *(undefined4 *)(param_1 + 0x12f8);
    uStack_764 = *(undefined4 *)(param_1 + 0x12fc);
    uStack_760 = *(undefined4 *)(param_1 + 0x1300);
    uStack_75c = *(undefined4 *)(param_1 + 0x1304);
    FUN_1400fb331(&local_290,&local_4a8);
    if (local_290 == (char *)0xffffffffffffffff) {
      uStack_771 = CONCAT44(uStack_254,uStack_258);
      local_798 = CONCAT44(uStack_27b,local_27f);
      uStack_790 = uStack_277;
      uStack_78c = uStack_273;
      uStack_788 = local_26f;
      uStack_784 = uStack_26b;
      uStack_780 = uStack_267;
      uStack_77c = uStack_263;
      uStack_778 = uStack_25f;
      uStack_775 = uStack_25c;
      *(undefined1 *)(param_1 + 0x1310) = 1;
      if (local_288 == (char *)0xfffffffffffffffe) {
        uVar6 = 3;
        *(undefined1 *)(param_1 + 0x1318) = 3;
        *(undefined1 *)(param_1 + 0x1320) = 3;
        uVar9 = 1;
        goto LAB_1400fb2ba;
      }
    }
    else {
      FUN_140469a10(local_6a8,local_250,0x1d8);
      uStack_6d7 = local_27f;
      uStack_6d3 = uStack_27b;
      uStack_6cf = uStack_277;
      uStack_6cb = uStack_273;
      uStack_6c7 = local_26f;
      uStack_6c3 = uStack_26b;
      uStack_6bf = uStack_267;
      uStack_6bb = uStack_263;
      uStack_6b7 = uStack_25f;
      uStack_6b4 = uStack_25c;
      uStack_6b0 = uStack_258;
      uStack_6ac = uStack_254;
      local_6e8 = local_290;
      uStack_6e0 = SUB84(local_288,0);
      uStack_6dc = (undefined4)((ulonglong)local_288 >> 0x20);
      uStack_6d8 = local_280;
      FUN_1400fb467(&local_7f0,&local_6e8);
      uVar10 = CONCAT44(uStack_7ec,local_7f0);
      if (uVar10 == 0xffffffffffffffff) {
        pcVar8 = (char *)0xffffffffffffffff;
        if ((byte)uStack_7e8 == '\x01') {
          FUN_1400fb515(&local_7f0,&local_6e8);
          uVar10 = CONCAT44(uStack_7ec,local_7f0);
          if (uVar10 != 0xffffffffffffffff) goto LAB_1400fafad;
          if ((byte)uStack_7e8 == '\0') {
            FUN_1400fb5c3(&local_7f0,&local_6e8);
            uVar10 = CONCAT44(uStack_7ec,local_7f0);
            if (uVar10 != 0xffffffffffffffff) goto LAB_1400fafad;
            if ((byte)uStack_7e8 != '\x01') goto LAB_1400fb0f1;
            FUN_1400fb6dc(&local_7f0,&local_6e8);
          }
          else {
            FUN_1400fb671(&local_7f0,&local_6e8);
          }
          pcVar8 = (char *)CONCAT44(uStack_7ec,local_7f0);
          if (pcVar8 == (char *)0xffffffffffffffff) {
            pcVar8 = (char *)0xffffffffffffffff;
          }
          else {
            uVar10 = (ulonglong)(byte)uStack_7e8;
            local_798 = CONCAT17((undefined1)uStack_7e0,CONCAT43(uStack_7e4,uStack_7e8._1_3_));
            uStack_790 = (undefined4)CONCAT43(uStack_7dc,uStack_7e0._1_3_);
            uStack_78c = (uint)(CONCAT17((undefined1)uStack_7d8,
                                         CONCAT43(uStack_7dc,uStack_7e0._1_3_)) >> 0x20);
            uStack_788 = (undefined4)CONCAT43(uStack_7d4,uStack_7d8._1_3_);
            uStack_784 = (uint)(CONCAT17(uStack_7d0,CONCAT43(uStack_7d4,uStack_7d8._1_3_)) >> 0x20);
            uStack_780 = (undefined4)uStack_7cf;
            uStack_77c = CONCAT13((char)uStack_7c8,(int3)((uint7)uStack_7cf >> 0x20));
            uStack_778 = (undefined3)((uint)uStack_7c8 >> 8);
            uStack_775 = uStack_7c4;
            uStack_771 = CONCAT44(uStack_7bc,uStack_7c0);
          }
        }
      }
      else {
LAB_1400fafad:
        uStack_788 = (undefined4)(CONCAT44(uStack_7dc,uStack_7e0) >> 8);
        uStack_784._0_3_ = (undefined3)((uint)uStack_7dc >> 8);
        uStack_790 = CONCAT13((undefined1)uStack_7e4,uStack_7e8._1_3_);
        uStack_78c = CONCAT13((undefined1)uStack_7e0,uStack_7e4._1_3_);
        local_798 = CONCAT44(CONCAT13((byte)uStack_7e8,uStack_7ec._1_3_),
                             CONCAT13((undefined1)uStack_7ec,local_7f0._1_3_));
        pcVar8 = &DAT_8000000000000000;
      }
LAB_1400fb0f1:
      FUN_1400849c3(&local_6e8);
      *(undefined1 *)(param_1 + 0x1310) = 1;
      local_288 = pcVar8;
      local_280 = (char)uVar10;
    }
    FUN_14014e39d(param_1 + 0x10e0);
    if (local_288 == (char *)0xffffffffffffffff) {
      FUN_14009f61f(&local_720);
      if (local_720 != (char *)0xffffffffffffffff) {
        uStack_6c3._3_1_ = (undefined1)local_6f8;
        uStack_6bf = (undefined4)((ulonglong)local_6f8 >> 8);
        uStack_6bb._0_3_ = (uint3)((ulonglong)local_6f8 >> 0x28);
        uStack_6bb._3_1_ = (undefined1)uStack_6f0;
        uStack_6b7 = (undefined3)((ulonglong)uStack_6f0 >> 8);
        uStack_6b4 = (undefined4)((ulonglong)uStack_6f0 >> 0x20);
        uStack_6dc._1_3_ = (undefined3)uStack_713;
        uStack_6dc = CONCAT31(uStack_6dc._1_3_,(char)((uint)local_717 >> 0x18));
        uStack_6d8 = (undefined1)((uint)uStack_713 >> 0x18);
        uStack_6d7 = uStack_70f;
        uStack_6d3 = uStack_70b;
        uStack_6cf._3_1_ = (undefined1)uStack_704;
        uStack_6cf = CONCAT13(uStack_6cf._3_1_,uStack_707);
        uStack_6cb._3_1_ = (byte)uStack_700;
        uStack_6cb = CONCAT13(uStack_6cb._3_1_,(int3)((uint)uStack_704 >> 8));
        uStack_6c7._3_1_ = (undefined1)uStack_6fc;
        uStack_6c7 = CONCAT13(uStack_6c7._3_1_,(int3)((uint)uStack_700 >> 8));
        uStack_6c3._0_3_ = (undefined3)((uint)uStack_6fc >> 8);
        local_6e8 = local_720;
        uStack_6e0 = CONCAT31((int3)local_717,local_718);
        goto LAB_1400fb19d;
      }
      local_7a1 = CONCAT44(uStack_6fc,uStack_700);
      uStack_7a8 = uStack_707;
      uStack_7a5 = uStack_704;
      uStack_7b8 = local_717;
      uStack_7b4 = uStack_713;
      uStack_7b0 = uStack_70f;
      uStack_7ac = uStack_70b;
      uVar9 = 0;
      cVar5 = local_718;
    }
    else {
      uStack_6e0._1_3_ = (undefined3)local_798;
      uStack_6e0 = CONCAT31(uStack_6e0._1_3_,local_280);
      uStack_6dc = (undefined4)((ulonglong)local_798 >> 0x18);
      uStack_6d8 = (undefined1)((ulonglong)local_798 >> 0x38);
      uStack_6d7 = uStack_790;
      uStack_6d3 = uStack_78c;
      uStack_6cf = uStack_788;
      uStack_6cb = uStack_784;
      uStack_6c7 = uStack_780;
      uStack_6c3 = uStack_77c;
      uStack_6bf = CONCAT13((char)uStack_775,uStack_778);
      uStack_6bb._3_1_ = (undefined1)uStack_771;
      uStack_6bb = CONCAT13(uStack_6bb._3_1_,(int3)((uint)uStack_775 >> 8));
      uStack_6b7 = (undefined3)((ulonglong)uStack_771 >> 8);
      uStack_6b4 = uStack_771._4_4_;
      local_6e8 = local_288;
LAB_1400fb19d:
      local_4a8 = (char *)&local_7f0;
      local_7f0 = 0;
      uStack_7ec = 0;
      uStack_7e8 = 1;
      uStack_7e4 = 0;
      uStack_7e0 = 0;
      uStack_7dc = 0;
      uStack_498 = 0x20;
      uStack_497 = 0x600000;
      local_4a0 = -0x78;
      uStack_49f = 0x1405420;
      cVar5 = FUN_1403be485();
      if (cVar5 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_7f1,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_7a1 = CONCAT44(uStack_7dc,uStack_7e0);
      uStack_7b4._3_1_ = (undefined1)local_7f0;
      uStack_7b0._3_1_ = (undefined1)uStack_7ec;
      uStack_7b0 = CONCAT13(uStack_7b0._3_1_,(int3)((uint)local_7f0 >> 8));
      uStack_7ac._3_1_ = (undefined1)uStack_7e8;
      uStack_7ac = CONCAT13(uStack_7ac._3_1_,(int3)((uint)uStack_7ec >> 8));
      uStack_7a8 = (undefined3)((uint)uStack_7e8 >> 8);
      uStack_7a5 = uStack_7e4;
      FUN_1400827b6(&local_6e8);
      uVar9 = 1;
      cVar5 = '\x03';
    }
    *(undefined1 *)(param_1 + 0x1318) = 1;
    FUN_140085521(lVar1);
  }
  FUN_1400855b0(param_1 + 0xc58);
  *(undefined1 *)(param_1 + 0x1320) = 1;
  FUN_1400fb747(lVar1);
  uStack_4b7 = CONCAT43(uStack_7a5,uStack_7a8);
  uStack_4b0 = local_7a1;
  uStack_4c7 = uStack_7b8;
  uStack_4c3 = uStack_7b4;
  uStack_4bf = uStack_7b0;
  uStack_4bb = uStack_7ac;
  local_4d0 = uVar9;
  local_4c8 = cVar5;
  FUN_140469a10(&local_290,param_1,0x168);
  uVar9 = *(undefined8 *)(param_1 + 0x178);
  uStack_6d8 = (undefined1)uVar9;
  uStack_6d7 = (undefined4)((ulonglong)uVar9 >> 8);
  uStack_6d3._0_3_ = (undefined3)((ulonglong)uVar9 >> 0x28);
  local_6e8 = *(char **)(param_1 + 0x168);
  uStack_6e0 = *(undefined4 *)(param_1 + 0x170);
  uStack_6dc = *(undefined4 *)(param_1 + 0x174);
  FUN_14009f6b9(&local_290,*(undefined8 *)(param_1 + 0x180),&local_4d0,&local_6e8,
                CONCAT44(uVar11,*(undefined4 *)(param_1 + 0x1328)),*(undefined4 *)(param_1 + 0x132c)
               );
  uVar6 = 1;
  uVar9 = 0;
LAB_1400fb2ba:
  *(undefined1 *)(param_1 + 0x1330) = uVar6;
  return uVar9;
}


