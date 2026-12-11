// FUN_1401360dd @ 1401360dd size=1617

void FUN_1401360dd(undefined4 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  char *pcVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined **ppuVar12;
  undefined1 *unaff_RDI;
  bool bVar13;
  longlong lVar14;
  bool bVar15;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined1 local_e9;
  undefined8 local_e8;
  undefined1 *local_e0;
  ulonglong local_d8;
  undefined4 local_cc;
  longlong local_c8;
  longlong local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  longlong local_78;
  undefined8 local_70;
  longlong local_68;
  undefined8 *local_60;
  
  plVar1 = (longlong *)*param_2;
  lVar7 = param_2[1];
  pcVar2 = (char *)param_2[2];
  if (lVar7 != 8) {
    if ((lVar7 != 7) || (*(int *)((longlong)plVar1 + 3) != 0x6c616369 || (int)*plVar1 != 0x69676f4c)
       ) goto LAB_14013665d;
    if (pcVar2 == (char *)0x0) goto LAB_140136678;
    if (*pcVar2 == '\x04') {
      lVar7 = *(longlong *)(pcVar2 + 0x18);
      if (lVar7 != 0) {
        lVar3 = *(longlong *)(pcVar2 + 0x10);
        FUN_1400ea501(&local_a8,lVar3);
        lVar14 = local_a0;
        if ((int)local_a8 != 1) {
          if (lVar7 == 1) {
            ppuVar12 = &PTR_s_struct_LogicalSize_with_2_elemen_1404eff78;
            goto LAB_140136622;
          }
          FUN_1400ea501(&local_a8,lVar3 + 0x20);
          if ((int)local_a8 != 1) {
            if (lVar7 == 2) {
              unaff_XMM6_Da = (undefined4)local_a0;
              unaff_XMM6_Db = (undefined4)((ulonglong)local_a0 >> 0x20);
LAB_140136579:
              *(longlong *)(param_1 + 2) = lVar14;
              *(ulonglong *)(param_1 + 4) = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
              uVar6 = 1;
              goto LAB_14013663f;
            }
            goto LAB_140136718;
          }
        }
        goto LAB_1401364da;
      }
      ppuVar12 = &PTR_s_struct_LogicalSize_with_2_elemen_1404eff78;
LAB_1401365ed:
      lVar7 = 0;
      goto LAB_14013662e;
    }
    if (*pcVar2 != '\x05') {
      puVar9 = &DAT_1404f0f78;
      goto LAB_1401366a5;
    }
    local_c0 = *(longlong *)(pcVar2 + 0x18);
    local_98 = *(longlong *)(pcVar2 + 8);
    local_90 = *(undefined8 *)(pcVar2 + 0x10);
    puVar10 = (undefined8 *)(ulonglong)(local_98 != 0);
    local_68 = local_c0;
    if (local_98 == 0) {
      local_68 = 0;
    }
    bVar4 = false;
    local_a0 = 0;
    local_80 = 0;
    local_60 = (undefined8 *)0x0;
    local_d8 = 0;
    bVar13 = false;
    bVar5 = false;
    local_a8 = puVar10;
    local_88 = puVar10;
    local_78 = local_98;
    local_70 = local_90;
LAB_140136335:
    do {
      lVar7 = FUN_14035068d(&local_a8);
      if (lVar7 == 0) {
        if (!bVar5) goto LAB_14013658c;
LAB_140136540:
        if (!bVar13) goto LAB_1401365a5;
        lVar14 = local_c8;
        if (local_68 == 0) goto LAB_140136579;
        ppuVar12 = &PTR_s_fewer_elements_in_map_140564728;
        lVar7 = local_c0;
        goto LAB_14013662e;
      }
      puVar11 = *(undefined8 **)(lVar7 + 8);
      local_60 = puVar10;
      FUN_140136790(&local_e8,puVar11,*(undefined8 *)(lVar7 + 0x10));
      if ((char)local_e8 != '\0') {
        unaff_RDI = local_e0;
      }
      if ((char)local_e8 != '\0') {
        local_e0 = unaff_RDI;
        goto LAB_140136636;
      }
      if (local_e8._1_1_ != '\x02') {
        puVar10 = &local_a8;
        if (local_e8._1_1_ == '\0') {
          if (local_d8 != 0) goto LAB_1401366ca;
          FUN_1400ea4b6(&local_e8);
          if ((char)local_e8 != '\0') goto LAB_1401365f8;
          local_c8 = (longlong)local_e0;
          bVar5 = true;
          local_d8 = 1;
        }
        else {
          if (local_e8._1_1_ != '\x01') {
            if (bVar5) goto LAB_140136540;
            goto LAB_14013658c;
          }
          if (bVar4) goto LAB_1401366b1;
          FUN_1400ea4b6(&local_e8);
          if ((char)local_e8 != '\0') goto LAB_1401365f8;
          unaff_XMM6_Da = SUB84(local_e0,0);
          unaff_XMM6_Db = (undefined4)((ulonglong)local_e0 >> 0x20);
          bVar13 = true;
          bVar4 = true;
        }
        goto LAB_140136335;
      }
      bVar15 = local_60 != (undefined8 *)0x0;
      local_60 = (undefined8 *)0x0;
      puVar10 = puVar11;
    } while (bVar15);
LAB_1401365ff:
    local_60 = (undefined8 *)0x0;
    local_e0 = (undefined1 *)FUN_14047d27a(&DAT_140566f08,0x10);
    goto LAB_140136633;
  }
  if (*plVar1 == 0x6c61636973796850) {
    if (pcVar2 == (char *)0x0) {
LAB_140136678:
      local_a8 = (undefined8 *)CONCAT71(local_a8._1_7_,0xd);
      local_e0 = (undefined1 *)
                 FUN_14047d48c(&local_a8,&PTR_s_newtype_varianttuple_variantstru_1404f0ce8,
                               &DAT_1405669e0);
      goto LAB_140136633;
    }
    if (*pcVar2 != '\x04') {
      if (*pcVar2 != '\x05') {
        puVar9 = &DAT_1404f0f98;
LAB_1401366a5:
        local_e0 = (undefined1 *)FUN_14047d3ed(pcVar2,&local_e9,puVar9);
        goto LAB_140136633;
      }
      local_c8 = *(longlong *)(pcVar2 + 0x18);
      local_98 = *(longlong *)(pcVar2 + 8);
      local_90 = *(undefined8 *)(pcVar2 + 0x10);
      local_a8 = (undefined8 *)(ulonglong)(local_98 != 0);
      local_68 = local_c8;
      if (local_98 == 0) {
        local_68 = 0;
      }
      bVar13 = false;
      local_a0 = 0;
      local_80 = 0;
      local_60 = (undefined8 *)0x0;
      local_d8 = local_d8 & 0xffffffff00000000;
      bVar4 = false;
      bVar5 = false;
      puVar10 = local_a8;
      local_88 = local_a8;
      local_78 = local_98;
      local_70 = local_90;
LAB_1401361a4:
      lVar7 = FUN_14035068d(&local_a8);
      if (lVar7 == 0) {
        if (!bVar5) goto LAB_14013658c;
LAB_14013650e:
        if (!bVar13) goto LAB_1401365a5;
        if (local_68 != 0) {
          ppuVar12 = &PTR_s_fewer_elements_in_map_140564728;
          lVar7 = local_c8;
          goto LAB_14013662e;
        }
        uVar6 = local_cc;
        goto LAB_140136529;
      }
      puVar11 = *(undefined8 **)(lVar7 + 8);
      local_60 = puVar10;
      FUN_140136790(&local_e8,puVar11,*(undefined8 *)(lVar7 + 0x10));
      if ((char)local_e8 != '\0') goto LAB_140136636;
      if (local_e8._1_1_ == '\x02') {
        bVar15 = local_60 == (undefined8 *)0x0;
        local_60 = (undefined8 *)0x0;
        puVar10 = puVar11;
        if (bVar15) goto LAB_1401365ff;
        goto LAB_1401361a4;
      }
      puVar10 = &local_a8;
      if (local_e8._1_1_ == '\0') {
        if (bVar4) goto LAB_1401366ca;
        FUN_14013672e(&local_e8);
        if ((char)local_e8 != '\0') goto LAB_1401365f8;
        local_cc = local_e8._4_4_;
        bVar5 = true;
        bVar4 = true;
        goto LAB_1401361a4;
      }
      if (local_e8._1_1_ == '\x01') {
        if ((int)local_d8 != 0) goto LAB_1401366b1;
        FUN_14013672e(&local_e8);
        if ((char)local_e8 != '\0') goto LAB_1401365f8;
        local_c0 = CONCAT44(local_c0._4_4_,local_e8._4_4_);
        bVar13 = true;
        local_d8 = CONCAT44(local_d8._4_4_,1);
        goto LAB_1401361a4;
      }
      if (bVar5) goto LAB_14013650e;
LAB_14013658c:
      local_b8 = "width";
      local_b0 = 5;
      goto LAB_1401365bc;
    }
    lVar7 = *(longlong *)(pcVar2 + 0x18);
    if (lVar7 == 0) {
      ppuVar12 = &PTR_s_struct_PhysicalSize_with_2_eleme_1404effb0;
      goto LAB_1401365ed;
    }
    lVar3 = *(longlong *)(pcVar2 + 0x10);
    FUN_1400d2d87(&local_a8,lVar3);
    if ((int)local_a8 != 1) {
      if (lVar7 == 1) {
        ppuVar12 = &PTR_s_struct_PhysicalSize_with_2_eleme_1404effb0;
LAB_140136622:
        lVar7 = 1;
      }
      else {
        uVar6 = local_a8._4_4_;
        FUN_1400d2d87(&local_a8,lVar3 + 0x20);
        if ((char)local_a8 != '\0') goto LAB_1401364da;
        if (lVar7 == 2) {
          local_c0._0_4_ = local_a8._4_4_;
LAB_140136529:
          param_1[1] = uVar6;
          param_1[2] = (undefined4)local_c0;
          uVar6 = 0;
          goto LAB_14013663f;
        }
LAB_140136718:
        ppuVar12 = &PTR_s_fewer_elements_in_array_140566d90;
      }
LAB_14013662e:
      local_e0 = (undefined1 *)FUN_140487eb4(lVar7,ppuVar12,&DAT_1405669e0);
      goto LAB_140136633;
    }
LAB_1401364da:
    local_e0 = (undefined1 *)local_a0;
    goto LAB_140136636;
  }
LAB_14013665d:
  uVar8 = FUN_140487f00(plVar1,lVar7,&PTR_s_Physical_1404ed4f0,2);
  *(undefined8 *)(param_1 + 2) = uVar8;
  goto LAB_14013663a;
LAB_1401365a5:
  local_b8 = "height";
  local_b0 = 6;
LAB_1401365bc:
  puVar9 = &DAT_140567f20;
  goto LAB_1401365d6;
LAB_1401366b1:
  local_b8 = "height";
  local_b0 = 6;
  goto LAB_1401366e1;
LAB_1401365f8:
  goto LAB_140136636;
LAB_1401366ca:
  local_b8 = "width";
  local_b0 = 5;
LAB_1401366e1:
  puVar9 = &DAT_140567f73;
LAB_1401365d6:
  local_e8 = &local_b8;
  local_e0 = &LAB_1402fc805;
  local_e0 = (undefined1 *)FUN_14047d4e4(puVar9);
LAB_140136633:
LAB_140136636:
  *(undefined1 **)(param_1 + 2) = local_e0;
LAB_14013663a:
  uVar6 = 2;
LAB_14013663f:
  *param_1 = uVar6;
  return;
}


