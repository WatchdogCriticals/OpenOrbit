// FUN_14029b27c @ 14029b27c size=3084

/* WARNING: Removing unreachable block (ram,0x00014029b65a) */

void FUN_14029b27c(longlong *param_1,char *param_2,undefined8 param_3,char **param_4)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  char **ppcVar6;
  char **ppcVar7;
  char **ppcVar8;
  char **ppcVar9;
  char **unaff_RBP;
  undefined7 uVar10;
  char **ppcVar11;
  char **in_R10;
  char **unaff_R15;
  char **local_1e8;
  char **local_1e0;
  undefined1 local_1d1;
  char *local_1d0;
  undefined8 local_1c8;
  char **local_1c0;
  undefined8 local_1b8;
  char **local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  char **local_198;
  char **ppcStack_190;
  char **local_188;
  char **ppcStack_180;
  char **local_178;
  char **local_170;
  char **local_168;
  char *local_160;
  longlong *local_158;
  char **local_150;
  char **local_148;
  char **local_140;
  char *local_138;
  undefined1 local_130;
  char **local_128;
  longlong local_120;
  char **ppcStack_118;
  longlong local_110;
  longlong local_108;
  char **ppcStack_100;
  longlong lStack_f8;
  char **local_f0 [2];
  char **local_e0;
  char **local_d8;
  char **local_d0;
  int local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  char **local_98;
  char *local_88;
  undefined1 local_80;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  char **local_48;
  
  uVar4 = *(ulonglong *)(param_2 + 0x28);
  local_158 = param_1;
  if (uVar4 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      uVar4 = uVar4 + 1;
      bVar3 = *(byte *)(*(longlong *)(param_2 + 0x18) + -1 + uVar4);
      if ((0x20 < (ulonglong)bVar3) || ((0x100002600U >> ((ulonglong)bVar3 & 0x3f) & 1) == 0)) {
        if (bVar3 != 0x5b) {
          ppcVar11 = (char **)FUN_14047d56b(param_2,&local_1d1,&DAT_1404f06e0);
          goto LAB_14029be04;
        }
        pcVar1 = param_2 + 0x48;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 != '\0') {
          *(ulonglong *)(param_2 + 0x28) = uVar4;
          local_80 = 1;
          local_120 = 0;
          ppcStack_118 = (char **)&DAT_00000008;
          local_110 = 0;
          local_160 = param_2;
          local_88 = param_2;
          goto LAB_14029b346;
        }
        local_1b8 = (char **)0x18;
        goto LAB_14029b2ed;
      }
      *(ulonglong *)(param_2 + 0x28) = uVar4;
    } while (uVar4 != *(ulonglong *)(param_2 + 0x20));
  }
  local_1b8 = (char **)0x5;
LAB_14029b2ed:
  lVar5 = FUN_14047d2d1(param_2);
  goto LAB_14029be09;
