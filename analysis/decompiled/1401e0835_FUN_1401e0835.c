// FUN_1401e0835 @ 1401e0835 size=1825

void FUN_1401e0835(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 unaff_R14;
  undefined8 local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  longlong lStack_190;
  longlong local_188;
  undefined4 uStack_180;
  undefined1 uStack_17c;
  undefined2 uStack_17b;
  undefined1 uStack_179;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  longlong local_160;
  char **local_150;
  undefined1 *local_148;
  char ***local_140;
  char ***local_138;
  char ***local_130;
  char ***local_128;
  longlong *local_120;
  longlong local_118;
  longlong *local_110;
  char *local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined1 uStack_f4;
  undefined2 uStack_f3;
  undefined1 uStack_f1;
  undefined8 uStack_f0;
  undefined8 local_e8;
  longlong lStack_e0;
  longlong local_d0;
  undefined **local_c8;
  undefined **local_c0;
  undefined **local_b8;
  longlong **local_b0;
  char *local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char local_60 [8];
  longlong *local_58;
  undefined8 local_50;
  longlong lStack_48;
  
  local_a8 = *(char **)(param_2 + 8);
  local_120 = param_1;
  local_a0 = param_2;
  do {
    FUN_140424b36(local_60,local_a0);
    if (local_60[0] == -2) {
LAB_1401e0f00:
      local_188 = -1;
      goto LAB_1401e0f3f;
    }
    if (local_60[0] != -1) {
      uStack_17b = local_60._5_2_;
      uStack_179 = local_60[7];
      uStack_180._1_3_ = local_60._1_3_;
      uStack_17c = local_60[4];
      uStack_178 = SUB84(local_58,0);
      uStack_174 = (undefined4)((ulonglong)local_58 >> 0x20);
      uStack_170 = (undefined4)local_50;
      uStack_16c = (undefined4)((ulonglong)local_50 >> 0x20);
      local_e8 = local_50;
      lStack_e0 = lStack_48;
      local_f8 = CONCAT31(uStack_180._1_3_,local_60[0]);
      uStack_f0 = local_58;
LAB_1401e0eba:
      pcVar3 = local_a8;
      uStack_f4 = uStack_17c;
      uStack_f3 = uStack_17b;
      uStack_f1 = uStack_179;
      if (*local_a8 != -1) {
        uStack_180 = local_f8;
        uStack_168 = lStack_e0;
        FUN_140420b76(local_a8);
      }
      *(undefined8 *)(pcVar3 + 0x10) = local_e8;
      *(longlong *)(pcVar3 + 0x18) = lStack_e0;
      *(ulonglong *)pcVar3 = CONCAT17(uStack_f1,CONCAT25(uStack_f3,CONCAT14(uStack_f4,local_f8)));
      *(longlong **)(pcVar3 + 8) = uStack_f0;
      goto LAB_1401e0f00;
    }
    local_110 = local_58;
    local_d0 = 0;
    local_c0 = &PTR_s___Pa_1404ef6d0;
    local_b8 = (undefined **)&DAT_1404ef6f0;
    local_b0 = &local_110;
    lVar5 = -1;
    lVar4 = -1;
LAB_1401e090d:
    do {
      if (local_d0 != 1) {
        if (local_c0 == local_b8) {
          local_c8 = (undefined **)0x0;
        }
        else {
          local_c8 = local_c0;
          local_c0 = local_c0 + 2;
        }
        local_d0 = 1;
      }
      if (local_c8 == (undefined **)0x0) {
        if (lVar4 != -1) {
          if (lVar5 != -1) {
            uStack_180 = (undefined4)unaff_R14;
            uStack_17c = (undefined1)((ulonglong)unaff_R14 >> 0x20);
            uStack_17b = (undefined2)((ulonglong)unaff_R14 >> 0x28);
            uStack_179 = (undefined1)((ulonglong)unaff_R14 >> 0x38);
            uStack_178 = (undefined4)local_98;
            uStack_174 = (undefined4)((ulonglong)local_98 >> 0x20);
            uStack_170 = (undefined4)lVar5;
            uStack_16c = (undefined4)((ulonglong)lVar5 >> 0x20);
            uStack_168 = local_118;
            local_160 = local_90;
            local_188 = lVar4;
            goto LAB_1401e0cc6;
          }
          local_108 = "Inst";
          local_100 = 0xc;
          local_150 = &local_108;
          local_148 = &LAB_1402fc805;
          local_140 = (char ***)&DAT_140567f20;
          local_138 = &local_150;
          local_130 = (char ***)&local_140;
          local_128 = (char ***)&LAB_140013170;
          FUN_140004220(&uStack_1a0,&DAT_140574e6c,&local_130);
          uStack_16c = uStack_194;
          uStack_168 = lStack_190;
          uStack_17c = local_1a8._4_1_;
          uStack_17b = (undefined2)((ulonglong)local_1a8 >> 0x28);
          uStack_179 = (undefined1)((ulonglong)local_1a8 >> 0x38);
          uStack_178 = uStack_1a0;
          uStack_174 = uStack_19c;
          uStack_170 = uStack_198;
          uStack_180 = CONCAT31(local_1a8._1_3_,10);
          local_188 = -1;
          goto LAB_1401e0caf;
        }
        local_108 = "__Pa";
        local_100 = 6;
        local_150 = &local_108;
        local_148 = &LAB_1402fc805;
        local_140 = (char ***)&DAT_140567f20;
        local_138 = &local_150;
        local_130 = (char ***)&local_140;
        local_128 = (char ***)&LAB_140013170;
        FUN_140004220(&uStack_1a0,&DAT_140574e6c,&local_130);
        uStack_17b = (undefined2)((ulonglong)local_1a8 >> 0x28);
        uStack_179 = (undefined1)((ulonglong)local_1a8 >> 0x38);
        uStack_17c = local_1a8._4_1_;
        uStack_180 = CONCAT31(local_1a8._1_3_,10);
LAB_1401e0c77:
        lVar4 = -1;
        uStack_178 = uStack_1a0;
        uStack_174 = uStack_19c;
        uStack_170 = uStack_198;
        uStack_16c = uStack_194;
        uStack_168 = lStack_190;
        goto LAB_1401e0c87;
      }
      plVar1 = (longlong *)*local_c8;
      if (local_c8[1] == (undefined *)0xc) {
        if (!((int)plVar1[1] != 0x656d614e || *plVar1 != 0x65636e6174736e49)) {
          if (lVar5 != -1) {
            local_150 = (char **)0x1404ef61b;
            local_148 = (undefined1 *)0xc;
            local_140 = &local_150;
            local_138 = (char ***)&LAB_1402fc805;
            local_130 = (char ***)&DAT_140567f73;
            local_128 = (char ***)&local_140;
            local_1a8 = (undefined8 ****)&local_130;
            uStack_1a0 = 0x40013170;
            uStack_19c = 1;
            FUN_140004220(&uStack_178,&DAT_140574e6c,&local_1a8);
            uStack_180 = CONCAT31(uStack_180._1_3_,10);
            goto LAB_1401e0c8d;
          }
          FUN_1400c0960(&local_1a8,&local_d0);
          uVar2 = (undefined4)local_1a8;
          if ((char)local_1a8 != -1) {
            uStack_17b = (undefined2)((ulonglong)local_1a8 >> 0x28);
            uStack_179 = (undefined1)((ulonglong)local_1a8 >> 0x38);
            uStack_17c = local_1a8._4_1_;
            uStack_178 = uStack_1a0;
            uStack_174 = uStack_19c;
            uStack_170 = uStack_198;
            uStack_16c = uStack_194;
            uStack_168 = lStack_190;
            uStack_180 = uVar2;
            local_188 = -1;
            goto LAB_1401e0ca9;
          }
          lVar5 = CONCAT44(uStack_19c,uStack_1a0);
          local_118 = CONCAT44(uStack_194,uStack_198);
          local_90 = lStack_190;
          goto LAB_1401e090d;
        }
      }
      else if ((local_c8[1] == (undefined *)0x6) &&
              (*(short *)((longlong)plVar1 + 4) == 0x6874 && (int)*plVar1 == 0x61505f5f)) {
        if (lVar4 != -1) {
          local_150 = (char **)0x1404ef6c3;
          local_148 = (undefined1 *)0x6;
          local_140 = &local_150;
          local_138 = (char ***)&LAB_1402fc805;
          local_130 = (char ***)&DAT_140567f73;
          local_128 = (char ***)&local_140;
          local_1a8 = (undefined8 ****)&local_130;
          uStack_1a0 = 0x40013170;
          uStack_19c = 1;
          FUN_140004220(&uStack_178,&DAT_140574e6c,&local_1a8);
          uStack_180 = CONCAT31(uStack_180._1_3_,10);
          goto LAB_1401e0c87;
        }
        FUN_1400c0960(&local_1a8,&local_d0);
        uVar2 = (undefined4)local_1a8;
        if ((char)local_1a8 != -1) {
          uStack_17b = (undefined2)((ulonglong)local_1a8 >> 0x28);
          uStack_179 = (undefined1)((ulonglong)local_1a8 >> 0x38);
          uStack_17c = local_1a8._4_1_;
          uStack_180 = uVar2;
          goto LAB_1401e0c77;
        }
        lVar4 = CONCAT44(uStack_19c,uStack_1a0);
        unaff_R14 = CONCAT44(uStack_194,uStack_198);
        local_98 = lStack_190;
        goto LAB_1401e090d;
      }
      FUN_1400c0879(&local_1a8,&local_d0);
      uVar2 = (undefined4)local_1a8;
    } while ((char)local_1a8 == -1);
    uStack_16c = uStack_194;
    uStack_168 = lStack_190;
    uStack_17c = local_1a8._4_1_;
    uStack_17b = (undefined2)((ulonglong)local_1a8 >> 0x28);
    uStack_179 = (undefined1)((ulonglong)local_1a8 >> 0x38);
    uStack_178 = uStack_1a0;
    uStack_174 = uStack_19c;
    uStack_170 = uStack_198;
    uStack_180 = uVar2;
LAB_1401e0c87:
    local_188 = -1;
    if (lVar5 != -1) {
LAB_1401e0c8d:
      local_188 = -1;
      FUN_1400011d8(lVar5,local_118,1,1);
    }
LAB_1401e0ca9:
    if (lVar4 != -1) {
LAB_1401e0caf:
      FUN_1400011d8(lVar4,unaff_R14,1,1);
    }
LAB_1401e0cc6:
    (**(code **)(*local_110 + 0x10))();
    local_e8 = CONCAT44(uStack_16c,uStack_170);
    local_f8 = uStack_180;
    uStack_f4 = uStack_17c;
    uStack_f3 = uStack_17b;
    uStack_f1 = uStack_179;
    uStack_f0 = (longlong *)CONCAT44(uStack_174,uStack_178);
    lStack_e0 = uStack_168;
    if (local_188 == -1) goto LAB_1401e0eba;
    uStack_84 = CONCAT13(uStack_179,CONCAT21(uStack_17b,uStack_17c));
    local_78 = uStack_170;
    uStack_74 = uStack_16c;
    uStack_70 = (undefined4)uStack_168;
    uStack_6c = uStack_168._4_4_;
    local_88 = uStack_180;
    uStack_80 = uStack_178;
    uStack_7c = uStack_174;
  } while (local_188 == -2);
  local_120[3] = CONCAT44(uStack_16c,uStack_170);
  local_120[4] = uStack_168;
  local_120[1] = CONCAT44(uStack_84,uStack_180);
  local_120[2] = CONCAT44(uStack_174,uStack_178);
  local_120[5] = local_160;
LAB_1401e0f3f:
  *local_120 = local_188;
  return;
}


