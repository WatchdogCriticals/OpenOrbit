// FUN_140276d7e @ 140276d7e size=4020

undefined8 FUN_140276d7e(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined **ppuVar3;
  char cVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  undefined8 in_stack_fffffffffffff4c8;
  undefined4 uVar8;
  undefined1 local_b19;
  undefined8 local_b18;
  undefined8 uStack_b10;
  undefined8 local_b08;
  undefined4 uStack_b00;
  undefined4 uStack_afc;
  undefined8 local_af8;
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  undefined4 uStack_ae0;
  undefined4 uStack_adc;
  undefined8 local_ad8;
  undefined4 local_ad0;
  undefined4 uStack_acc;
  undefined4 uStack_ac8;
  undefined4 uStack_ac4;
  undefined4 local_ac0;
  undefined4 uStack_abc;
  undefined8 uStack_ab8;
  undefined8 local_ab0;
  undefined8 uStack_aa8;
  undefined8 local_aa0;
  undefined8 local_a98;
  undefined8 uStack_a90;
  undefined8 local_a88;
  undefined4 uStack_a80;
  undefined4 uStack_a7c;
  undefined8 local_a78;
  undefined8 uStack_a70;
  undefined8 local_a68;
  undefined8 local_a58;
  undefined8 uStack_a50;
  undefined8 local_a48;
  undefined **local_a40;
  undefined **local_a38;
  longlong local_a30;
  undefined4 local_a28;
  undefined4 uStack_a24;
  undefined4 uStack_a20;
  undefined4 uStack_a1c;
  undefined4 local_a18;
  undefined4 uStack_a14;
  undefined4 uStack_a10;
  undefined4 uStack_a0c;
  undefined4 local_a08;
  undefined4 uStack_a04;
  undefined4 uStack_a00;
  undefined4 uStack_9fc;
  undefined4 local_9f8;
  undefined4 uStack_9f4;
  undefined4 uStack_9f0;
  undefined4 uStack_9ec;
  undefined4 local_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined1 local_9d8 [360];
  undefined1 local_870 [24];
  undefined8 local_858;
  undefined4 local_850;
  undefined4 local_84c;
  int local_848 [2];
  undefined4 local_840;
  undefined4 uStack_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  undefined4 local_830;
  undefined4 uStack_82c;
  undefined4 uStack_828;
  undefined4 uStack_824;
  int local_7b0 [2];
  undefined4 local_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined4 local_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 uStack_78c;
  int local_718 [2];
  undefined4 local_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 local_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  int local_680 [2];
  undefined4 local_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 local_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined1 local_5e8 [512];
  undefined1 local_3e8 [512];
  undefined1 auStack_1e8 [400];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffff4c8 >> 0x20);
  if (6 < *(longlong *)(param_2 + 0x1d8) - 8U) {
switchD_140276dbe_caseD_9:
    FUN_140085521(param_2);
    FUN_14008556d(param_2 + 0x200);
    FUN_1400855b0(param_2 + 0x390);
    return 0;
  }
  plVar1 = *(longlong **)(param_2 + 0x1d0);
  switch(*(longlong *)(param_2 + 0x1d8)) {
  case 8:
    if (*plVar1 != 0x7265747369676572) goto switchD_140276dbe_caseD_9;
    FUN_140469a10(local_3e8,param_2,0x200);
    FUN_140469a10(auStack_1e8,param_2 + 0x200,400);
    local_58 = *(undefined4 *)(param_2 + 0x390);
    uStack_54 = *(undefined4 *)(param_2 + 0x394);
    uStack_50 = *(undefined4 *)(param_2 + 0x398);
    uStack_4c = *(undefined4 *)(param_2 + 0x39c);
    local_48 = *(undefined8 *)(param_2 + 0x3a0);
    FUN_140469a10(local_5e8,param_2,0x200);
    FUN_140469a10(local_9d8,param_2 + 0x200,400);
    local_a68 = *(undefined8 *)(param_2 + 0x3a0);
    local_a78 = *(undefined ***)(param_2 + 0x390);
    uStack_a70 = *(undefined ***)(param_2 + 0x398);
    FUN_1400b2983(local_848,param_2);
    if (local_848[0] != -1) {
      uStack_aa8 = "global-shortcut";
      local_aa0 = 0xf;
      local_ad8 = "register";
      local_ad0 = 8;
      uStack_acc = 0;
      uStack_ac8 = 0x404f7118;
      uStack_ac4 = 1;
      local_ac0 = 0xe;
      uStack_abc = 0;
      uStack_ab8 = local_5e8;
      local_ab0 = &local_a78;
      FUN_140277d32(&local_a98);
      ppuVar7 = uStack_a90;
      if ((char)local_a98 == -1) {
        uStack_aa8 = "global-shortcut";
        local_aa0 = 0xf;
        local_ad8 = "register";
        local_ad0 = 8;
        uStack_acc = 0;
        uStack_ac8 = 0x404f7126;
        uStack_ac4 = 1;
        local_ac0 = 9;
        uStack_abc = 0;
        uStack_ab8 = local_5e8;
        local_ab0 = &local_a78;
        FUN_14025e6dc(&local_af8);
        ppuVar3 = uStack_ae8;
        if ((char)local_af8 != -1) {
          local_ad0 = (undefined4)local_af8;
          uStack_acc = local_af8._4_4_;
          uStack_ac8 = (undefined4)uStack_af0;
          uStack_ac4 = uStack_af0._4_4_;
          local_ac0 = (undefined4)uStack_ae8;
          uStack_abc = uStack_ae8._4_4_;
          uStack_a80 = uStack_ae0;
          uStack_a7c = uStack_adc;
          goto LAB_140277551;
        }
        local_a40 = uStack_af0;
        local_a48 = CONCAT44(uStack_adc,uStack_ae0);
        uStack_aa8 = "global-shortcut";
        local_aa0 = 0xf;
        local_ad8 = "register";
        local_ad0 = 8;
        uStack_acc = 0;
        uStack_ac8 = 0x404ef984;
        uStack_ac4 = 1;
        local_ac0 = 7;
        uStack_abc = 0;
        uStack_ab8 = local_5e8;
        local_ab0 = &local_a78;
        FUN_140277d81(&local_b18);
        if ((char)local_b18 == -1) {
          FUN_1400818ff(&local_a30,local_848,ppuVar7,&uStack_af0,uStack_b10);
          if (local_a30 == -1) goto LAB_140277ab5;
          local_ad8 = (char *)local_a30;
          local_ad0 = local_a28;
          uStack_acc = uStack_a24;
          uStack_ac8 = uStack_a20;
          uStack_ac4 = uStack_a1c;
          local_ac0 = local_a18;
          uStack_abc = uStack_a14;
          uStack_ab8._0_4_ = uStack_a10;
          uStack_ab8._4_4_ = uStack_a0c;
          local_ab0._0_4_ = local_a08;
          local_ab0._4_4_ = uStack_a04;
          uStack_aa8 = (char *)CONCAT44(uStack_9fc,uStack_a00);
          FUN_14027819d(&local_b18,&local_ad8);
          FUN_14018ac08(&local_ad8);
          if ((char)local_b18 == -1) {
            local_a58 = uStack_b10;
            local_af8 = (undefined **)0x0;
            uStack_af0 = (undefined **)0x1;
            uStack_ae8 = (undefined **)0x0;
            local_b08 = (undefined **)0x60000020;
            uStack_b10 = &PTR_DAT_140542088;
            local_b18 = &local_af8;
            cVar4 = FUN_14034e2be();
            ppuVar7 = local_af8;
            if (cVar4 != '\0') goto LAB_140277d07;
            local_a98 = uStack_af0;
            uStack_a90 = uStack_ae8;
            FUN_140068999(&local_a58);
            cVar4 = '\x03';
          }
          else {
            uVar8 = local_b18._1_4_;
            local_af8._4_4_ = (undefined4)(CONCAT14(local_af8._7_1_,local_b18._4_4_) >> 8);
            local_af8 = (undefined **)CONCAT44(local_af8._4_4_,uVar8);
            uStack_a90 = (undefined **)CONCAT44(uStack_afc,uStack_b00);
            local_a98 = local_b08;
            ppuVar7 = uStack_b10;
            cVar4 = (char)local_b18;
          }
          uVar8 = (undefined4)local_af8;
          local_ad8._0_5_ = CONCAT41(uVar8,cVar4);
          local_ad8 = (char *)CONCAT44(local_af8._3_4_,(undefined4)local_ad8);
          local_ad0 = SUB84(ppuVar7,0);
          uStack_acc = (undefined4)((ulonglong)ppuVar7 >> 0x20);
          uStack_ac8 = (undefined4)local_a98;
          uStack_ac4 = local_a98._4_4_;
          local_ac0 = (undefined4)uStack_a90;
          uStack_abc = uStack_a90._4_4_;
LAB_140277ce5:
          goto LAB_140277ced;
        }
        local_ac0 = (undefined4)local_b08;
        uStack_abc = local_b08._4_4_;
        uStack_ab8._0_4_ = uStack_b00;
        uStack_ab8._4_4_ = uStack_afc;
        local_ad0 = (undefined4)local_b18;
        uStack_acc = local_b18._4_4_;
        uStack_ac8 = (undefined4)uStack_b10;
        uStack_ac4 = uStack_b10._4_4_;
        local_ad8 = (char *)0x1;
        FUN_14009f6b9(auStack_1e8,local_858,&local_ad8,local_870,CONCAT44(uVar8,local_850),local_84c
                     );
        FUN_140001290(ppuVar3,local_a48);
        FUN_1400011d8(local_a40,ppuVar3,8,0x18);
      }
      else {
        local_ad0 = (undefined4)local_a98;
        uStack_acc = local_a98._4_4_;
        uStack_ac8 = (undefined4)uStack_a90;
        uStack_ac4 = uStack_a90._4_4_;
        local_ac0 = (undefined4)local_a88;
        uStack_abc = local_a88._4_4_;
LAB_140277551:
        local_ad8 = (char *)0x1;
        uStack_ab8._0_4_ = uStack_a80;
        uStack_ab8._4_4_ = uStack_a7c;
        FUN_14009f6b9(auStack_1e8,local_858,&local_ad8,local_870,CONCAT44(uVar8,local_850),local_84c
                     );
      }
      piVar5 = local_848;
      goto LAB_14027763f;
    }
    local_7a8 = local_840;
    uStack_7a4 = uStack_83c;
    uStack_7a0 = uStack_838;
    uStack_79c = uStack_834;
    local_798 = local_830;
    uStack_794 = uStack_82c;
    uStack_790 = uStack_828;
    uStack_78c = uStack_824;
LAB_1402773a4:
    local_ad8 = (char *)0x1;
    local_ad0 = local_7a8;
    uStack_acc = uStack_7a4;
    uStack_ac8 = uStack_7a0;
    uStack_ac4 = uStack_79c;
    local_ac0 = local_798;
    uStack_abc = uStack_794;
    uStack_ab8._0_4_ = uStack_790;
    uStack_ab8._4_4_ = uStack_78c;
    FUN_14009f6b9(auStack_1e8,local_858,&local_ad8,local_870,CONCAT44(uVar8,local_850),local_84c);
    break;
  default:
    goto switchD_140276dbe_caseD_9;
  case 10:
    if ((short)plVar1[1] != 0x7265 || *plVar1 != 0x7473696765726e75) goto switchD_140276dbe_caseD_9;
    FUN_140469a10(local_3e8,param_2,0x200);
    FUN_140469a10(auStack_1e8,param_2 + 0x200,400);
    local_58 = *(undefined4 *)(param_2 + 0x390);
    uStack_54 = *(undefined4 *)(param_2 + 0x394);
    uStack_50 = *(undefined4 *)(param_2 + 0x398);
    uStack_4c = *(undefined4 *)(param_2 + 0x39c);
    local_48 = *(undefined8 *)(param_2 + 0x3a0);
    FUN_140469a10(local_5e8,param_2,0x200);
    FUN_140469a10(local_9d8,param_2 + 0x200,400);
    local_a68 = *(undefined8 *)(param_2 + 0x3a0);
    local_a78 = *(undefined ***)(param_2 + 0x390);
    uStack_a70 = *(undefined ***)(param_2 + 0x398);
    FUN_1400b2983(local_7b0,param_2);
    if (local_7b0[0] == -1) goto LAB_1402773a4;
    uStack_aa8 = "global-shortcut";
    local_aa0 = 0xf;
    local_ad8 = "unregister";
    local_ad0 = 10;
    uStack_acc = 0;
    uStack_ac8 = 0x404f7118;
    uStack_ac4 = 1;
    local_ac0 = 0xe;
    uStack_abc = 0;
    uStack_ab8 = local_5e8;
    local_ab0 = &local_a78;
    FUN_140277d32(&local_b18);
    ppuVar7 = uStack_b10;
    if ((char)local_b18 == -1) {
      uStack_aa8 = "global-shortcut";
      local_aa0 = 0xf;
      local_ad8 = "unregister";
      local_ad0 = 10;
      uStack_acc = 0;
      uStack_ac8 = 0x404f7126;
      uStack_ac4 = 1;
      local_ac0 = 9;
      uStack_abc = 0;
      uStack_ab8 = local_5e8;
      local_ab0 = &local_a78;
      FUN_14025e6dc(&local_af8);
      if ((char)local_af8 == -1) {
        FUN_14007e22b(&local_a30,local_7b0,ppuVar7,&uStack_af0);
        if (local_a30 != -1) {
          local_ad8 = (char *)local_a30;
          local_ad0 = local_a28;
          uStack_acc = uStack_a24;
          uStack_ac8 = uStack_a20;
          uStack_ac4 = uStack_a1c;
          local_ac0 = local_a18;
          uStack_abc = uStack_a14;
          uStack_ab8._0_4_ = uStack_a10;
          uStack_ab8._4_4_ = uStack_a0c;
          local_ab0._0_4_ = local_a08;
          local_ab0._4_4_ = uStack_a04;
          uStack_aa8 = (char *)CONCAT44(uStack_9fc,uStack_a00);
          FUN_14027819d(&local_b18,&local_ad8);
          FUN_14018ac08(&local_ad8);
          if ((char)local_b18 == -1) {
            local_a38 = uStack_b10;
            local_b18 = &local_a98;
            local_a98 = (undefined **)0x0;
            uStack_a90 = (undefined **)0x1;
            local_a88 = 0;
            local_b08 = (undefined **)0x60000020;
            uStack_b10 = &PTR_DAT_140542088;
            cVar4 = FUN_14034e2be();
            ppuVar7 = local_a98;
            if (cVar4 != '\0') goto LAB_140277d07;
            local_a58 = uStack_a90;
            uStack_a50 = local_a88;
            FUN_140068999(&local_a38);
            cVar4 = '\x03';
          }
          else {
            uVar8 = local_b18._1_4_;
            local_a98._4_4_ = (undefined4)(CONCAT14(local_a98._7_1_,local_b18._4_4_) >> 8);
            local_a98 = (undefined **)CONCAT44(local_a98._4_4_,uVar8);
            uStack_a50 = CONCAT44(uStack_afc,uStack_b00);
            local_a58 = local_b08;
            ppuVar7 = uStack_b10;
            cVar4 = (char)local_b18;
          }
          uVar8 = (undefined4)local_a98;
          local_ad8._0_5_ = CONCAT41(uVar8,cVar4);
          local_ad8 = (char *)CONCAT44(local_a98._3_4_,(undefined4)local_ad8);
          local_ad0 = SUB84(ppuVar7,0);
          uStack_acc = (undefined4)((ulonglong)ppuVar7 >> 0x20);
          uStack_ac8 = (undefined4)local_a58;
          uStack_ac4 = local_a58._4_4_;
          local_ac0 = (undefined4)uStack_a50;
          uStack_abc = uStack_a50._4_4_;
          goto LAB_140277ce5;
        }
LAB_140277ab5:
        local_ad8 = (char *)CONCAT71(local_ad8._1_7_,0xff);
LAB_140277ced:
        FUN_14022f3fe(local_9d8,&local_ad8);
        break;
      }
      local_ad0 = (undefined4)local_af8;
      uStack_acc = local_af8._4_4_;
      uStack_ac8 = (undefined4)uStack_af0;
      uStack_ac4 = uStack_af0._4_4_;
      local_ac0 = (undefined4)uStack_ae8;
      uStack_abc = uStack_ae8._4_4_;
      uStack_b00 = uStack_ae0;
      uStack_afc = uStack_adc;
    }
    else {
      local_ad0 = (undefined4)local_b18;
      uStack_acc = local_b18._4_4_;
      uStack_ac8 = (undefined4)uStack_b10;
      uStack_ac4 = uStack_b10._4_4_;
      local_ac0 = (undefined4)local_b08;
      uStack_abc = local_b08._4_4_;
    }
    local_ad8 = (char *)0x1;
    uStack_ab8._0_4_ = uStack_b00;
    uStack_ab8._4_4_ = uStack_afc;
    FUN_14009f6b9(auStack_1e8,local_858,&local_ad8,local_870,CONCAT44(uVar8,local_850),local_84c);
    piVar5 = local_7b0;
LAB_14027763f:
    FUN_14007ea27(piVar5);
    break;
  case 0xd:
    if (*(longlong *)((longlong)plVar1 + 5) != 0x6465726574736967 || *plVar1 != 0x73696765725f7369)
    goto switchD_140276dbe_caseD_9;
    FUN_140469a10(local_3e8,param_2,0x200);
    FUN_140469a10(auStack_1e8,param_2 + 0x200,400);
    local_58 = *(undefined4 *)(param_2 + 0x390);
    uStack_54 = *(undefined4 *)(param_2 + 0x394);
    uStack_50 = *(undefined4 *)(param_2 + 0x398);
    uStack_4c = *(undefined4 *)(param_2 + 0x39c);
    local_48 = *(undefined8 *)(param_2 + 0x3a0);
    FUN_140469a10(local_5e8,param_2,0x200);
    FUN_140469a10(local_9d8,param_2 + 0x200,400);
    local_a88 = *(undefined8 *)(param_2 + 0x3a0);
    local_a98 = *(undefined ***)(param_2 + 0x390);
    uStack_a90 = *(undefined ***)(param_2 + 0x398);
    FUN_1400b2983(local_680,param_2);
    if (local_680[0] == -1) {
      local_710 = local_678;
      uStack_70c = uStack_674;
      uStack_708 = uStack_670;
      uStack_704 = uStack_66c;
      local_700 = local_668;
      uStack_6fc = uStack_664;
      uStack_6f8 = uStack_660;
      uStack_6f4 = uStack_65c;
LAB_1402773f6:
      local_ad8 = (char *)0x1;
      local_ad0 = local_710;
      uStack_acc = uStack_70c;
      uStack_ac8 = uStack_708;
      uStack_ac4 = uStack_704;
      local_ac0 = local_700;
      uStack_abc = uStack_6fc;
      uStack_ab8._0_4_ = uStack_6f8;
      uStack_ab8._4_4_ = uStack_6f4;
      FUN_14009f6b9(auStack_1e8,local_858,&local_ad8,local_870,CONCAT44(uVar8,local_850),local_84c);
    }
    else {
      uStack_aa8 = "global-shortcut";
      local_aa0 = 0xf;
      local_ad8 = "is_registered";
      local_ad0 = 0xd;
      uStack_acc = 0;
      uStack_ac8 = 0x404f7118;
      uStack_ac4 = 1;
      local_ac0 = 0xe;
      uStack_abc = 0;
      uStack_ab8 = local_5e8;
      local_ab0 = &local_a98;
      FUN_140277d32(&local_b18);
      ppuVar7 = uStack_b10;
      if ((char)local_b18 == -1) {
        uStack_aa8 = "global-shortcut";
        local_aa0 = 0xf;
        local_ad8 = "is_registered";
        local_ad0 = 0xd;
        uStack_acc = 0;
        uStack_ac8 = 0x404ed550;
        uStack_ac4 = 1;
        local_ac0 = 8;
        uStack_abc = 0;
        uStack_ab8 = local_5e8;
        local_ab0 = &local_a98;
        FUN_1400b4016(&local_9f8);
        if ((char)local_9f8 == -1) {
          FUN_140080f14(&local_a30,local_680,ppuVar7[0x14],&uStack_9f0);
          if (local_a30 == -1) {
            local_ad8 = (char *)CONCAT71(CONCAT61(local_ad8._2_6_,(undefined1)local_a28),0xff);
          }
          else {
            local_ad8 = (char *)local_a30;
            local_ad0 = local_a28;
            uStack_acc = uStack_a24;
            uStack_ac8 = uStack_a20;
            uStack_ac4 = uStack_a1c;
            local_ac0 = local_a18;
            uStack_abc = uStack_a14;
            uStack_ab8._0_4_ = uStack_a10;
            uStack_ab8._4_4_ = uStack_a0c;
            local_ab0._0_4_ = local_a08;
            local_ab0._4_4_ = uStack_a04;
            uStack_aa8 = (char *)CONCAT44(uStack_9fc,uStack_a00);
            FUN_14027819d(&local_b18,&local_ad8);
            FUN_14018ac08(&local_ad8);
            if ((char)local_b18 == -1) {
              local_a58 = uStack_b10;
              local_b18 = &local_af8;
              local_af8 = (undefined **)0x0;
              uStack_af0 = (undefined **)0x1;
              uStack_ae8 = (undefined **)0x0;
              local_b08 = (undefined **)0x60000020;
              uStack_b10 = &PTR_DAT_140542088;
              cVar4 = FUN_14034e2be();
              ppuVar7 = local_af8;
              if (cVar4 != '\0') goto LAB_140277d07;
              local_a78 = uStack_af0;
              uStack_a70 = uStack_ae8;
              FUN_140068999(&local_a58);
              cVar4 = '\x03';
            }
            else {
              uVar8 = local_b18._1_4_;
              local_af8._4_4_ = (undefined4)(CONCAT14(local_af8._7_1_,local_b18._4_4_) >> 8);
              local_af8 = (undefined **)CONCAT44(local_af8._4_4_,uVar8);
              uStack_a70 = (undefined **)CONCAT44(uStack_afc,uStack_b00);
              local_a78 = local_b08;
              ppuVar7 = uStack_b10;
              cVar4 = (char)local_b18;
            }
            uVar8 = (undefined4)local_af8;
            local_ad8._0_5_ = CONCAT41(uVar8,cVar4);
            local_ad8 = (char *)CONCAT44(local_af8._3_4_,(undefined4)local_ad8);
            local_ad0 = SUB84(ppuVar7,0);
            uStack_acc = (undefined4)((ulonglong)ppuVar7 >> 0x20);
            uStack_ac8 = (undefined4)local_a78;
            uStack_ac4 = local_a78._4_4_;
            local_ac0 = (undefined4)uStack_a70;
            uStack_abc = uStack_a70._4_4_;
          }
          FUN_14022f5b3(local_9d8,&local_ad8);
          goto LAB_140277b79;
        }
        local_ad0 = local_9f8;
        uStack_acc = uStack_9f4;
        uStack_ac8 = uStack_9f0;
        uStack_ac4 = uStack_9ec;
        local_ac0 = local_9e8;
        uStack_abc = uStack_9e4;
        uStack_b00 = uStack_9e0;
        uStack_afc = uStack_9dc;
      }
      else {
        local_ad0 = (undefined4)local_b18;
        uStack_acc = local_b18._4_4_;
        uStack_ac8 = (undefined4)uStack_b10;
        uStack_ac4 = uStack_b10._4_4_;
        local_ac0 = (undefined4)local_b08;
        uStack_abc = local_b08._4_4_;
      }
      local_ad8 = (char *)0x1;
      uStack_ab8._0_4_ = uStack_b00;
      uStack_ab8._4_4_ = uStack_afc;
      FUN_14009f6b9(auStack_1e8,local_858,&local_ad8,local_870,CONCAT44(uVar8,local_850),local_84c);
      piVar5 = local_680;
LAB_1402774e5:
      FUN_14007ea27(piVar5);
    }
    goto LAB_140277b79;
  case 0xe:
    if (*(longlong *)((longlong)plVar1 + 6) != 0x6c6c615f72657473 || *plVar1 != 0x7473696765726e75)
    goto switchD_140276dbe_caseD_9;
    FUN_140469a10(local_3e8,param_2,0x200);
    FUN_140469a10(auStack_1e8,param_2 + 0x200,400);
    local_58 = *(undefined4 *)(param_2 + 0x390);
    uStack_54 = *(undefined4 *)(param_2 + 0x394);
    uStack_50 = *(undefined4 *)(param_2 + 0x398);
    uStack_4c = *(undefined4 *)(param_2 + 0x39c);
    local_48 = *(undefined8 *)(param_2 + 0x3a0);
    FUN_140469a10(local_5e8,param_2,0x200);
    FUN_140469a10(local_9d8,param_2 + 0x200,400);
    local_a88 = *(undefined8 *)(param_2 + 0x3a0);
    local_a98 = *(undefined ***)(param_2 + 0x390);
    uStack_a90 = *(undefined ***)(param_2 + 0x398);
    FUN_1400b2983(local_718,param_2);
    if (local_718[0] == -1) goto LAB_1402773f6;
    uStack_aa8 = "global-shortcut";
    local_aa0 = 0xf;
    local_ad8 = "unregister_all";
    local_ad0 = 0xe;
    uStack_acc = 0;
    uStack_ac8 = 0x404f7118;
    uStack_ac4 = 1;
    local_ac0 = 0xe;
    uStack_abc = 0;
    local_ab0 = &local_a98;
    uStack_ab8 = local_5e8;
    FUN_140277d32(&local_b18);
    if ((char)local_b18 != -1) {
      local_ac0 = (undefined4)local_b08;
      uStack_abc = local_b08._4_4_;
      uStack_ab8._0_4_ = uStack_b00;
      uStack_ab8._4_4_ = uStack_afc;
      local_ad0 = (undefined4)local_b18;
      uStack_acc = local_b18._4_4_;
      uStack_ac8 = (undefined4)uStack_b10;
      uStack_ac4 = uStack_b10._4_4_;
      local_ad8 = (char *)0x1;
      FUN_14009f6b9(auStack_1e8,local_858,&local_ad8,local_870,CONCAT44(uVar8,local_850),local_84c);
      piVar5 = local_718;
      goto LAB_1402774e5;
    }
    FUN_140081122(&local_a30,uStack_b10);
    FUN_14007ea27(local_718);
    if (local_a30 == -1) {
      local_ad8 = (char *)CONCAT71(local_ad8._1_7_,0xff);
    }
    else {
      local_ad8 = (char *)local_a30;
      local_ad0 = local_a28;
      uStack_acc = uStack_a24;
      uStack_ac8 = uStack_a20;
      uStack_ac4 = uStack_a1c;
      local_ac0 = local_a18;
      uStack_abc = uStack_a14;
      uStack_ab8._0_4_ = uStack_a10;
      uStack_ab8._4_4_ = uStack_a0c;
      local_ab0._0_4_ = local_a08;
      local_ab0._4_4_ = uStack_a04;
      uStack_aa8 = (char *)CONCAT44(uStack_9fc,uStack_a00);
      FUN_14027819d(&local_b18,&local_ad8);
      FUN_14018ac08(&local_ad8);
      if ((char)local_b18 == -1) {
        local_a58 = uStack_b10;
        local_b18 = &local_af8;
        local_af8 = (undefined **)0x0;
        uStack_af0 = (undefined **)0x1;
        uStack_ae8 = (undefined **)0x0;
        local_b08 = (undefined **)0x60000020;
        uStack_b10 = &PTR_DAT_140542088;
        cVar4 = FUN_14034e2be();
        ppuVar7 = local_af8;
        if (cVar4 != '\0') {
LAB_140277d07:
          FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_b19,
                        &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_a78 = uStack_af0;
        uStack_a70 = uStack_ae8;
        FUN_140068999(&local_a58);
        cVar4 = '\x03';
      }
      else {
        uVar8 = local_b18._1_4_;
        local_af8._4_4_ = (undefined4)(CONCAT14(local_af8._7_1_,local_b18._4_4_) >> 8);
        local_af8 = (undefined **)CONCAT44(local_af8._4_4_,uVar8);
        uStack_a70 = (undefined **)CONCAT44(uStack_afc,uStack_b00);
        local_a78 = local_b08;
        ppuVar7 = uStack_b10;
        cVar4 = (char)local_b18;
      }
      uVar8 = (undefined4)local_af8;
      local_ad8._0_5_ = CONCAT41(uVar8,cVar4);
      local_ad8 = (char *)CONCAT44(local_af8._3_4_,(undefined4)local_ad8);
      local_ad0 = SUB84(ppuVar7,0);
      uStack_acc = (undefined4)((ulonglong)ppuVar7 >> 0x20);
      uStack_ac8 = (undefined4)local_a78;
      uStack_ac4 = local_a78._4_4_;
      local_ac0 = (undefined4)uStack_a70;
      uStack_abc = uStack_a70._4_4_;
    }
    FUN_14022f3fe(local_9d8,&local_ad8);
LAB_140277b79:
    puVar6 = &local_a98;
    goto LAB_140277b81;
  }
  puVar6 = &local_a78;
LAB_140277b81:
  FUN_1400855b0(puVar6);
  FUN_140085521(local_5e8);
  return 1;
}