LAB_14029b346:
  FUN_140352808(&local_1b8,&local_88);
  pcVar1 = local_88;
  if ((char)local_1b8 == '\x01') {
    ppcStack_100 = local_1b0;
  }
  else {
    if (local_1b8._1_1_ != '\x01') {
      local_108 = local_120;
      ppcStack_100 = ppcStack_118;
      lStack_f8 = local_110;
      lVar5 = local_120;
      goto LAB_14029bd48;
    }
    uVar4 = *(ulonglong *)(local_88 + 0x28);
    if (uVar4 < *(ulonglong *)(local_88 + 0x20)) {
      while( true ) {
        uVar4 = uVar4 + 1;
        bVar3 = *(byte *)(*(longlong *)(local_88 + 0x18) + -1 + uVar4);
        if ((0x20 < (ulonglong)bVar3) || ((0x100002600U >> ((ulonglong)bVar3 & 0x3f) & 1) == 0))
        break;
        *(ulonglong *)(local_88 + 0x28) = uVar4;
        if (uVar4 == *(ulonglong *)(local_88 + 0x20)) goto LAB_14029bd0c;
      }
      if (bVar3 == 0x5b) {
        pcVar2 = local_88 + 0x48;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') goto LAB_14029be21;
        *(ulonglong *)(local_88 + 0x28) = uVar4;
        local_1d0 = local_88;
        local_1c8 = CONCAT71(local_1c8._1_7_,1);
        FUN_1403e811c(&local_1b8,&local_1d0);
        ppcVar6 = local_1a8;
        ppcVar9 = local_1b0;
        ppcVar11 = local_1b8;
        if (local_1b8 == (char **)0xfffffffffffffffe) {
LAB_14029b6cd:
          ppcVar11 = (char **)0xffffffffffffffff;
        }
        else {
          if (local_1b8 == (char **)0xffffffffffffffff) {
            ppcVar9 = (char **)FUN_140487eb4(0,&PTR_s_struct_AppEntry_with_3_elements_1404f0088,
                                             &DAT_1405669e0);
            goto LAB_14029b6cd;
          }
          FUN_1403e811c(&local_1b8,&local_1d0);
          unaff_R15 = local_1b0;
          ppcVar8 = local_1b8;
          ppcVar7 = local_1b0;
          if (local_1b8 == (char **)0xfffffffffffffffe) {
LAB_14029b75e:
            param_4 = (char **)0x1;
            FUN_1400011d8(ppcVar11,ppcVar9,1);
            ppcVar11 = (char **)0xffffffffffffffff;
            ppcVar9 = ppcVar7;
            unaff_R15 = ppcVar7;
          }
          else {
            if (local_1b8 == (char **)0xffffffffffffffff) {
              ppcVar7 = (char **)FUN_140487eb4(1,&PTR_s_struct_AppEntry_with_3_elements_1404f0088,
                                               &DAT_1405669e0);
              goto LAB_14029b75e;
            }
            local_1e8 = local_1b8;
            local_1c0 = local_1a8;
            FUN_1400c952c(&local_1b8,&local_1d0);
            unaff_RBP = local_1b8;
            ppcVar7 = local_1b0;
            if (local_1b8 == (char **)0xfffffffffffffffd) {
LAB_14029b742:
              FUN_1400011d8(ppcVar8,unaff_R15,1,1);
              goto LAB_14029b75e;
            }
            if (local_1b8 == (char **)0xfffffffffffffffe) {
              ppcVar7 = (char **)FUN_140487eb4(2,&PTR_s_struct_AppEntry_with_3_elements_1404f0088,
                                               &DAT_1405669e0);
              goto LAB_14029b742;
            }
            local_150 = local_1a8;
            local_1e0 = ppcVar6;
            local_168 = local_1b0;
          }
        }
        pcVar1[0x48] = pcVar1[0x48] + '\x01';
        ppcVar6 = (char **)FUN_14035240d(pcVar1);
        local_1a8 = local_1e0;
        uStack_1a0 = local_1e8;
        ppcStack_190 = local_1c0;
        ppcStack_180 = local_168;
        local_178 = local_150;
        local_1b8 = ppcVar11;
        local_1b0 = ppcVar9;
        local_198 = unaff_R15;
        local_188 = unaff_RBP;
        local_170 = ppcVar6;
        if (ppcVar11 == (char **)0xffffffffffffffff) {
          ppcVar11 = (char **)0xffffffffffffffff;
          if (ppcVar6 != (char **)0x0) {
            FUN_140068999(&local_170);
          }
        }
        else if (ppcVar6 == (char **)0x0) {
          local_98 = local_150;
          local_1a8._0_4_ = (int)local_1e0;
          local_1a8._4_4_ = (int)((ulonglong)local_1e0 >> 0x20);
          uStack_1a0._0_4_ = (int)local_1e8;
          uStack_1a0._4_4_ = (int)((ulonglong)local_1e8 >> 0x20);
          uStack_a0 = local_168;
          uStack_b0 = local_1c0;
          local_c8 = (int)local_1a8;
          iStack_c4 = local_1a8._4_4_;
          iStack_c0 = (int)uStack_1a0;
          iStack_bc = uStack_1a0._4_4_;
          local_b8 = unaff_R15;
          local_a8 = unaff_RBP;
        }
        else {
          FUN_14018bd40(&local_1b8);
          ppcVar11 = (char **)0xffffffffffffffff;
          ppcVar9 = ppcVar6;
        }
        goto LAB_14029ba5b;
      }
      if (bVar3 == 0x7b) {
        pcVar2 = local_88 + 0x48;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 != '\0') {
          *(ulonglong *)(local_88 + 0x28) = uVar4;
          local_138 = local_88;
          local_130 = 1;
          local_168 = (char **)0xfffffffffffffffe;
          ppcVar9 = (char **)0xffffffffffffffff;
          local_1e8 = (char **)0xffffffffffffffff;
          local_150 = (char **)0x7b;
          ppcVar11 = (char **)0xffffffffffffffff;
          local_1c0 = param_4;
LAB_14029b425:
          ppcVar8 = local_140;
          ppcVar6 = ppcVar9;
          ppcVar7 = local_150;
          local_d0 = in_R10;
LAB_14029b441:
          ppcVar9 = ppcVar6;
          param_4 = local_1c0;
          local_150 = ppcVar7;
          local_140 = ppcVar8;
          do {
            while( true ) {
              FUN_14035260f(&local_1b8,&local_138);
              uVar10 = (undefined7)((ulonglong)unaff_RBP >> 8);
              ppcVar6 = local_1e8;
              if ((char)local_1b8 == '\x01') {
                ppcVar8 = local_1b0;
                goto LAB_14029b791;
              }
              if (local_1b8._1_1_ != '\x01') {
                if (ppcVar11 == (char **)0xffffffffffffffff) {
                  local_1d0 = "id";
                  local_1c8 = 2;
                  local_1b8 = &local_1d0;
                  local_1b0 = (char **)&LAB_1402fc805;
                  ppcVar8 = (char **)FUN_14047d4e4(&DAT_140567f20,&local_1b8);
                  ppcVar11 = (char **)0xffffffffffffffff;
                  goto LAB_14029b791;
                }
                if (local_1e8 == (char **)0xffffffffffffffff) {
                  local_1d0 = "name";
                  local_1c8 = 4;
                  local_1b8 = &local_1d0;
                  local_1b0 = (char **)&LAB_1402fc805;
                  ppcVar8 = (char **)FUN_14047d4e4(&DAT_140567f20,&local_1b8);
                  param_4 = (char **)0x1;
                  FUN_1400011d8(ppcVar11,local_148,1);
                  ppcVar6 = (char **)0xffffffffffffffff;
                  unaff_RBP = (char **)0x0;
                  goto LAB_14029b796;
                }
                unaff_RBP = local_168;
                if (local_168 == (char **)0xfffffffffffffffe) {
                  unaff_RBP = (char **)0xffffffffffffffff;
                }
                ppcVar8 = local_e0;
                ppcVar9 = local_148;
                goto LAB_14029b81f;
              }
              *(longlong *)(local_138 + 0x28) = *(longlong *)(local_138 + 0x28) + 1;
              local_138[0x10] = '\0';
              local_138[0x11] = '\0';
              local_138[0x12] = '\0';
              local_138[0x13] = '\0';
              local_138[0x14] = '\0';
              local_138[0x15] = '\0';
              local_138[0x16] = '\0';
              local_138[0x17] = '\0';
              FUN_14035224c(&local_1b8,local_138 + 0x18);
              pcVar2 = local_138;
              ppcVar7 = local_168;
              ppcVar8 = local_1b0;
              if ((int)local_1b8 == 2) goto LAB_14029b791;
              if (local_1a8 == (char **)&DAT_00000004) break;
              if ((local_1a8 == (char **)0x2) && (*(short *)local_1b0 == 0x6469)) {
                if (ppcVar11 != (char **)0xffffffffffffffff) {
                  local_1d0 = "id";
                  local_1c8 = 2;
                  goto LAB_14029bc90;
                }
                FUN_1400a10ec(&local_1b8,local_138);
                if (local_1b8 != (char **)0xffffffffffffffff) {
                  local_148 = local_1b0;
                  local_128 = local_1b0;
                  ppcVar11 = local_1b8;
                  in_R10 = local_1a8;
                  goto LAB_14029b425;
                }
                ppcVar11 = (char **)0xffffffffffffffff;
                goto LAB_14029bbf0;
              }
LAB_14029b4e5:
              ppcVar8 = (char **)FUN_140351662(local_138);
              unaff_RBP = (char **)CONCAT71(uVar10,1);
              if ((ppcVar8 != (char **)0x0) ||
                 (ppcVar8 = (char **)FUN_14034eb37(pcVar2), ppcVar8 != (char **)0x0)) {
                goto LAB_14029b791;
              }
            }
            if (*(int *)local_1b0 == 0x656d616e) goto LAB_14029b574;
            if (*(int *)local_1b0 != 0x6e6f6369) goto LAB_14029b4e5;
            if (local_168 != (char **)0xfffffffffffffffe) {
              local_1d0 = "icon";
              local_1c8 = 4;
              local_1b8 = &local_1d0;
              local_1b0 = (char **)&LAB_1402fc805;
              ppcVar8 = (char **)FUN_14047d4e4(&DAT_140567f73,&local_1b8);
              unaff_RBP = (char **)CONCAT71(uVar10,1);
              goto LAB_14029b7ac;
            }
            FUN_1400c959c(&local_1b8,local_138);
            if (local_1b8 == (char **)0xfffffffffffffffe) {
              unaff_RBP = (char **)CONCAT71(uVar10,1);
              ppcVar8 = local_1b0;
              goto LAB_14029b7d3;
            }
            local_168 = local_1b8;
            local_1c0 = local_1a8;
            local_e0 = local_1b0;
            local_d8 = local_1b0;
          } while( true );
        }
LAB_14029be21:
        local_1b8 = (char **)&DAT_00000018;
        goto LAB_14029bd18;
      }
      ppcVar9 = (char **)FUN_14047d56b(local_88,&local_1d1,&DAT_1404f07c0);
      goto LAB_14029be4e;
    }
