// FUN_140115828 @ 140115828 size=863

void FUN_140115828(undefined8 *param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined8 ***pppuVar8;
  undefined **ppuVar9;
  bool bVar10;
  undefined1 *unaff_RDI;
  undefined1 *unaff_R12;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined1 local_d9;
  undefined8 local_d8;
  undefined1 *local_d0;
  ulonglong local_c8;
  longlong local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined8 ***local_a8;
  undefined8 local_a0;
  longlong local_98;
  undefined8 local_90;
  undefined8 ***local_88;
  undefined8 local_80;
  longlong local_78;
  undefined8 local_70;
  longlong local_68;
  undefined8 ***local_60;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    uVar6 = 0;
    goto LAB_140115a52;
  }
  if (cVar1 == '\x04') {
    lVar5 = *(longlong *)(param_2 + 0x18);
    if (lVar5 == 0) {
      ppuVar9 = &PTR_s_struct_LogicalPosition_with_2_el_1404eff08;
      lVar5 = 0;
    }
    else {
      lVar2 = *(longlong *)(param_2 + 0x10);
      FUN_1400ea501(&local_a8,lVar2);
      unaff_R12 = (undefined1 *)local_a0;
      if ((int)local_a8 == 1) {
LAB_1401159db:
        local_d0 = (undefined1 *)local_a0;
        goto LAB_140115a29;
      }
      if (lVar5 == 1) {
        ppuVar9 = &PTR_s_struct_LogicalPosition_with_2_el_1404eff08;
        lVar5 = 1;
      }
      else {
        FUN_1400ea501(&local_a8,lVar2 + 0x20);
        if ((int)local_a8 == 1) goto LAB_1401159db;
        if (lVar5 == 2) {
          unaff_XMM6_Da = (undefined4)local_a0;
          unaff_XMM6_Db = (undefined4)((ulonglong)local_a0 >> 0x20);
          goto LAB_140115a44;
        }
        ppuVar9 = &PTR_s_fewer_elements_in_array_140566d90;
      }
    }
LAB_140115b0f:
    local_d0 = (undefined1 *)FUN_140487eb4(lVar5,ppuVar9,&DAT_1405669e0);
  }
  else if (cVar1 == '\x05') {
    local_c0 = *(longlong *)(param_2 + 0x18);
    local_98 = *(longlong *)(param_2 + 8);
    local_90 = *(undefined8 *)(param_2 + 0x10);
    pppuVar8 = (undefined8 ***)(ulonglong)(local_98 != 0);
    local_68 = local_c0;
    if (local_98 == 0) {
      local_68 = 0;
    }
    bVar4 = false;
    local_a0 = 0;
    local_80 = 0;
    local_60 = (undefined8 ***)0x0;
    bVar3 = false;
    local_c8 = 0;
    bVar10 = false;
    local_a8 = pppuVar8;
    local_88 = pppuVar8;
    local_78 = local_98;
    local_70 = local_90;
    while (lVar5 = FUN_14035068d(&local_a8), lVar5 != 0) {
      local_60 = pppuVar8;
      FUN_140115b87(&local_d8,*(undefined8 *)(lVar5 + 8),*(undefined8 *)(lVar5 + 0x10));
      if ((char)local_d8 != '\0') {
        unaff_RDI = local_d0;
      }
      if ((char)local_d8 != '\0') {
        local_d0 = unaff_RDI;
        goto LAB_140115a29;
      }
      pppuVar8 = &local_a8;
      if (local_d8._1_1_ == '\0') {
        if (bVar3) {
          local_b8 = "x";
          goto LAB_140115b23;
        }
        FUN_1400ea4b6(&local_d8);
        if ((char)local_d8 != '\0') goto LAB_140115a29;
        bVar10 = true;
        bVar3 = true;
        unaff_R12 = local_d0;
      }
      else {
        if (local_d8._1_1_ == '\x02') break;
        if (bVar4) {
          local_b8 = "yNotSupportedUnavailable";
LAB_140115b23:
          puVar7 = &DAT_140567f73;
          goto LAB_140115ab7;
        }
        uVar6 = FUN_1400ea4b6(&local_d8);
        if ((char)local_d8 != '\0') goto LAB_140115a29;
        unaff_XMM6_Da = SUB84(local_d0,0);
        unaff_XMM6_Db = (undefined4)((ulonglong)local_d0 >> 0x20);
        local_c8 = CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
        bVar4 = true;
      }
    }
    if (bVar10) {
      if ((local_c8 & 1) != 0) {
        if (local_68 == 0) {
LAB_140115a44:
          param_1[1] = unaff_R12;
          param_1[2] = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
          uVar6 = 1;
          goto LAB_140115a52;
        }
        ppuVar9 = &PTR_s_fewer_elements_in_map_140564728;
        lVar5 = local_c0;
        goto LAB_140115b0f;
      }
      local_d8 = &local_b8;
      local_b8 = "yNotSupportedUnavailable";
      local_b0 = 1;
      local_d0 = &LAB_1402fc805;
      local_d0 = (undefined1 *)FUN_14047d4e4(&DAT_140567f20);
    }
    else {
      local_b8 = "x";
      puVar7 = &DAT_140567f20;
LAB_140115ab7:
      local_d8 = &local_b8;
      local_b0 = 1;
      local_d0 = &LAB_1402fc805;
      local_d0 = (undefined1 *)FUN_14047d4e4(puVar7);
    }
  }
  else {
    local_d0 = (undefined1 *)FUN_14047d3ed(param_2,&local_d9,&DAT_1404f1038);
  }
LAB_140115a29:
  param_1[1] = local_d0;
  uVar6 = 2;
LAB_140115a52:
  *param_1 = uVar6;
  return;
}


