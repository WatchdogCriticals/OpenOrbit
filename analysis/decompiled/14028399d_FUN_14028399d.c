// FUN_14028399d @ 14028399d size=1808

void FUN_14028399d(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  undefined **ppuVar12;
  undefined8 uVar13;
  bool bVar14;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM8_Da;
  undefined4 unaff_XMM8_Db;
  undefined1 local_191;
  undefined8 local_190;
  undefined8 local_188;
  char local_180;
  char cStack_17f;
  undefined5 uStack_17e;
  undefined4 uStack_179;
  undefined4 uStack_175;
  uint uStack_171;
  undefined4 uStack_16d;
  undefined8 uStack_169;
  ulonglong local_160;
  char *local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  char *local_120;
  undefined **local_118;
  undefined8 local_110;
  longlong local_108;
  undefined8 ****local_100;
  char *local_f8;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 ****local_e0;
  char *local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong local_c0;
  undefined8 ****local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  
  uVar8 = *(undefined8 *)param_2;
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar7 = *(undefined8 *)(param_2 + 0x10);
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  lVar6 = FUN_1400b05d6(param_2);
  if (lVar6 != 1) {
    if (*param_2 == '\x04') {
      lVar6 = *(longlong *)(param_2 + 0x18);
      if (lVar6 == 0) {
        ppuVar12 = &PTR_s_struct_Rect_with_4_elements_1404f00c8;
        lVar6 = 0;
LAB_140283d96:
        param_2 = (char *)FUN_140487eb4(lVar6,ppuVar12,&DAT_1405669e0);
      }
      else {
        lVar2 = *(longlong *)(param_2 + 0x10);
        FUN_1400ea501(&local_100,lVar2);
        if ((int)local_100 == 1) {
LAB_140283d08:
          param_2 = local_f8;
        }
        else {
          if (lVar6 == 1) {
            ppuVar12 = &PTR_s_struct_Rect_with_4_elements_1404f00c8;
            lVar6 = 1;
          }
          else {
            local_158 = local_f8;
            FUN_1400ea501(&local_100,lVar2 + 0x20);
            if ((char)local_100 != '\0') goto LAB_140283d08;
            if (lVar6 == 2) {
              ppuVar12 = &PTR_s_struct_Rect_with_4_elements_1404f00c8;
              lVar6 = 2;
            }
            else {
              unaff_XMM6_Da = SUB84(local_f8,0);
              unaff_XMM6_Db = (undefined4)((ulonglong)local_f8 >> 0x20);
              FUN_1400ea501(&local_100,lVar2 + 0x40);
              if ((char)local_100 != '\0') goto LAB_140283d08;
              if (lVar6 == 3) {
                ppuVar12 = &PTR_s_struct_Rect_with_4_elements_1404f00c8;
                lVar6 = 3;
              }
              else {
                unaff_XMM7_Da = SUB84(local_f8,0);
                unaff_XMM7_Db = (undefined4)((ulonglong)local_f8 >> 0x20);
                FUN_1400ea501(&local_100,lVar2 + 0x60);
                if ((int)local_100 == 1) goto LAB_140283d08;
                if (lVar6 == 4) {
                  unaff_XMM8_Da = SUB84(local_f8,0);
                  unaff_XMM8_Db = (undefined4)((ulonglong)local_f8 >> 0x20);
LAB_140283d66:
                  param_1[1] = local_158;
                  param_1[2] = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
                  param_1[3] = CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da);
                  param_1[4] = CONCAT44(unaff_XMM8_Db,unaff_XMM8_Da);
                  uVar8 = 0;
                  goto LAB_140283f59;
                }
                ppuVar12 = &PTR_s_fewer_elements_in_array_140566d90;
              }
            }
          }
          param_2 = (char *)FUN_140487eb4(lVar6,ppuVar12,&DAT_1405669e0);
        }
      }
    }
    else if (*param_2 == '\x05') {
      local_108 = *(longlong *)(param_2 + 0x18);
      local_f0 = *(longlong *)(param_2 + 8);
      local_e8 = *(undefined8 *)(param_2 + 0x10);
      ppppuVar10 = (undefined8 ****)(ulonglong)(local_f0 != 0);
      local_c0 = local_108;
      if (local_f0 == 0) {
        local_c0 = 0;
      }
      bVar4 = false;
      local_f8 = (char *)0x0;
      local_d8 = (char *)0x0;
      local_b8 = (undefined8 ****)0x0;
      local_140 = 0;
      local_148 = 0;
      local_150 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_160 = 0;
      local_190 = uVar13;
      local_188 = uVar7;
      local_100 = ppppuVar10;
      local_e0 = ppppuVar10;
      local_d0 = local_f0;
      local_c8 = local_e8;
LAB_140283ab6:
      do {
        lVar6 = FUN_14035068d(&local_100);
        if (lVar6 == 0) {
switchD_140283b3b_default:
          uVar7 = local_188;
          uVar13 = local_190;
          if ((local_160 & 1) == 0) {
            local_120 = "x";
            local_118 = (undefined **)0x1;
            local_180 = (char)&local_120;
            cStack_17f = (char)((ulonglong)&local_120 >> 8);
            uStack_17e = (undefined5)((ulonglong)&local_120 >> 0x10);
            uStack_179._0_1_ = (undefined1)((ulonglong)&local_120 >> 0x38);
            uStack_171 = (uint)uStack_171._1_3_;
            puVar9 = &DAT_140567f20;
LAB_140283dea:
            uStack_171 = uStack_171 << 8;
            uStack_175 = 0x140;
            uStack_179 = CONCAT31(0x2fc805,(undefined1)uStack_179);
            param_2 = (char *)FUN_14047d4e4(puVar9);
            goto LAB_140283ea0;
          }
          if ((local_128 & 1) == 0) {
            local_120 = "yNotSupportedUnavailable";
            local_118 = (undefined **)0x1;
          }
          else if ((local_130 & 1) == 0) {
            local_120 = "width";
            local_118 = (undefined **)0x5;
          }
          else {
            if ((local_138 & 1) != 0) {
              if (local_c0 == 0) goto LAB_140283d66;
              ppuVar12 = &PTR_s_fewer_elements_in_map_140564728;
              lVar6 = local_108;
              goto LAB_140283d96;
            }
            local_120 = "height";
            local_118 = (undefined **)0x6;
          }
          local_180 = (char)&local_120;
          cStack_17f = (char)((ulonglong)&local_120 >> 8);
          uStack_17e = (undefined5)((ulonglong)&local_120 >> 0x10);
          uStack_179._0_1_ = (undefined1)((ulonglong)&local_120 >> 0x38);
          uStack_179 = CONCAT31(0x2fc805,(undefined1)uStack_179);
          uStack_175 = 0x140;
          uStack_171 = (uint)uStack_171._1_3_ << 8;
          param_2 = (char *)FUN_14047d4e4(&DAT_140567f20);
          goto LAB_140283eaa;
        }
        ppppuVar11 = *(undefined8 *****)(lVar6 + 8);
        local_b8 = ppppuVar10;
        FUN_14028f2c4(&local_180,ppppuVar11,*(undefined8 *)(lVar6 + 0x10));
        param_2 = (char *)CONCAT17((undefined1)uStack_171,CONCAT43(uStack_175,uStack_179._1_3_));
        if (local_180 != '\0') goto LAB_140283ea0;
        if (cStack_17f != '\x04') {
          ppppuVar10 = &local_100;
          switch(cStack_17f) {
          case '\0':
            if (local_150 != 0) {
              local_120 = "x";
LAB_140284065:
              local_118 = (undefined **)0x1;
LAB_140284078:
              local_180 = (char)&local_120;
              cStack_17f = (char)((ulonglong)&local_120 >> 8);
              uStack_17e = (undefined5)((ulonglong)&local_120 >> 0x10);
              uStack_179._0_1_ = (undefined1)((ulonglong)&local_120 >> 0x38);
              uStack_171 = uStack_171 >> 8;
              puVar9 = &DAT_140567f73;
              goto LAB_140283dea;
            }
            FUN_1400ea4b6(&local_180);
            if (local_180 == '\0') {
              local_158 = (char *)CONCAT17((undefined1)uStack_171,
                                           CONCAT43(uStack_175,uStack_179._1_3_));
              local_160 = CONCAT71((int7)((ulonglong)local_158 >> 8),1);
              local_150 = 1;
              goto LAB_140283ab6;
            }
            break;
          case '\x01':
            if (local_148 != 0) {
              local_120 = "yNotSupportedUnavailable";
              goto LAB_140284065;
            }
            FUN_1400ea4b6(&local_180);
            if (local_180 == '\0') {
              unaff_XMM6_Da = (undefined4)CONCAT43(uStack_175,uStack_179._1_3_);
              unaff_XMM6_Db =
                   (undefined4)
                   (CONCAT17((undefined1)uStack_171,CONCAT43(uStack_175,uStack_179._1_3_)) >> 0x20);
              local_148 = 1;
              local_128 = 1;
              goto LAB_140283ab6;
            }
            break;
          case '\x02':
            if (local_140 != 0) {
              local_120 = "width";
              local_118 = (undefined **)0x5;
              goto LAB_140284078;
            }
            uVar7 = FUN_1400ea4b6(&local_180);
            if (local_180 == '\0') {
              unaff_XMM7_Da = (undefined4)CONCAT43(uStack_175,uStack_179._1_3_);
              unaff_XMM7_Db =
                   (undefined4)
                   (CONCAT17((undefined1)uStack_171,CONCAT43(uStack_175,uStack_179._1_3_)) >> 0x20);
              local_130 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
              local_140 = 1;
              goto LAB_140283ab6;
            }
            break;
          case '\x03':
            if (bVar4) {
              local_120 = "height";
              local_118 = (undefined **)0x6;
              goto LAB_140284078;
            }
            uVar7 = FUN_1400ea4b6(&local_180);
            if (local_180 == '\0') {
              unaff_XMM8_Da = (undefined4)CONCAT43(uStack_175,uStack_179._1_3_);
              unaff_XMM8_Db =
                   (undefined4)
                   (CONCAT17((undefined1)uStack_171,CONCAT43(uStack_175,uStack_179._1_3_)) >> 0x20);
              local_138 = CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
              bVar4 = true;
              goto LAB_140283ab6;
            }
            break;
          default:
            goto switchD_140283b3b_default;
          }
          param_2 = (char *)CONCAT17((undefined1)uStack_171,CONCAT43(uStack_175,uStack_179._1_3_));
          goto LAB_140283ea0;
        }
        bVar14 = local_b8 != (undefined8 ****)0x0;
        local_b8 = (undefined8 ****)0x0;
        ppppuVar10 = ppppuVar11;
      } while (bVar14);
      param_2 = (char *)FUN_14047d27a(&DAT_140566f08,0x10);
LAB_140283ea0:
      uVar13 = local_190;
      uVar7 = local_188;
    }
    else {
      param_2 = (char *)FUN_14047d3ed(param_2,&local_191,&DAT_1404f0fd8);
    }
  }
