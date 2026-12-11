// FUN_140298942 @ 140298942 size=2240

void FUN_140298942(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  char **ppcVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char **ppcVar6;
  char **ppcVar7;
  char **ppcVar8;
  longlong lVar9;
  char **unaff_RBP;
  char **ppcVar10;
  char **unaff_R12;
  char **ppcVar11;
  char **ppcVar12;
  char **unaff_R14;
  char **unaff_R15;
  bool bVar13;
  char **local_170;
  char **local_168;
  char **local_160;
  char **local_158;
  char **local_150;
  char **local_148;
  char **local_140;
  char **local_138;
  char **local_130;
  char **local_128;
  undefined1 local_119;
  undefined8 local_118;
  char **local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  char **local_f8;
  char **ppcStack_f0;
  char **local_e8;
  char **local_e0;
  char **local_d8;
  undefined1 local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  ulonglong local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char **local_68;
  char **ppcStack_60;
  char *local_50;
  undefined8 local_48;
  
  local_b0 = (undefined4)*param_2;
  uStack_ac = *(undefined4 *)((longlong)param_2 + 4);
  uStack_a8 = (undefined4)param_2[1];
  uStack_a4 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar2 = param_2[1];
  local_a0 = param_2[2];
  uStack_98 = (undefined4)param_2[3];
  uStack_94 = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_90 = (undefined4)param_2[4];
  uStack_8c = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_88 = (undefined4)param_2[5];
  uStack_84 = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_c8 = (char *)0x0;
  local_c0 = 1;
  local_b8 = 0;
  local_80 = -0x80;
  if (local_a0 < uVar2) {
    do {
      uVar4 = local_a0 + 1;
      bVar1 = *(byte *)(*param_2 + -1 + uVar4);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x5b) {
          if (bVar1 == 0x7b) {
            local_d8 = &local_c8;
            local_80 = '\x7f';
            local_d0 = 1;
            local_160 = (char **)0xffffffffffffffff;
            local_138 = (char **)0xffffffffffffffff;
            ppcVar12 = (char **)&local_118;
            ppcVar7 = (char **)0xffffffffffffffff;
            ppcVar10 = (char **)0xffffffffffffffff;
            ppcVar8 = (char **)0xffffffffffffffff;
            local_a0 = uVar4;
            goto LAB_140298a7f;
          }
          ppcVar6 = (char **)FUN_14047d56b(&local_c8,&local_119,&DAT_1404f07e0);
          goto LAB_14029910c;
        }
        local_160 = &local_c8;
        local_80 = '\x7f';
        local_158 = (char **)CONCAT71(local_158._1_7_,1);
        ppcVar6 = (char **)&local_118;
        local_a0 = uVar4;
        FUN_140352808();
        local_f8 = unaff_RBP;
        if ((char)local_118 == '\0') {
          if (local_118._1_1_ == '\x01') {
            FUN_14029bea0(&local_118,local_160);
            if (local_118 == (char **)0xffffffffffffffff) goto LAB_140298c4b;
            ppcVar6 = local_110;
            ppcVar12 = local_118;
            unaff_R14 = local_108;
          }
          else {
            ppcVar12 = (char **)0xffffffffffffffff;
          }
          bVar13 = ppcVar12 == (char **)0xffffffffffffffff;
          if (bVar13) {
            ppcVar12 = (char **)0x0;
          }
          if (bVar13) {
            unaff_R14 = (char **)0x0;
            ppcVar6 = (char **)&DAT_00000008;
          }
          ppcVar7 = (char **)&local_118;
          local_138 = ppcVar12;
          local_130 = ppcVar6;
          local_128 = unaff_R14;
          FUN_140352808(ppcVar7,&local_160);
          if ((char)local_118 == '\x01') {
LAB_140298d18:
            FUN_14018b2f7(&local_138);
            ppcVar12 = (char **)0xffffffffffffffff;
            ppcVar6 = local_110;
          }
          else {
            if (local_118._1_1_ == '\x01') {
              FUN_14029b27c(&local_118,local_160);
              unaff_R12 = local_118;
              if (local_118 == (char **)0xffffffffffffffff) goto LAB_140298d18;
              ppcVar7 = local_110;
              unaff_R15 = local_108;
            }
            else {
              unaff_R12 = (char **)0xffffffffffffffff;
            }
            bVar13 = unaff_R12 == (char **)0xffffffffffffffff;
            if (bVar13) {
              unaff_R12 = (char **)0x0;
            }
            local_f8 = (char **)&DAT_00000008;
            if (bVar13) {
              unaff_R15 = (char **)0x0;
            }
            else {
              local_f8 = ppcVar7;
            }
          }
        }
        else {
LAB_140298c4b:
          ppcVar12 = (char **)0xffffffffffffffff;
          ppcVar6 = local_110;
        }
        local_80 = local_80 + '\x01';
        ppcVar7 = (char **)FUN_14035240d();
        local_110 = ppcVar6;
        local_118 = ppcVar12;
        local_108 = unaff_R14;
        uStack_100 = unaff_R12;
        ppcStack_f0 = unaff_R15;
        local_e8 = ppcVar7;
        if (ppcVar12 == (char **)0xffffffffffffffff) {
          ppcVar12 = (char **)0xffffffffffffffff;
          if (ppcVar7 != (char **)0x0) goto LAB_140298f8d;
        }
        else {
          if (ppcVar7 == (char **)0x0) goto LAB_140298f60;
          FUN_14018b2f7(&local_118);
          FUN_1401e7886(&uStack_100);
          ppcVar12 = (char **)0xffffffffffffffff;
          ppcVar6 = ppcVar7;
        }
        goto LAB_140298f9a;
      }
      local_a0 = uVar4;
    } while (uVar4 != uVar2);
  }
  local_118 = (char **)&DAT_00000005;
  uVar5 = FUN_14047d2d1(&local_c8);
  goto LAB_140298a14;