LAB_14029bd0c:
    local_1b8 = (char **)&DAT_00000005;
LAB_14029bd18:
    ppcStack_100 = (char **)FUN_14047d2d1(local_88);
  }
  goto LAB_14029bd20;
LAB_14029b574:
  if (local_1e8 == (char **)0xffffffffffffffff) {
    FUN_1400a10ec(&local_1b8,local_138);
    ppcVar7 = local_1a8;
    ppcVar8 = local_1b0;
    ppcVar6 = local_1b8;
    if (local_1b8 != (char **)0xffffffffffffffff) {
      local_1e0 = local_1b0;
      local_1e8 = local_1b8;
      if (ppcVar9 != (char **)0xffffffffffffffff) {
        FUN_1400011d8(ppcVar9,local_140,1,1);
        local_1e0 = ppcVar8;
        local_1e8 = ppcVar6;
      }
      goto LAB_14029b441;
    }
    ppcVar6 = (char **)0xffffffffffffffff;
LAB_14029bbf0:
    unaff_RBP = (char **)CONCAT71(uVar10,1);
    ppcVar8 = local_1b0;
  }
  else {
    local_1d0 = "name";
    local_1c8 = 4;
LAB_14029bc90:
    local_1b8 = &local_1d0;
    local_1b0 = (char **)&LAB_1402fc805;
    ppcVar8 = (char **)FUN_14047d4e4(&DAT_140567f73,&local_1b8);
LAB_14029b791:
    unaff_RBP = (char **)CONCAT71(uVar10,1);
  }