LAB_140283eaa:
  local_100 = (undefined8 ****)0x8000000000000008;
  local_120 = (char *)&local_b0;
  local_b0 = 0;
  uStack_a8 = 1;
  local_a0 = 0;
  local_110 = 0x60000020;
  local_118 = &PTR_DAT_140542088;
  local_f8 = (char *)uVar8;
  local_f0 = uVar1;
  local_e8 = uVar7;
  local_e0 = (undefined8 ****)uVar13;
  local_d8 = param_2;
  cVar5 = FUN_1403be485();
  if (cVar5 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_191,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uStack_179 = (undefined4)local_b0;
  uStack_175 = local_b0._4_4_;
  uStack_171 = (undefined4)uStack_a8;
  uStack_16d = uStack_a8._4_4_;
  uStack_169 = local_a0;
  FUN_1400827b6(&local_100);
  *(undefined1 *)(param_1 + 1) = 3;
  *(ulonglong *)((longlong)param_1 + 9) =
       CONCAT17((undefined1)uStack_179,CONCAT52(uStack_17e,CONCAT11(cStack_17f,local_180)));
  *(ulonglong *)((longlong)param_1 + 0x11) =
       CONCAT17((undefined1)uStack_171,CONCAT43(uStack_175,uStack_179._1_3_));
  param_1[3] = CONCAT44(uStack_16d,uStack_171);
  param_1[4] = uStack_169;
  uVar8 = 1;
LAB_140283f59:
  *param_1 = uVar8;
  return;
}


