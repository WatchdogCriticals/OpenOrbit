// FUN_14009f310 @ 14009f310 size=637

void FUN_14009f310(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined5 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  undefined **ppuVar11;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar12;
  undefined1 local_109;
  undefined **local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined **ppuStack_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined7 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined **ppuStack_80;
  undefined8 local_78;
  undefined **ppuStack_70;
  undefined **local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x180);
  lVar2 = *param_2;
  if (lVar2 == -1) {
    FUN_14009f61f(&local_c0);
    if (local_c0 == (undefined **)0xffffffffffffffff) {
      ppuStack_e8 = (undefined **)CONCAT44(uStack_9c,uStack_a0);
      uStack_f0 = uStack_a8;
      uStack_ec = uStack_a4;
      local_100 = (undefined4)uStack_b8;
      uStack_fc = uStack_b8._4_4_;
      uStack_f8 = (undefined4)uStack_b0;
      uStack_f4 = uStack_b0._4_4_;
      local_108 = (undefined **)0x0;
      goto LAB_14009f506;
    }
    local_48 = local_90;
    local_58 = uStack_a0;
    uStack_54 = uStack_9c;
    uStack_50 = uStack_98;
    uStack_4c = uStack_94;
    local_68 = uStack_b0;
    uStack_60 = uStack_a8;
    uStack_5c = uStack_a4;
    local_78 = local_c0;
    ppuStack_70 = uStack_b8;
    local_108 = (undefined **)&local_e0;
    local_e0._0_4_ = 0;
    local_e0._4_4_ = 0;
    uStack_d8 = 1;
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_f8 = 0x60000020;
    uStack_f4 = 0;
    local_100 = 0x40542088;
    uStack_fc = 1;
    cVar10 = FUN_1403be485();
    uVar9 = uStack_d0;
    uVar8 = uStack_d4;
    uVar7 = uStack_d8;
    uVar6 = local_e0._4_4_;
    if (cVar10 != '\0') goto LAB_14009f562;
    uVar4 = CONCAT44(uStack_cc,uStack_d0);
    local_e0._7_1_ = (undefined1)(undefined4)local_e0;
    uStack_d8._3_1_ = (undefined1)uVar6;
    uStack_d8 = CONCAT13(uStack_d8._3_1_,(int3)((uint)(undefined4)local_e0 >> 8));
    uStack_d4._3_1_ = (undefined1)uVar7;
    uStack_d4 = CONCAT13(uStack_d4._3_1_,(int3)((uint)uVar6 >> 8));
    uStack_d0._3_1_ = (undefined1)uVar8;
    uStack_d0 = CONCAT13(uStack_d0._3_1_,(int3)((uint)uVar7 >> 8));
    uStack_cc._3_1_ = (undefined1)uVar9;
    uStack_cc = CONCAT13(uStack_cc._3_1_,(int3)((uint)uVar8 >> 8));
    uStack_c8 = (undefined7)((ulonglong)uVar4 >> 8);
    FUN_1400827b6(&local_c0);
    ppuStack_e8 = (undefined **)CONCAT71(uStack_c8,uStack_cc._3_1_);
    local_100._1_3_ = (undefined3)(undefined4)local_e0;
    local_100 = CONCAT31(local_100._1_3_,3);
    uStack_fc._1_3_ = (undefined3)local_e0._4_4_;
    uStack_fc = CONCAT31(uStack_fc._1_3_,(char)((uint)(undefined4)local_e0 >> 0x18));
    uStack_f8._1_3_ = (undefined3)uStack_d8;
    uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)((uint)local_e0._4_4_ >> 0x18));
    uStack_f4._1_3_ = (undefined3)uStack_d4;
    uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)((uint)uStack_d8 >> 0x18));
    uStack_f0 = (undefined4)CONCAT41(uStack_d0,uStack_d4._3_1_);
    uStack_ec = (undefined4)
                (CONCAT35((undefined3)uStack_cc,CONCAT41(uStack_d0,uStack_d4._3_1_)) >> 0x20);
  }
  else {
    local_e0._0_4_ = (undefined4)lVar2;
    local_e0._4_4_ = (undefined4)((ulonglong)lVar2 >> 0x20);
    uStack_d8 = (undefined4)param_2[1];
    uStack_d4 = *(undefined4 *)((longlong)param_2 + 0xc);
    uStack_d0 = (undefined4)param_2[2];
    uStack_cc = *(undefined4 *)((longlong)param_2 + 0x14);
    FUN_14009f58d(&local_78,&local_e0);
    if ((char)local_78 == -1) {
      local_108 = ppuStack_70;
      local_78 = (undefined **)&local_c0;
      local_c0 = (undefined **)0x0;
      uStack_b8 = (undefined **)0x1;
      uStack_b0 = (undefined **)0x0;
      local_68 = (undefined **)0x60000020;
      ppuStack_70 = &PTR_DAT_140542088;
      cVar10 = FUN_14034e2be();
      ppuVar11 = local_c0;
      if (cVar10 != '\0') {
LAB_14009f562:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_109,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_88 = uStack_b8;
      ppuStack_80 = uStack_b0;
      FUN_140068999(&local_108);
      cVar10 = '\x03';
    }
    else {
      uVar6 = local_78._1_4_;
      uVar5 = CONCAT14(local_c0._7_1_,local_78._4_4_);
      local_c0 = (undefined **)CONCAT44((int)((uint5)uVar5 >> 8),uVar6);
      ppuStack_80 = (undefined **)CONCAT44(uStack_5c,uStack_60);
      local_88 = local_68;
      ppuVar11 = ppuStack_70;
      cVar10 = (char)local_78;
    }
    local_100._1_3_ = SUB83(local_c0,0);
    local_100 = CONCAT31(local_100._1_3_,cVar10);
    uStack_fc = local_c0._3_4_;
    uStack_f8 = SUB84(ppuVar11,0);
    uStack_f4 = (undefined4)((ulonglong)ppuVar11 >> 0x20);
    uStack_f0 = (undefined4)local_88;
    uStack_ec = local_88._4_4_;
    ppuStack_e8 = ppuStack_80;
  }
  local_108 = (undefined **)0x1;
LAB_14009f506:
  FUN_14009f6b9(param_1,uVar1,&local_108,param_1 + 0x168,
                CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


