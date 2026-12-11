// FUN_14011443c @ 14011443c size=1905

void FUN_14011443c(undefined8 *param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  char **ppcVar5;
  char **ppcVar6;
  char **ppcVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  char *pcVar11;
  byte unaff_BL;
  char **ppcVar12;
  byte bVar13;
  char **ppcVar14;
  char unaff_DIL;
  char **unaff_R12;
  char **unaff_R13;
  byte bVar15;
  char **local_f0;
  char **local_e8;
  undefined1 local_dd;
  undefined4 local_dc;
  undefined8 local_d8;
  char **local_d0;
  char **local_c8;
  char **local_c0;
  char **local_b8;
  char *local_b0;
  undefined8 local_a8;
  char **local_a0;
  longlong local_98;
  undefined8 local_90;
  char **local_88;
  char **local_80;
  undefined8 local_78;
  char *local_70;
  undefined8 local_68;
  longlong local_60;
  undefined8 local_58;
  longlong local_50;
  char *local_48;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    *param_1 = 2;
    return;
  }
  if (cVar1 != '\x04') {
    if (cVar1 == '\x05') {
      local_98 = *(longlong *)(param_2 + 0x18);
      local_80 = *(char ***)(param_2 + 8);
      local_78 = *(undefined8 *)(param_2 + 0x10);
      local_50 = local_98;
      if (local_80 == (char **)0x0) {
        local_50 = 0;
      }
      pcVar11 = (char *)(ulonglong)(local_80 != (char **)0x0);
      local_88 = (char **)0x0;
      local_68 = 0;
      local_48 = (char *)0x0;
      unaff_DIL = -2;
      ppcVar12 = (char **)0x2;
      local_b8._0_1_ = 2;
      local_e8 = (char **)0xffffffffffffffff;
      unaff_R13 = (char **)&local_d8;
      bVar15 = 2;
      local_90 = (char **)pcVar11;
      local_70 = pcVar11;
      local_60 = (longlong)local_80;
      local_58 = local_78;
LAB_1401144e9:
      bVar13 = 0;
LAB_1401144eb:
      lVar4 = FUN_14035068d(&local_90);
      if (lVar4 == 0) {
switchD_140114598_default:
        if (local_e8 == (char **)0xffffffffffffffff) {
          local_d8 = &local_b0;
          local_b0 = "effects";
          local_a8 = 7;
          uVar9 = SUB84(&local_d8,0);
          local_d0 = (char **)&LAB_1402fc805;
          ppcVar7 = (char **)&DAT_140567f20;
          local_d0 = (char **)FUN_14047d4e4();
          goto LAB_140114a48;
        }
        cVar1 = -1;
        if (unaff_DIL != -2) {
          cVar1 = unaff_DIL;
        }
        unaff_DIL = cVar1;
        ppcVar14 = (char **)0x0;
        if (ppcVar12 != (char **)0x2) {
          ppcVar14 = ppcVar12;
        }
        if (bVar15 == 2) {
          bVar15 = 0;
        }
        unaff_R13 = (char **)(ulonglong)(byte)local_b8;
        if ((byte)local_b8 == 2) {
          unaff_R13 = (char **)0x0;
        }
        local_90._1_1_ = bVar15;
        if (local_50 != 0) {
          ppcVar6 = (char **)FUN_140487eb4(local_98,&PTR_s_fewer_elements_in_map_140564728,
                                           &DAT_1405669e0);
          FUN_1400011d8(local_e8,local_f0,1,1);
          ppcVar14 = (char **)0x2;
          goto LAB_14011480c;
        }
        ppcVar6 = local_a0;
        goto LAB_140114802;
      }
      local_48 = pcVar11;
      FUN_1401156cb(unaff_R13,*(undefined8 *)(lVar4 + 8),*(undefined8 *)(lVar4 + 0x10));
      pcVar11 = local_48;
      ppcVar5 = (char **)(ulonglong)bVar13;
      ppcVar7 = ppcVar5;
      ppcVar6 = local_d0;
      if ((char)local_d8 != '\0') {
LAB_140114944:
        bVar15 = (byte)ppcVar12;
        if (local_e8 == (char **)0xffffffffffffffff) goto LAB_140114968;
        goto LAB_140114954;
      }
      ppcVar7 = unaff_R13;
      if ((char)((ulonglong)local_d8 >> 8) == '\x01') {
        if (unaff_DIL != -2) {
          local_b0 = "state";
LAB_1401149dc:
          local_a8 = 5;
          goto LAB_1401149ec;
        }
        local_48 = (char *)0x0;
        if (pcVar11 != (char *)0x0) {
          ppcVar5 = (char **)FUN_140114bad();
          if ((char)local_d8 != '\0') goto LAB_14011493f;
          bVar13 = 1;
          unaff_DIL = local_d8._1_1_;
          goto LAB_1401144eb;
        }
        ppcVar7 = (char **)&DAT_140566f08;
        ppcVar5 = (char **)FUN_14047d27a(&DAT_140566f08,0x10);
        local_d0 = ppcVar5;
      }
      else {
        switch((ulonglong)local_d8 >> 8 & 0xff) {
        case 0:
          goto switchD_140114598_caseD_0;
        case 1:
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        case 2:
          if (ppcVar12 != (char **)0x2) {
            local_b0 = "radius";
            local_a8 = 6;
LAB_1401149ec:
            local_d8 = &local_b0;
            local_d0 = (char **)&LAB_1402fc805;
            ppcVar7 = (char **)&DAT_140567f73;
            ppcVar5 = (char **)FUN_14047d4e4();
            ppcVar6 = ppcVar5;
            goto LAB_140114944;
          }
          pcVar11 = (char *)&local_90;
          ppcVar5 = (char **)FUN_1401129f0();
          ppcVar12 = local_d8;
          if (local_d8 == (char **)0x2) break;
          local_a0 = local_d0;
          bVar13 = 2;
          goto LAB_1401144eb;
        case 3:
          if (bVar15 != 2) {
            local_b0 = "color";
            goto LAB_1401149dc;
          }
          pcVar11 = (char *)&local_90;
          ppcVar5 = (char **)FUN_140112ada();
          if ((char)local_d8 == '\0') {
            local_dc = local_d8._2_4_;
            bVar13 = 3;
            bVar15 = local_d8._1_1_;
            goto LAB_1401144eb;
          }
          break;
        case 4:
          if ((byte)local_b8 != 2) {
            local_b0 = "interactive";
            local_a8 = 0xb;
            goto LAB_1401149ec;
          }
          pcVar11 = (char *)&local_90;
          ppcVar5 = (char **)FUN_14011291b();
          if ((char)local_d8 == '\0') {
            local_b8._0_1_ = local_d8._1_1_;
            bVar13 = 4;
            goto LAB_1401144eb;
          }
          break;
        default:
          goto switchD_140114598_default;
        }
      }
LAB_14011493f:
      ppcVar6 = local_d0;
      goto LAB_140114944;
    }
    local_88 = (char **)FUN_14047d3ed(param_2,&local_dd,&DAT_1404f0ff8);
    goto LAB_140114973;
  }
  lVar4 = *(longlong *)(param_2 + 0x10);
  lVar2 = *(longlong *)(param_2 + 0x18);
  local_d0 = (char **)(lVar2 * 0x20 + lVar4);
  if (lVar2 == 0) {
    local_dc = 0x404f0170;
    ppcVar12 = (char **)0x0;
    local_f0 = (char **)FUN_140487eb4(0,&PTR_s_struct_WindowEffectsConfig_with_5_1404f0170,
                                      &DAT_1405669e0);
    local_c0 = ppcVar12;
    local_e8 = unaff_R12;
    local_88 = local_f0;
    local_90._1_1_ = unaff_BL;
  }
  else {
    ppcVar12 = (char **)&local_90;
    ppcVar7 = ppcVar12;
    lVar10 = lVar4;
    FUN_140114dcc();
    local_f0 = local_88;
    local_e8 = local_90;
    uVar9 = (int)lVar10;
    if (local_90 == (char **)0xffffffffffffffff) goto LAB_14011481a;
    if (lVar2 == 1) {
      local_88 = (char **)FUN_140487eb4(1,&PTR_s_struct_WindowEffectsConfig_with_5_1404f0170,
                                        &DAT_1405669e0);
LAB_1401148be:
      local_90._1_1_ = (byte)ppcVar12;
    }
    else {
      local_c0 = local_80;
      local_d8 = (char **)(lVar4 + 0x40);
      FUN_140114bad(&local_90,lVar4 + 0x20);
      if ((char)local_90 != '\0') goto LAB_1401148be;
      unaff_DIL = local_90._1_1_;
      FUN_1401157a6(&local_90,&local_d8);
      ppcVar6 = local_88;
      ppcVar14 = local_90;
      ppcVar7 = local_d8;
      if (local_90 == (char **)0xffffffffffffffff) goto LAB_1401148be;
      if ((int)local_90 == 2) {
        uVar8 = 2;
LAB_1401149c8:
        local_88 = (char **)FUN_140487eb4(uVar8,&PTR_s_struct_WindowEffectsConfig_with_5_1404f0170,
                                          &DAT_1405669e0);
        goto LAB_1401148be;
      }
      if (local_d8 == local_d0) {
LAB_1401149b5:
        uVar8 = 3;
        goto LAB_1401149c8;
      }
      local_b8 = local_d0;
      unaff_R13 = (char **)&local_90;
      FUN_140112f4e(unaff_R13,local_d8);
      if ((char)local_90 != '\0') goto LAB_1401148be;
      ppcVar12 = (char **)(ulonglong)local_90._1_1_;
      if (local_90._1_1_ == 2) goto LAB_1401149b5;
      ppcVar12 = ppcVar7 + 4;
      local_dc = local_90._2_4_;
      if (ppcVar12 == local_b8) {
        unaff_R13 = (char **)0x0;
LAB_140114802:
LAB_14011480c:
        local_88 = ppcVar6;
        goto LAB_14011496d;
      }
      if (*(char *)ppcVar12 == '\x01') {
        unaff_R13 = (char **)(ulonglong)*(byte *)((longlong)ppcVar7 + 0x21);
        if (local_b8 != ppcVar7 + 8) {
          ppcVar6 = (char **)FUN_140487eb4(lVar2,&PTR_s_fewer_elements_in_array_140566d90,
                                           &DAT_1405669e0);
          FUN_1400011d8(local_e8,local_f0,1,1);
          ppcVar14 = (char **)0x2;
        }
        goto LAB_14011480c;
      }
      local_88 = (char **)FUN_14047d3ed(ppcVar12,&local_dd,&DAT_140566e98);
    }
    ppcVar12 = local_e8;
    ppcVar7 = local_f0;
    local_f0 = (char **)FUN_1400011d8(local_e8,local_f0,1,1);
    local_dc = SUB84(ppcVar7,0);
    local_c0 = ppcVar12;
  }
  ppcVar14 = (char **)0x2;
  goto LAB_14011496d;