LAB_140298a7f:
  do {
    FUN_14035260f(ppcVar12,&local_d8);
    ppcVar11 = ppcVar8;
    if ((char)local_118 == '\x01') {
LAB_140298d39:
      ppcVar6 = local_110;
      goto LAB_140298d66;
    }
    if (local_118._1_1_ != '\x01') {
      bVar13 = ppcVar10 == (char **)0xffffffffffffffff;
      if (bVar13) {
        ppcVar10 = (char **)0x0;
      }
      ppcVar6 = (char **)&DAT_00000008;
      ppcVar12 = local_140;
      unaff_R12 = local_e0;
      if (bVar13) {
        unaff_R12 = (char **)&DAT_00000008;
        ppcVar12 = (char **)0x0;
      }
      if (ppcVar8 == (char **)0xffffffffffffffff) {
        local_168 = (char **)0x0;
        ppcVar11 = (char **)0x0;
      }
      else {
        ppcVar6 = local_170;
      }
      ppcVar7 = local_168;
      local_160 = ppcVar8;
      local_e0 = unaff_R12;
      goto LAB_140298ee1;
    }
    local_d8[5] = local_d8[5] + 1;
    local_d8[2] = (char *)0x0;
    FUN_14035224c(ppcVar12,local_d8 + 3);
    ppcVar3 = local_d8;
    if ((int)local_118 == 2) goto LAB_140298d39;
    if (local_108 == (char **)&DAT_00000004) {
      if (*(int *)local_110 == 0x73707061) {
        if (ppcVar10 != (char **)0xffffffffffffffff) {
          local_130 = local_148;
          local_128 = local_140;
          local_158 = local_170;
          local_150 = local_168;
          local_118 = &local_50;
          local_50 = "apps";
          local_48 = 4;
          local_110 = (char **)&LAB_1402fc805;
          local_160 = ppcVar8;
          local_138 = ppcVar7;
          ppcVar6 = (char **)FUN_14047d4e4(&DAT_140567f73);
          goto LAB_140298d71;
        }
        ppcVar6 = (char **)FUN_140351662(local_d8);
        if (ppcVar6 == (char **)0x0) {
          FUN_14029b27c(ppcVar12,ppcVar3);
          ppcVar6 = local_110;
          ppcVar10 = local_118;
          if (local_118 != (char **)0xffffffffffffffff) {
            local_140 = local_108;
            local_e0 = local_110;
            local_148 = local_110;
            ppcVar7 = local_118;
            goto LAB_140298a7f;
          }
        }
        local_130 = local_148;
        local_128 = local_140;
        local_158 = local_170;
        local_150 = local_168;
        local_160 = ppcVar8;
        local_138 = ppcVar7;
        goto LAB_140298d7b;
      }
    }
    else if ((local_108 == (char **)&DAT_00000007) &&
            (*(int *)((longlong)local_110 + 3) == 0x79726f74 && *(int *)local_110 == 0x74736968)) {
      if (ppcVar8 != (char **)0xffffffffffffffff) {
        local_130 = local_148;
        local_128 = local_140;
        local_158 = local_170;
        local_150 = local_168;
        local_118 = &local_50;
        local_50 = "hi";
        local_48 = 7;
        local_110 = (char **)&LAB_1402fc805;
        local_160 = ppcVar8;
        local_138 = ppcVar7;
        ppcVar6 = (char **)FUN_14047d4e4(&DAT_140567f73);
        goto LAB_140298d6b;
      }
      ppcVar6 = (char **)FUN_140351662(local_d8);
      if (ppcVar6 == (char **)0x0) {
        FUN_14029bea0(ppcVar12,ppcVar3);
        ppcVar6 = local_110;
        if (local_118 != (char **)0xffffffffffffffff) {
          local_168 = local_108;
          local_170 = local_110;
          unaff_R12 = ppcVar3;
          ppcVar8 = local_118;
          goto LAB_140298a7f;
        }
      }
      local_130 = local_148;
      local_128 = local_140;
      local_158 = local_170;
      local_150 = local_168;
      unaff_R12 = ppcVar3;
      ppcVar11 = (char **)0xffffffffffffffff;
      local_160 = ppcVar8;
      local_138 = ppcVar7;
      goto LAB_140298d6b;
    }
    ppcVar6 = (char **)FUN_140351662(local_d8);
    if (ppcVar6 != (char **)0x0) break;
    ppcVar6 = (char **)FUN_14034eb37(ppcVar3);
    unaff_R12 = ppcVar3;
  } while (ppcVar6 == (char **)0x0);
  unaff_R12 = ppcVar3;
