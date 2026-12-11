// FUN_1400e9d9a @ 1400e9d9a size=1403

void FUN_1400e9d9a(undefined4 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined **ppuVar10;
  undefined4 unaff_EDI;
  bool bVar11;
  bool bVar12;
  undefined1 *unaff_R15;
  bool bVar13;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined1 local_d9;
  undefined8 local_d8;
  undefined1 *local_d0;
  char *local_c8;
  undefined8 local_c0;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  longlong local_80;
  undefined8 local_78;
  longlong local_70;
  undefined8 *local_68;
  longlong local_60;
  
  plVar1 = (longlong *)*param_2;
  lVar7 = param_2[1];
  pcVar2 = (char *)param_2[2];
  if (lVar7 == 8) {
    if (*plVar1 != 0x6c61636973796850) goto LAB_1400ea255;
    if (pcVar2 == (char *)0x0) goto LAB_1400ea26c;
    if (*pcVar2 == '\x04') {
      lVar7 = *(longlong *)(pcVar2 + 0x18);
      if (lVar7 != 0) {
        lVar6 = *(longlong *)(pcVar2 + 0x10);
        FUN_1400ea3ad(&local_b0,lVar6);
        if ((int)local_b0 != 1) {
          if (lVar7 == 1) {
            ppuVar10 = &PTR_s_struct_PhysicalPosition_with_2_e_1404eff40;
            goto LAB_1400ea21d;
          }
          uVar5 = local_b0._4_4_;
          FUN_1400ea3ad(&local_b0,lVar6 + 0x20);
          if ((char)local_b0 == '\0') {
            if (lVar7 == 2) {
LAB_1400ea16e:
              param_1[1] = uVar5;
              param_1[2] = local_b0._4_4_;
              uVar5 = 0;
              goto LAB_1400ea237;
            }
            goto LAB_1400ea2e4;
          }
        }
        goto LAB_1400ea10e;
      }
      ppuVar10 = &PTR_s_struct_PhysicalPosition_with_2_e_1404eff40;
LAB_1400ea202:
      lVar7 = 0;
      goto LAB_1400ea229;
    }
    if (*pcVar2 != '\x05') {
      puVar8 = &DAT_1404f0f58;
      goto LAB_1400ea299;
    }
    local_60 = *(longlong *)(pcVar2 + 0x18);
    local_a0 = *(longlong *)(pcVar2 + 8);
    local_98 = *(undefined8 *)(pcVar2 + 0x10);
    local_b0 = (undefined8 *)(ulonglong)(local_a0 != 0);
    local_70 = local_60;
    if (local_a0 == 0) {
      local_70 = 0;
    }
    bVar12 = false;
    local_a8 = 0;
    local_88 = 0;
    local_68 = (undefined8 *)0x0;
    bVar3 = false;
    bVar4 = false;
    bVar11 = false;
    local_90 = local_b0;
    local_80 = local_a0;
    local_78 = local_98;
    do {
      while( true ) {
        FUN_1400ea315(&local_d8,&local_b0);
        if ((char)local_d8 == '\x01') goto LAB_1400ea22e;
        if (local_d8._1_1_ == '\x02') break;
        if (local_d8._1_1_ == '\0') {
          if (bVar4) goto LAB_1400ea2a5;
          FUN_1400ea363(&local_d8,&local_b0);
          if ((char)local_d8 != '\0') goto LAB_1400ea22e;
          local_b4 = local_d8._4_4_;
          bVar11 = true;
          bVar4 = true;
        }
        else {
          if (local_d8._1_1_ != '\x01') {
            if (!bVar11) goto LAB_1400ea1b1;
            if (!bVar12) goto LAB_1400ea1ba;
            if (local_70 == 0) {
              local_b0._4_4_ = unaff_EDI;
              uVar5 = local_b4;
              goto LAB_1400ea16e;
            }
            ppuVar10 = &PTR_s_fewer_elements_in_map_140564728;
            lVar7 = local_60;
            goto LAB_1400ea229;
          }
          if (bVar3) goto LAB_1400ea2ae;
          FUN_1400ea363(&local_d8,&local_b0);
          if ((char)local_d8 != '\0') goto LAB_1400ea22e;
          bVar12 = true;
          bVar3 = true;
          unaff_EDI = local_d8._4_4_;
        }
      }
      bVar13 = local_68 != (undefined8 *)0x0;
      local_68 = (undefined8 *)0x0;
    } while (bVar13);
LAB_1400ea19e:
    local_68 = (undefined8 *)0x0;
    local_d0 = (undefined1 *)FUN_14047d27a(&DAT_140566f08,0x10);
  }
  else if ((lVar7 == 7) &&
          (*(int *)((longlong)plVar1 + 3) == 0x6c616369 && (int)*plVar1 == 0x69676f4c)) {
    if (pcVar2 == (char *)0x0) {
LAB_1400ea26c:
      local_b0 = (undefined8 *)CONCAT71(local_b0._1_7_,0xd);
      local_d0 = (undefined1 *)
                 FUN_14047d48c(&local_b0,&PTR_s_newtype_varianttuple_variantstru_1404f0ce8,
                               &DAT_1405669e0);
      goto LAB_1400ea22e;
    }
    if (*pcVar2 != '\x04') {
      if (*pcVar2 == '\x05') {
        lVar7 = *(longlong *)(pcVar2 + 0x18);
        local_a0 = *(longlong *)(pcVar2 + 8);
        local_98 = *(undefined8 *)(pcVar2 + 0x10);
        local_b0 = (undefined8 *)(ulonglong)(local_a0 != 0);
        local_70 = lVar7;
        if (local_a0 == 0) {
          local_70 = 0;
        }
        bVar3 = false;
        local_a8 = 0;
        local_88 = 0;
        local_68 = (undefined8 *)0x0;
        bVar4 = false;
        bVar11 = false;
        bVar12 = false;
        puVar9 = local_b0;
        local_90 = local_b0;
        local_80 = local_a0;
        local_78 = local_98;
LAB_1400e9fa0:
        do {
          lVar6 = FUN_14035068d(&local_b0);
          if (lVar6 == 0) {
            if (!bVar12) goto LAB_1400ea1b1;
            if (!bVar11) goto LAB_1400ea1ba;
            if (local_70 == 0) goto LAB_1400ea18b;
            ppuVar10 = &PTR_s_fewer_elements_in_map_140564728;
            goto LAB_1400ea229;
          }
          if (*(longlong *)(lVar6 + 0x10) == 1) {
            local_68 = puVar9;
            if (**(char **)(lVar6 + 8) == 'x') {
              if (bVar4) goto LAB_1400ea2a5;
              puVar9 = &local_b0;
              FUN_1400ea4b6(&local_d8);
              if ((char)local_d8 != '\0') goto LAB_1400ea22e;
              bVar12 = true;
              bVar4 = true;
              unaff_R15 = local_d0;
              goto LAB_1400e9fa0;
            }
            if (**(char **)(lVar6 + 8) == 'y') {
              if (bVar3) goto LAB_1400ea2ae;
              puVar9 = &local_b0;
              FUN_1400ea4b6(&local_d8);
              if ((char)local_d8 != '\0') goto LAB_1400ea22e;
              unaff_XMM6_Da = SUB84(local_d0,0);
              unaff_XMM6_Db = (undefined4)((ulonglong)local_d0 >> 0x20);
              bVar11 = true;
              bVar3 = true;
              goto LAB_1400e9fa0;
            }
          }
          local_68 = (undefined8 *)0x0;
        } while (puVar9 != (undefined8 *)0x0);
        goto LAB_1400ea19e;
      }
      puVar8 = &DAT_1404f0f18;
LAB_1400ea299:
      local_d0 = (undefined1 *)FUN_14047d3ed(pcVar2,&local_d9,puVar8);
      goto LAB_1400ea22e;
    }
    lVar7 = *(longlong *)(pcVar2 + 0x18);
    if (lVar7 == 0) {
      ppuVar10 = &PTR_s_struct_LogicalPosition_with_2_el_1404eff08;
      goto LAB_1400ea202;
    }
    lVar6 = *(longlong *)(pcVar2 + 0x10);
    FUN_1400ea501(&local_b0,lVar6);
    unaff_R15 = (undefined1 *)local_a8;
    if ((int)local_b0 == 1) {
LAB_1400ea10e:
      local_d0 = (undefined1 *)local_a8;
    }
    else {
      if (lVar7 == 1) {
        ppuVar10 = &PTR_s_struct_LogicalPosition_with_2_el_1404eff08;
LAB_1400ea21d:
        lVar7 = 1;
      }
      else {
        FUN_1400ea501(&local_b0,lVar6 + 0x20);
        if ((int)local_b0 == 1) goto LAB_1400ea10e;
        if (lVar7 == 2) {
          unaff_XMM6_Da = (undefined4)local_a8;
          unaff_XMM6_Db = (undefined4)((ulonglong)local_a8 >> 0x20);
LAB_1400ea18b:
          *(undefined1 **)(param_1 + 2) = unaff_R15;
          *(ulonglong *)(param_1 + 4) = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
          uVar5 = 1;
          goto LAB_1400ea237;
        }
LAB_1400ea2e4:
        ppuVar10 = &PTR_s_fewer_elements_in_array_140566d90;
      }
LAB_1400ea229:
      local_d0 = (undefined1 *)FUN_140487eb4(lVar7,ppuVar10,&DAT_1405669e0);
    }
  }
  else {
LAB_1400ea255:
    local_d0 = (undefined1 *)FUN_140487f00(plVar1,lVar7,&PTR_s_Physical_1404ed4f0,2);
  }
  goto LAB_1400ea22e;
LAB_1400ea1b1:
  local_c8 = "x";
  goto LAB_1400ea1c1;
LAB_1400ea1ba:
  local_c8 = "yNotSupportedUnavailable";
LAB_1400ea1c1:
  puVar8 = &DAT_140567f20;
  goto LAB_1400ea1eb;
LAB_1400ea2a5:
  local_c8 = "x";
  goto LAB_1400ea2b5;
LAB_1400ea2ae:
  local_c8 = "yNotSupportedUnavailable";
LAB_1400ea2b5:
  puVar8 = &DAT_140567f73;
LAB_1400ea1eb:
  local_d8 = &local_c8;
  local_c0 = 1;
  local_d0 = &LAB_1402fc805;
  local_d0 = (undefined1 *)FUN_14047d4e4(puVar8);
LAB_1400ea22e:
  *(undefined1 **)(param_1 + 2) = local_d0;
  uVar5 = 2;
LAB_1400ea237:
  *param_1 = uVar5;
  return;
}


