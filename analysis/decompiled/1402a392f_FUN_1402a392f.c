// FUN_1402a392f @ 1402a392f size=1568

void FUN_1402a392f(longlong *param_1,byte *param_2)

{
  undefined8 uVar1;
  char cVar2;
  undefined3 uVar3;
  char *pcVar4;
  undefined1 uVar5;
  char *unaff_RBX;
  ulonglong uVar6;
  longlong unaff_RBP;
  longlong lVar7;
  byte bVar8;
  char *pcVar9;
  char *pcVar10;
  char *unaff_R15;
  char *pcVar11;
  bool bVar12;
  byte local_149;
  undefined8 local_148;
  longlong local_140;
  char *local_138;
  undefined1 local_129;
  char *local_128;
  undefined4 local_11c;
  char *local_118;
  longlong local_110;
  longlong *local_108;
  char local_100;
  undefined4 uStack_ff;
  undefined4 uStack_fb;
  undefined4 uStack_f7;
  undefined4 uStack_f3;
  undefined3 uStack_ef;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong local_c8;
  char *local_c0;
  longlong local_b8;
  char *local_b0;
  char local_a8;
  undefined4 uStack_a7;
  undefined4 uStack_a3;
  undefined4 uStack_9f;
  undefined4 uStack_9b;
  undefined3 uStack_97;
  undefined4 uStack_94;
  undefined8 uStack_90;
  ulonglong local_88;
  undefined8 local_80;
  longlong local_78;
  undefined8 local_70;
  longlong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar5 = SUB81(unaff_RBX,0);
  bVar8 = *param_2;
  if (bVar8 == 0) {
    *param_1 = -1;
    FUN_1403d16d4(param_2);
    return;
  }
  if (bVar8 != 4) {
    if (bVar8 == 5) {
      local_78 = *(longlong *)(param_2 + 8);
      uStack_90 = *(undefined8 *)(param_2 + 0x10);
      local_c8 = *(longlong *)(param_2 + 0x18);
      local_a8 = local_78 != 0;
      local_88 = (ulonglong)(byte)local_a8;
      local_68 = local_c8;
      if (!(bool)local_a8) {
        local_68 = 0;
      }
      uStack_a7 = 0;
      uStack_a3 = 0;
      uStack_9f = 0;
      uStack_9b._3_1_ = (byte)local_78;
      uStack_9b = (uint)uStack_9b._3_1_ << 0x18;
      uStack_97 = (undefined3)((ulonglong)local_78 >> 8);
      uStack_94 = (undefined4)((ulonglong)local_78 >> 0x20);
      local_80 = 0;
      local_60 = CONCAT31(local_60._1_3_,0xff);
      local_c0 = (char *)0xffffffffffffffff;
      local_149 = 0xff;
      unaff_R15 = &local_a8;
      local_11c = 5;
      local_118 = local_c0;
      local_108 = param_1;
      local_70 = uStack_90;
LAB_1402a3a10:
      do {
        FUN_1403e2b62(&local_100,unaff_R15);
        lVar7 = CONCAT35((undefined3)uStack_fb,CONCAT41(uStack_ff,local_100));
        uVar3 = uStack_ef;
        if (lVar7 == -1) {
LAB_1402a3c74:
          uStack_ef = uVar3;
          param_1 = local_108;
          unaff_R15 = local_128;
          lVar7 = local_110;
          pcVar10 = local_118;
          if (local_118 == (char *)0xffffffffffffffff) {
            pcVar10 = (char *)0x0;
            lVar7 = 8;
            unaff_R15 = (char *)0x0;
          }
          uVar6 = 2;
          if (local_149 != 0xff) {
            uVar6 = (ulonglong)local_149;
          }
          bVar8 = (byte)local_11c;
          unaff_RBP = lVar7;
          if (local_68 != 0) {
            unaff_RBP = FUN_140487eb4(local_c8,&PTR_s_fewer_elements_in_map_140564728,&DAT_1405669e0
                                     );
            FUN_140056a81(lVar7,unaff_R15);
            FUN_1400011d8(pcVar10,lVar7,8,0x20);
            pcVar10 = (char *)0xffffffffffffffff;
          }
          goto LAB_1402a3efa;
        }
        if ((char)local_60 != -1) {
          FUN_1403d16d4(&local_60);
        }
        local_50 = local_d8;
        uStack_4c = uStack_d4;
        uStack_48 = uStack_d0;
        uStack_44 = uStack_cc;
        local_60 = (undefined4)uStack_e8;
        uStack_5c = uStack_e8._4_4_;
        uStack_58 = uStack_e0;
        uStack_54 = uStack_dc;
        uVar6 = CONCAT35((undefined3)uStack_f3,CONCAT41(uStack_f7,uStack_fb._3_1_));
        FUN_1402a447f(&local_148,uVar6,CONCAT44(uStack_ec,CONCAT31(uStack_ef,uStack_f3._3_1_)));
        FUN_1400011d8(lVar7,uVar6,1,1);
        uVar3 = uStack_ef;
        if ((char)local_148 != '\0') {
          unaff_RBP = local_140;
          goto LAB_1402a3edd;
        }
        if (local_148._1_1_ != '\x02') {
          cVar2 = (char)local_60;
          uStack_ef = (undefined3)((uint)local_50 >> 8);
          if (local_148._1_1_ == '\0') {
            if (local_118 == (char *)0xffffffffffffffff) {
              local_60 = CONCAT31(local_60._1_3_,0xff);
              if (cVar2 == -1) {
                uStack_ef = uVar3;
                unaff_RBP = FUN_14047d27a(&DAT_140566f08,0x10);
                break;
              }
              local_100 = cVar2;
              uStack_ff = CONCAT13((undefined1)uStack_5c,local_60._1_3_);
              uStack_fb = CONCAT13((undefined1)uStack_58,uStack_5c._1_3_);
              uStack_f7 = CONCAT13((undefined1)uStack_54,uStack_58._1_3_);
              uStack_f3 = CONCAT13((undefined1)local_50,uStack_54._1_3_);
              uStack_ec = uStack_4c;
              uStack_e8 = (char *)CONCAT44(uStack_44,uStack_48);
              FUN_1402a4358(&local_148,&local_100);
              pcVar4 = local_138;
              lVar7 = local_140;
              pcVar10 = local_148;
              unaff_RBP = local_140;
              if (local_148 == (char *)0xffffffffffffffff) goto LAB_1402a3edd;
              FUN_1400568d2(&local_c0);
              local_c0 = pcVar10;
              local_110 = lVar7;
              local_b8 = lVar7;
              local_128 = pcVar4;
              local_b0 = pcVar4;
              local_118 = local_c0;
              goto LAB_1402a3a10;
            }
            local_148 = "installerArgs";
            local_140 = 0xd;
          }
          else {
            if (local_148._1_1_ != '\x01') goto LAB_1402a3c74;
            if (local_149 == 0xff) {
              local_60 = CONCAT31(local_60._1_3_,0xff);
              if (cVar2 == -1) {
                uStack_ef = uVar3;
                local_140 = FUN_14047d27a(&DAT_140566f08,0x10);
              }
              else {
                local_100 = cVar2;
                uStack_ff = CONCAT13((undefined1)uStack_5c,local_60._1_3_);
                uStack_fb = CONCAT13((undefined1)uStack_58,uStack_5c._1_3_);
                uStack_f7 = CONCAT13((undefined1)uStack_54,uStack_58._1_3_);
                uStack_f3 = CONCAT13((undefined1)local_50,uStack_54._1_3_);
                uStack_ec = uStack_4c;
                uStack_e8 = (char *)CONCAT44(uStack_44,uStack_48);
                FUN_1402a3f4f(&local_148,&local_100);
                if ((char)local_148 == '\0') {
                  local_149 = local_148._1_1_;
                  goto LAB_1402a3a10;
                }
              }
              unaff_RBP = local_140;
              goto LAB_1402a3edd;
            }
            local_148 = "installMode";
            local_140 = 0xb;
          }
          local_100 = (char)&local_148;
          uStack_ff = (undefined4)((ulonglong)&local_148 >> 8);
          uStack_fb._0_3_ = (undefined3)((ulonglong)&local_148 >> 0x28);
          uStack_fb = CONCAT13(5,(undefined3)uStack_fb);
          uStack_f7 = 0x1402fc8;
          uStack_f3 = uStack_f3 & 0xff000000;
          uStack_ef = uVar3;
          unaff_RBP = FUN_14047d4e4(&DAT_140567f73);
          break;
        }
        unaff_RBP = FUN_1403e2acc(unaff_R15);
      } while (unaff_RBP == 0);
LAB_1402a3edd:
      FUN_1400568d2(&local_c0);
      pcVar10 = (char *)0xffffffffffffffff;
      bVar8 = (byte)local_11c;
      param_1 = local_108;
LAB_1402a3efa:
      uVar5 = (undefined1)uVar6;
      FUN_1403d188f(&local_a8);
    }
    else {
      unaff_RBP = FUN_14047d3ed(param_2,&local_129,&DAT_1404f04f0);
      pcVar10 = (char *)0xffffffffffffffff;
    }
    if ((bVar8 & 6) != 4) {
      FUN_1403d16d4(param_2);
    }
    goto LAB_1402a3f19;
  }
  uVar1 = *(undefined8 *)(param_2 + 8);
  pcVar4 = *(char **)(param_2 + 0x10);
  lVar7 = *(longlong *)(param_2 + 0x18);
  pcVar9 = pcVar4 + lVar7 * 0x20;
  local_100 = (char)pcVar4;
  uStack_ff = (undefined4)((ulonglong)pcVar4 >> 8);
  uStack_fb._0_3_ = (undefined3)((ulonglong)pcVar4 >> 0x28);
  uStack_fb = CONCAT13(local_100,(undefined3)uStack_fb);
  uStack_f3._3_1_ = (undefined1)uVar1;
  uStack_f3._0_3_ = (undefined3)uStack_fb;
  uStack_ef = (undefined3)((ulonglong)uVar1 >> 8);
  uStack_ec = (undefined4)((ulonglong)uVar1 >> 0x20);
  pcVar10 = (char *)0xffffffffffffffff;
  uStack_f7 = uStack_ff;
  uStack_e8 = pcVar9;
  if (lVar7 == 0) {
LAB_1402a3d1f:
    bVar12 = pcVar10 == (char *)0xffffffffffffffff;
    if (bVar12) {
      pcVar10 = (char *)0x0;
    }
    if (bVar12) {
      unaff_R15 = (char *)0x0;
      unaff_RBP = 8;
    }
    if (pcVar4 == pcVar9) {
      unaff_RBX = (char *)0x2;
    }
    else {
      pcVar11 = pcVar4 + 0x20;
      uStack_fb._3_1_ = SUB81(pcVar11,0);
      uStack_f7 = (undefined4)((ulonglong)pcVar11 >> 8);
      uStack_f3._0_3_ = (undefined3)((ulonglong)pcVar11 >> 0x28);
      local_128 = unaff_R15;
      if (*pcVar4 == -1) {
        unaff_RBX = (char *)0x2;
LAB_1402a3dc3:
        if (pcVar9 == pcVar11) {
          unaff_R15 = local_128;
          goto LAB_1402a3dd6;
        }
        lVar7 = FUN_140487eb4(lVar7,&PTR_s_fewer_elements_in_array_140566d90,&DAT_1405669e0);
        pcVar11 = local_128;
        FUN_140056a81(unaff_RBP,local_128);
        FUN_1400011d8(pcVar10,unaff_RBP,8,0x20);
      }
      else {
        uStack_a7 = *(undefined4 *)(pcVar4 + 1);
        uStack_a3 = *(undefined4 *)(pcVar4 + 5);
        uStack_9f = *(undefined4 *)(pcVar4 + 9);
        uStack_94 = *(undefined4 *)(pcVar4 + 0x14);
        uStack_90 = *(undefined8 *)(pcVar4 + 0x18);
        uStack_9b._0_3_ = (undefined3)*(undefined4 *)(pcVar4 + 0xd);
        uStack_9b._3_1_ = (byte)*(undefined4 *)(pcVar4 + 0x10);
        uStack_97 = (undefined3)((uint)*(undefined4 *)(pcVar4 + 0x10) >> 8);
        local_a8 = *pcVar4;
        FUN_1402a3f4f(&local_148);
        if ((char)local_148 != '\x01') {
          unaff_RBX = (char *)(ulonglong)local_148._1_1_;
          goto LAB_1402a3dc3;
        }
        FUN_140056a81(unaff_RBP,local_128);
        FUN_1400011d8(pcVar10,unaff_RBP,8,0x20);
        lVar7 = local_140;
      }
      pcVar10 = (char *)0xffffffffffffffff;
      unaff_RBP = lVar7;
      unaff_R15 = pcVar11;
    }
  }
  else {
    unaff_RBX = pcVar4 + 0x20;
    uStack_fb._3_1_ = SUB81(unaff_RBX,0);
    uStack_f7 = (undefined4)((ulonglong)unaff_RBX >> 8);
    uStack_f3._0_3_ = (undefined3)((ulonglong)unaff_RBX >> 0x28);
    if (*pcVar4 == -1) {
      pcVar4 = unaff_RBX;
      goto LAB_1402a3d1f;
    }
    uStack_a7 = *(undefined4 *)(pcVar4 + 1);
    uStack_a3 = *(undefined4 *)(pcVar4 + 5);
    uStack_9f = *(undefined4 *)(pcVar4 + 9);
    uStack_94 = *(undefined4 *)(pcVar4 + 0x14);
    uStack_90 = *(undefined8 *)(pcVar4 + 0x18);
    uStack_9b._0_3_ = (undefined3)*(undefined4 *)(pcVar4 + 0xd);
    uStack_9b._3_1_ = (byte)*(undefined4 *)(pcVar4 + 0x10);
    uStack_97 = (undefined3)((uint)*(undefined4 *)(pcVar4 + 0x10) >> 8);
    local_a8 = *pcVar4;
    FUN_1402a4358();
    unaff_RBP = local_140;
    if (local_148 != (char *)0xffffffffffffffff) {
      pcVar4 = unaff_RBX;
      pcVar10 = local_148;
      unaff_R15 = local_138;
      goto LAB_1402a3d1f;
    }
    pcVar10 = (char *)0xffffffffffffffff;
  }
LAB_1402a3dd6:
  uVar5 = SUB81(unaff_RBX,0);
  FUN_1403e2b17(&local_100);
LAB_1402a3f19:
  param_1[1] = unaff_RBP;
  if (pcVar10 == (char *)0xffffffffffffffff) {
    pcVar10 = (char *)0xfffffffffffffffe;
  }
  else {
    param_1[2] = (longlong)unaff_R15;
    *(undefined1 *)(param_1 + 3) = uVar5;
  }
  *param_1 = (longlong)pcVar10;
  return;
}