LAB_140298d66:
  local_158 = local_170;
  local_160 = ppcVar8;
  local_150 = local_168;
  local_138 = ppcVar7;
  local_130 = local_148;
  local_128 = local_140;
LAB_140298d6b:
  ppcVar8 = ppcVar11;
  if (ppcVar10 != (char **)0xffffffffffffffff) {
LAB_140298d71:
    FUN_1401e7886(&local_138);
  }
LAB_140298d7b:
  ppcVar11 = (char **)0xffffffffffffffff;
  if (ppcVar8 != (char **)0xffffffffffffffff) {
    FUN_14018b2f7(&local_160);
  }
LAB_140298ee1:
  local_80 = local_80 + '\x01';
  ppcVar8 = (char **)FUN_140350e52();
  local_110 = ppcVar6;
  local_f8 = unaff_R12;
  local_118 = ppcVar11;
  local_108 = ppcVar7;
  uStack_100 = ppcVar10;
  ppcStack_f0 = ppcVar12;
  local_e8 = ppcVar8;
  if (ppcVar11 == (char **)0xffffffffffffffff) {
    ppcVar12 = (char **)0xffffffffffffffff;
    if (ppcVar8 != (char **)0x0) {
LAB_140298f8d:
      ppcVar6 = local_110;
      ppcVar12 = (char **)0xffffffffffffffff;
      FUN_140068999(&local_e8);
    }
  }
  else if (ppcVar8 == (char **)0x0) {
LAB_140298f60:
    local_68 = local_f8;
    ppcStack_60 = ppcStack_f0;
    local_78 = (undefined4)local_108;
    uStack_74 = local_108._4_4_;
    uStack_70 = (undefined4)uStack_100;
    uStack_6c = uStack_100._4_4_;
    ppcVar6 = local_110;
    ppcVar12 = local_118;
  }
  else {
    FUN_14018b2f7(&local_118);
    FUN_1401e7886(&uStack_100);
    ppcVar6 = ppcVar8;
    ppcVar12 = (char **)0xffffffffffffffff;
  }
LAB_140298f9a:
  if (ppcVar12 != (char **)0xffffffffffffffff) {
    param_1[4] = local_68;
    param_1[5] = ppcStack_60;
    param_1[2] = CONCAT44(uStack_74,local_78);
    param_1[3] = CONCAT44(uStack_6c,uStack_70);
    param_1[1] = ppcVar6;
    *param_1 = ppcVar12;
    local_118 = (char **)*param_1;
    local_110 = (char **)param_1[1];
    local_108 = (char **)param_1[2];
    uStack_100 = (char **)param_1[3];
    local_f8 = (char **)param_1[4];
    ppcStack_f0 = (char **)param_1[5];
    lVar9 = FUN_140350c98(&local_c8);
    if (lVar9 != 0) {
      param_1[1] = lVar9;
      *param_1 = 0xffffffffffffffff;
      FUN_14018b2f7(&local_118);
      FUN_1401e7886(&uStack_100);
    }
    goto LAB_140299029;
  }
LAB_14029910c:
  uVar5 = FUN_14047d1ba(ppcVar6,&local_c8);
LAB_140298a14:
  param_1[1] = uVar5;
  *param_1 = 0xffffffffffffffff;
LAB_140299029:
  FUN_1400011d8(local_c8,local_c0,1,1);
  return;
}


