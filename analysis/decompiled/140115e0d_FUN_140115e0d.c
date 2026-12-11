// FUN_140115e0d @ 140115e0d size=992

void FUN_140115e0d(undefined4 *param_1,char *param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined *puVar11;
  undefined **ppuVar12;
  undefined8 uVar13;
  undefined4 unaff_R13D;
  bool bVar14;
  undefined1 local_99;
  undefined8 local_98;
  ulonglong local_90;
  uint local_88;
  uint local_84;
  undefined8 local_80;
  undefined1 *local_78;
  undefined8 local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  longlong lStack_50;
  undefined4 local_44;
  
  if (*param_2 == '\x14') {
    lVar10 = *(longlong *)(param_2 + 0x18);
    if (lVar10 == 0) {
      ppuVar12 = &PTR_s_struct_PreventOverflowMargin_wit_1404f01b0;
      puVar11 = &DAT_1405669e0;
      lVar10 = 0;
    }
    else {
      lVar3 = *(longlong *)(param_2 + 0x10);
      FUN_140116228(&local_68,lVar3);
      if ((int)local_68 == 1) {
LAB_140116053:
        local_78 = local_60;
        goto LAB_140116131;
      }
      if (lVar10 == 1) {
        ppuVar12 = &PTR_s_struct_PreventOverflowMargin_wit_1404f01b0;
        puVar11 = &DAT_1405669e0;
        lVar10 = 1;
      }
      else {
        uVar7 = local_68._4_4_;
        FUN_140116228(&local_68,lVar3 + 0x20);
        if ((char)local_68 != '\0') goto LAB_140116053;
        param_1[1] = uVar7;
        param_1[2] = local_68._4_4_;
        uVar7 = 0;
        if (lVar10 == 2) goto LAB_14011613a;
        lVar10 = (lVar10 + 0x7fffffffffffffeU & 0x7ffffffffffffff) + 2;
        ppuVar12 = (undefined **)&local_68;
        local_68 = (undefined1 *)0x2;
        puVar11 = &DAT_14053fe38;
      }
    }
    local_78 = (undefined1 *)FUN_140487eb4(lVar10,ppuVar12,puVar11);
  }
  else {
    if (*param_2 != '\x15') {
      uVar9 = FUN_1404738f1(param_2,&local_99,&DAT_1404f09a8);
      *(undefined8 *)(param_1 + 2) = uVar9;
      *param_1 = 1;
      return;
    }
    lVar10 = *(longlong *)(param_2 + 0x18);
    local_60 = *(undefined1 **)(param_2 + 0x10) + lVar10 * 0x40;
    local_58 = (undefined1 *)0x0;
    lStack_50 = 0;
    if (lVar10 != 0) {
      bVar4 = false;
      local_84 = (uint)CONCAT71((int7)((ulonglong)lVar10 >> 8),1);
      local_88 = 0;
      bVar14 = false;
      local_68 = *(undefined1 **)(param_2 + 0x10);
LAB_140115e89:
      do {
        puVar1 = local_68 + 0x40;
        local_58 = local_68 + 0x20;
        lStack_50 = lStack_50 + 1;
        switch(*local_68) {
        case 1:
          bVar2 = local_68[1];
          uVar8 = (ulonglong)bVar2;
          if (bVar2 == 0) {
LAB_140115f3b:
            local_98 = (char *)((ulonglong)local_98._2_6_ << 0x10);
            goto LAB_140115f40;
          }
          if (bVar2 == 1) goto LAB_140115f22;
LAB_140115ec4:
          local_80 = (undefined8 *)CONCAT71(local_80._1_7_,1);
          local_78 = (undefined1 *)uVar8;
          local_68 = puVar1;
          local_90 = FUN_14047ddfa(&local_80,&DAT_1404efc68,&DAT_1405669e0);
          uVar6 = 1;
          break;
        default:
          puVar5 = local_68;
          local_68 = puVar1;
          local_90 = FUN_1404738f1(puVar5,&local_99,&DAT_1404f0ac8);
          local_98 = (char *)CONCAT71(local_98._1_7_,1);
          goto LAB_140115f46;
        case 4:
          uVar8 = *(ulonglong *)(local_68 + 8);
          if (uVar8 == 0) goto LAB_140115f3b;
          if (uVar8 != 1) goto LAB_140115ec4;
LAB_140115f22:
          local_98 = (char *)CONCAT62(local_98._2_6_,0x100);
LAB_140115f40:
          uVar6 = 0;
          local_68 = puVar1;
          break;
        case 0xc:
          uVar9 = *(undefined8 *)(local_68 + 0x10);
          uVar13 = *(undefined8 *)(local_68 + 0x18);
          goto LAB_140115f31;
        case 0xd:
          uVar9 = *(undefined8 *)(local_68 + 8);
          uVar13 = *(undefined8 *)(local_68 + 0x10);
LAB_140115f31:
          local_68 = puVar1;
          FUN_140116331(&local_98,uVar9,uVar13);
          goto LAB_140115f46;
        case 0xe:
          uVar9 = *(undefined8 *)(local_68 + 0x10);
          uVar13 = *(undefined8 *)(local_68 + 0x18);
          goto LAB_140115f09;
        case 0xf:
          uVar9 = *(undefined8 *)(local_68 + 8);
          uVar13 = *(undefined8 *)(local_68 + 0x10);
LAB_140115f09:
          local_68 = puVar1;
          FUN_1401163a3(&local_98,uVar9,uVar13);
          goto LAB_140115f46;
        }
        local_98 = (char *)CONCAT71(local_98._1_7_,uVar6);
LAB_140115f46:
        if ((char)local_98 == '\x01') {
          local_78 = (undefined1 *)local_90;
          goto LAB_140116131;
        }
        if (local_98._1_1_ == '\0') {
          if ((local_84 & 1) == 0) {
            local_98 = "width";
            local_90 = 5;
LAB_140116191:
            puVar11 = &DAT_140567f73;
            goto LAB_140116100;
          }
          FUN_1401161ed(&local_80,&local_68);
          if ((char)local_80 != '\0') goto LAB_140116131;
          local_44 = local_80._4_4_;
          local_88 = (uint)CONCAT71((uint7)(uint3)((ulonglong)local_80 >> 0x28),1);
          local_84 = 0;
          if (local_68 == local_60) {
            if (bVar14) goto LAB_140116078;
            local_98 = "height";
            local_90 = 6;
            goto LAB_1401160ee;
          }
          goto LAB_140115e89;
        }
        if (bVar4) {
          local_98 = "height";
          local_90 = 6;
          goto LAB_140116191;
        }
        FUN_1401161ed(&local_80,&local_68);
        if ((char)local_80 != '\0') goto LAB_140116131;
        bVar4 = true;
        bVar14 = true;
        unaff_R13D = local_80._4_4_;
      } while (local_68 != local_60);
      if ((local_88 & 1) != 0) {
LAB_140116078:
        param_1[1] = local_44;
        param_1[2] = unaff_R13D;
        uVar7 = 0;
        goto LAB_14011613a;
      }
    }
    local_98 = "width";
    local_90 = 5;
LAB_1401160ee:
    puVar11 = &DAT_140567f20;
LAB_140116100:
    local_80 = &local_98;
    local_78 = &LAB_1402fc805;
    local_78 = (undefined1 *)FUN_14047d4e4(puVar11);
  }
LAB_140116131:
  *(undefined1 **)(param_1 + 2) = local_78;
  uVar7 = 1;
LAB_14011613a:
  *param_1 = uVar7;
  return;
}