switchD_140114598_caseD_0:
  if (local_e8 != (char **)0xffffffffffffffff) {
    local_d8 = &local_b0;
    local_b0 = "effects";
    local_a8 = 7;
    local_d0 = (char **)&LAB_1402fc805;
    ppcVar6 = (char **)FUN_14047d4e4(&DAT_140567f73);
LAB_140114954:
    ppcVar7 = local_e8;
    ppcVar5 = (char **)FUN_1400011d8(local_e8,local_f0,1,1);
    bVar15 = (byte)ppcVar12;
LAB_140114968:
    local_90._1_1_ = bVar15;
    local_dc = SUB84(local_f0,0);
    ppcVar14 = (char **)0x2;
    local_f0 = ppcVar5;
    local_c0 = ppcVar7;
    local_88 = ppcVar6;
    goto LAB_14011496d;
  }
  local_48 = (char *)0x0;
  if (pcVar11 != (char *)0x0) {
    FUN_140114dcc(unaff_R13);
    ppcVar7 = local_d8;
    if (local_d8 == (char **)0xffffffffffffffff) goto LAB_140114a43;
    local_f0 = local_d0;
    local_c0 = local_c8;
    local_e8 = local_d8;
    goto LAB_1401144e9;
  }
  ppcVar7 = (char **)&DAT_140566f08;
  pcVar11 = &DAT_00000010;
  local_d0 = (char **)FUN_14047d27a();
LAB_140114a43:
  uVar9 = SUB84(pcVar11,0);
LAB_140114a48:
  local_f0 = local_d0;
LAB_14011481a:
  local_dc = uVar9;
  local_c0 = ppcVar7;
  local_90._1_1_ = (byte)ppcVar12;
  ppcVar14 = (char **)0x2;
  local_88 = local_f0;
LAB_14011496d:
  if (ppcVar14 != (char **)0x2) {
    *param_1 = ppcVar14;
    param_1[1] = local_88;
    param_1[2] = local_e8;
    param_1[3] = local_f0;
    param_1[4] = local_c0;
    *(byte *)(param_1 + 5) = local_90._1_1_;
    *(undefined4 *)((longlong)param_1 + 0x29) = local_dc;
    *(char *)((longlong)param_1 + 0x2d) = (char)unaff_R13;
    *(char *)((longlong)param_1 + 0x2e) = unaff_DIL;
    return;
  }
LAB_140114973:
  param_1[1] = local_88;
  *param_1 = 0xffffffffffffffff;
  return;
}