LAB_14029b796:
  ppcVar7 = local_168;
  if (local_168 != (char **)0xfffffffffffffffe) {
LAB_14029b7ac:
    if (ppcVar7 != (char **)0xffffffffffffffff) {
      param_4 = (char **)0x1;
      FUN_1400011d8(ppcVar7,local_d8,1);
    }
  }
LAB_14029b7d3:
  if (ppcVar6 != (char **)0xffffffffffffffff) {
    param_4 = (char **)0x1;
    FUN_1400011d8(ppcVar6,local_1e0,1);
  }
  if (((byte)unaff_RBP & ppcVar11 != (char **)0xffffffffffffffff) != 0) {
    param_4 = (char **)0x1;
    FUN_1400011d8(ppcVar11,local_148,1);
  }
  ppcVar11 = (char **)0xffffffffffffffff;
  ppcVar9 = ppcVar8;
LAB_14029b81f:
  pcVar1[0x48] = pcVar1[0x48] + '\x01';
  ppcVar6 = (char **)FUN_140350e52(pcVar1);
  local_1a8 = local_d0;
  uStack_1a0 = local_1e8;
  local_198 = local_1e0;
  ppcStack_190 = local_150;
  local_178 = local_1c0;
  local_1b8 = ppcVar11;
  local_1b0 = ppcVar9;
  local_188 = unaff_RBP;
  ppcStack_180 = ppcVar8;
  local_170 = ppcVar6;
  if (ppcVar11 == (char **)0xffffffffffffffff) {
    ppcVar11 = (char **)0xffffffffffffffff;
    if (ppcVar6 != (char **)0x0) {
      FUN_140068999(&local_170);
    }
  }
  else if (ppcVar6 == (char **)0x0) {
    local_98 = local_1c0;
    local_1a8._0_4_ = (int)local_d0;
    local_1a8._4_4_ = (int)((ulonglong)local_d0 >> 0x20);
    uStack_1a0._0_4_ = (int)local_1e8;
    uStack_1a0._4_4_ = (int)((ulonglong)local_1e8 >> 0x20);
    local_b8 = local_1e0;
    uStack_b0 = local_150;
    local_c8 = (int)local_1a8;
    iStack_c4 = local_1a8._4_4_;
    iStack_c0 = (int)uStack_1a0;
    iStack_bc = uStack_1a0._4_4_;
    local_a8 = unaff_RBP;
    uStack_a0 = ppcVar8;
  }
  else {
    FUN_14018bd40(&local_1b8);
    ppcVar11 = (char **)0xffffffffffffffff;
    ppcVar9 = ppcVar6;
  }
LAB_14029ba5b:
  lVar5 = local_110;
  if (ppcVar11 != (char **)0xffffffffffffffff) {
    local_48 = local_98;
    local_58 = (int)local_a8;
    iStack_54 = local_a8._4_4_;
    iStack_50 = (int)uStack_a0;
    iStack_4c = uStack_a0._4_4_;
    local_68 = (int)local_b8;
    iStack_64 = local_b8._4_4_;
    iStack_60 = (int)uStack_b0;
    iStack_5c = uStack_b0._4_4_;
    local_78 = local_c8;
    iStack_74 = iStack_c4;
    iStack_70 = iStack_c0;
    iStack_6c = iStack_bc;
    if (local_110 == local_120) {
      FUN_1402c4e0d(&local_120);
    }
    ppcStack_118[lVar5 * 9] = (char *)ppcVar11;
    ppcStack_118[lVar5 * 9 + 1] = (char *)ppcVar9;
    ppcVar11 = ppcStack_118 + lVar5 * 9 + 2;
    *(int *)ppcVar11 = local_78;
    *(int *)((longlong)ppcVar11 + 4) = iStack_74;
    *(int *)(ppcVar11 + 1) = iStack_70;
    *(int *)((longlong)ppcVar11 + 0xc) = iStack_6c;
    ppcVar11 = ppcStack_118 + lVar5 * 9 + 4;
    *(int *)ppcVar11 = local_68;
    *(int *)((longlong)ppcVar11 + 4) = iStack_64;
    *(int *)(ppcVar11 + 1) = iStack_60;
    *(int *)((longlong)ppcVar11 + 0xc) = iStack_5c;
    ppcVar11 = ppcStack_118 + lVar5 * 9 + 6;
    *(int *)ppcVar11 = local_58;
    *(int *)((longlong)ppcVar11 + 4) = iStack_54;
    *(int *)(ppcVar11 + 1) = iStack_50;
    *(int *)((longlong)ppcVar11 + 0xc) = iStack_4c;
    ppcStack_118[lVar5 * 9 + 8] = (char *)local_48;
    local_110 = lVar5 + 1;
    unaff_R15 = ppcVar9;
    goto LAB_14029b346;
  }
LAB_14029be4e:
  ppcStack_100 = (char **)FUN_14047d1ba(ppcVar9,pcVar1);
LAB_14029bd20:
  local_108 = -1;
  FUN_1401e7886(&local_120);
  lVar5 = -1;
LAB_14029bd48:
  local_160[0x48] = local_160[0x48] + '\x01';
  ppcVar9 = (char **)FUN_14035240d();
  ppcVar11 = ppcStack_100;
  local_f0[0] = ppcVar9;
  if (lVar5 == -1) {
    if (ppcVar9 != (char **)0x0) {
      FUN_140068999(local_f0);
    }
  }
  else {
    if (ppcVar9 == (char **)0x0) {
      *local_158 = lVar5;
      local_158[1] = (longlong)ppcStack_100;
      local_158[2] = lStack_f8;
      return;
    }
    FUN_1401e7886(&local_108);
    ppcVar11 = ppcVar9;
  }
  param_2 = local_160;
LAB_14029be04:
  lVar5 = FUN_14047d1ba(ppcVar11,param_2);
LAB_14029be09:
  local_158[1] = lVar5;
  *local_158 = -1;
  return;
}


