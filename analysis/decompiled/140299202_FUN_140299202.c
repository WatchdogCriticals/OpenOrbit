// FUN_140299202 @ 140299202 size=1857

void FUN_140299202(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int *piVar7;
  longlong lVar8;
  char **ppcVar9;
  int *unaff_RDI;
  int *unaff_R12;
  int *piVar10;
  int *unaff_R13;
  longlong unaff_R14;
  undefined1 local_131;
  undefined8 local_130;
  int *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  int *local_110;
  int *local_108;
  char *local_100;
  undefined8 local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 *local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ulonglong local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *local_58;
  int *local_50;
  int *local_48;
  
  local_a0 = (undefined4)*param_2;
  uStack_9c = *(undefined4 *)((longlong)param_2 + 4);
  uStack_98 = (undefined4)param_2[1];
  uStack_94 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar6 = param_2[1];
  local_90 = param_2[2];
  uStack_88 = (undefined4)param_2[3];
  uStack_84 = *(undefined4 *)((longlong)param_2 + 0x1c);
  local_80 = (undefined4)param_2[4];
  uStack_7c = *(undefined4 *)((longlong)param_2 + 0x24);
  uStack_78 = (undefined4)param_2[5];
  uStack_74 = *(undefined4 *)((longlong)param_2 + 0x2c);
  local_b8 = 0;
  local_b0 = 1;
  local_a8 = 0;
  local_70 = -0x80;
  if (local_90 < uVar6) {
    do {
      uVar4 = local_90 + 1;
      bVar1 = *(byte *)(*param_2 + -1 + uVar4);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        if (bVar1 != 0x5b) {
          if (bVar1 == 0x7b) {
            local_c8 = &local_b8;
            local_70 = '\x7f';
            local_c0 = 1;
            local_d8 = 0;
            piVar10 = (int *)&local_130;
            local_e8 = 0;
            local_d0 = 0;
            local_e0 = 0;
            ppcVar9 = (char **)0xffffffffffffffff;
            local_90 = uVar4;
            goto LAB_140299351;
          }
          piVar10 = (int *)FUN_14047d56b(&local_b8,&local_131,&DAT_1404f0840);
          goto LAB_140299939;
        }
        local_100 = (char *)&local_b8;
        local_70 = '\x7f';
        local_f8 = CONCAT71(local_f8._1_7_,1);
        local_90 = uVar4;
        FUN_140352808(&local_130);
        if ((char)local_130 == '\0') {
          if (local_130._1_1_ != '\x01') {
            local_128 = (int *)FUN_140487eb4(0,&PTR_s_struct_TimersState_with_3_elemen_1404f0130,
                                             &DAT_1405669e0);
            goto LAB_140299661;
          }
          FUN_1402999d6(&local_130,local_100);
          piVar10 = local_128;
          ppcVar9 = local_130;
          if (local_130 == (char **)0xffffffffffffffff) goto LAB_140299661;
          FUN_140299943(&local_130,&local_100);
          unaff_R14 = local_120;
          if (local_130 == (char **)0x0) {
            unaff_R12 = (int *)0x0;
LAB_1402995ef:
            FUN_140299943(&local_130,&local_100);
            unaff_R13 = local_128;
            if (local_130 == (char **)0x2) {
              unaff_R12 = local_128;
              goto LAB_14029961b;
            }
            if (local_130 == (char **)0x0) {
              unaff_R13 = (int *)0x0;
            }
          }
          else {
            unaff_R12 = local_128;
            if ((int)local_130 != 2) goto LAB_1402995ef;
LAB_14029961b:
            FUN_1401f8ee9(piVar10,local_120);
            FUN_1400011d8(ppcVar9,piVar10,8,0x58);
            ppcVar9 = (char **)0xffffffffffffffff;
            piVar10 = unaff_R12;
          }
        }
        else {
LAB_140299661:
          ppcVar9 = (char **)0xffffffffffffffff;
          piVar10 = local_128;
        }
        local_70 = local_70 + '\x01';
        local_108 = (int *)FUN_14035240d();
        local_130 = ppcVar9;
        local_128 = piVar10;
        local_120 = unaff_R14;
        uStack_118 = unaff_R12;
        local_110 = unaff_R13;
        if (ppcVar9 == (char **)0xffffffffffffffff) goto LAB_140299858;
        if (local_108 == (int *)0x0) goto LAB_140299870;
        goto LAB_140299830;
      }
      local_90 = uVar4;
    } while (uVar4 != uVar6);
  }
  local_130 = (char **)&DAT_00000005;
  uVar5 = FUN_14047d2d1(&local_b8);
  goto LAB_1402992d1;
LAB_140299351:
  FUN_14035260f(piVar10,&local_c8);
  lVar8 = 0x656d6974;
  if ((char)local_130 == '\x01') {
    piVar7 = local_128;
    goto LAB_1402997ba;
  }
  if (local_130._1_1_ != '\x01') {
    if (ppcVar9 != (char **)0xffffffffffffffff) {
      unaff_R13 = local_48;
      if ((local_d0 & 1) == 0) {
        unaff_R13 = (int *)0x0;
      }
      piVar10 = local_50;
      if ((local_d8 & 1) == 0) {
        piVar10 = (int *)0x0;
      }
      lVar8 = local_f0;
      goto LAB_1402997ee;
    }
    local_130 = &local_100;
    local_100 = "timers";
    local_f8 = 6;
    local_128 = (int *)&LAB_1402fc805;
    unaff_RDI = (int *)FUN_14047d4e4(&DAT_140567f20);
LAB_1402996f0:
    ppcVar9 = (char **)0xffffffffffffffff;
    goto LAB_1402997ee;
  }
  local_c8[5] = local_c8[5] + 1;
  local_c8[2] = 0;
  unaff_R13 = (int *)(local_c8 + 3);
  FUN_14035224c(piVar10);
  puVar3 = local_c8;
  piVar2 = local_128;
  piVar7 = local_128;
  if ((int)local_130 == 2) goto LAB_1402997ba;
  if (local_120 == 3) {
    if (!(*(char *)((longlong)local_128 + 2) != 'w' || (short)*local_128 != 0x6f6e)) {
      if (local_e0 != 0) {
        local_100 = "now";
        local_f8 = 3;
LAB_140299798:
        local_130 = &local_100;
        local_128 = (int *)&LAB_1402fc805;
        piVar7 = (int *)FUN_14047d4e4(&DAT_140567f73);
        goto LAB_1402997b7;
      }
      uVar6 = FUN_1402999a9(local_c8);
      piVar7 = unaff_R13;
      if ((uVar6 & 1) != 0) goto LAB_1402997ba;
      local_d0 = CONCAT71((int7)(uVar6 >> 8),1);
      local_e0 = 1;
      local_48 = unaff_R13;
      goto LAB_140299351;
    }
  }
  else if (local_120 == 6) {
    if ((short)local_128[1] == 0x7372 && *local_128 == 0x656d6974) {
      if (ppcVar9 != (char **)0xffffffffffffffff) {
        local_130 = &local_100;
        local_100 = "timers";
        local_f8 = 6;
        local_128 = (int *)&LAB_1402fc805;
        piVar7 = (int *)FUN_14047d4e4(&DAT_140567f73);
        goto LAB_1402997c0;
      }
      unaff_RDI = (int *)FUN_140351662(local_c8);
      if (unaff_RDI == (int *)0x0) {
        FUN_1402999d6(piVar10,puVar3);
        unaff_RDI = local_128;
        unaff_R13 = piVar2;
        if (local_130 == (char **)0xffffffffffffffff) goto LAB_1402996f0;
        local_f0 = local_120;
        ppcVar9 = local_130;
        goto LAB_140299351;
      }
      unaff_R13 = piVar2;
      local_128 = unaff_RDI;
      goto LAB_1402996f0;
    }
    if ((short)local_128[1] == 0x6449 && *local_128 == 0x7478656e) {
      if (local_e8 != 0) {
        local_100 = "nextId";
        local_f8 = 6;
        goto LAB_140299798;
      }
      uVar6 = FUN_1402999a9(local_c8);
      piVar7 = unaff_R13;
      if ((uVar6 & 1) != 0) goto LAB_1402997ba;
      local_d8 = CONCAT71((int7)(uVar6 >> 8),1);
      local_e8 = 1;
      local_50 = unaff_R13;
      goto LAB_140299351;
    }
  }
  piVar7 = (int *)FUN_140351662(local_c8);
  if (piVar7 != (int *)0x0) goto LAB_1402997b7;
  piVar7 = (int *)FUN_14034eb37(puVar3);
  unaff_R13 = piVar2;
  if (piVar7 != (int *)0x0) goto LAB_1402997b7;
  goto LAB_140299351;
LAB_1402997b7:
LAB_1402997ba:
  if (ppcVar9 != (char **)0xffffffffffffffff) {
LAB_1402997c0:
    FUN_1401f8ee9(unaff_RDI,local_f0);
    FUN_1400011d8(ppcVar9,unaff_RDI,8,0x58);
  }
  unaff_RDI = piVar7;
  ppcVar9 = (char **)0xffffffffffffffff;
  unaff_R13 = unaff_RDI;
LAB_1402997ee:
  local_70 = local_70 + '\x01';
  local_108 = (int *)FUN_140350e52();
  local_130 = ppcVar9;
  local_128 = unaff_RDI;
  local_120 = lVar8;
  uStack_118 = unaff_R13;
  local_110 = piVar10;
  if (ppcVar9 == (char **)0xffffffffffffffff) {
LAB_140299858:
    piVar10 = local_128;
    ppcVar9 = (char **)0xffffffffffffffff;
    if (local_108 != (int *)0x0) {
      FUN_140068999(&local_108);
    }
  }
  else {
    local_128 = unaff_RDI;
    if (local_108 == (int *)0x0) {
LAB_140299870:
      local_58 = local_110;
      local_68 = (undefined4)local_120;
      uStack_64 = local_120._4_4_;
      uStack_60 = (undefined4)uStack_118;
      uStack_5c = uStack_118._4_4_;
      ppcVar9 = local_130;
      piVar10 = local_128;
    }
    else {
LAB_140299830:
      piVar10 = local_108;
      piVar7 = local_128;
      ppcVar9 = local_130;
      FUN_1401f8ee9(local_128,local_120);
      FUN_1400011d8(ppcVar9,piVar7,8,0x58);
      ppcVar9 = (char **)0xffffffffffffffff;
    }
  }
  if (ppcVar9 != (char **)0xffffffffffffffff) {
    param_1[4] = local_58;
    *(undefined4 *)(param_1 + 2) = local_68;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_64;
    *(undefined4 *)(param_1 + 3) = uStack_60;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_5c;
    param_1[1] = piVar10;
    *param_1 = ppcVar9;
    uVar5 = param_1[2];
    lVar8 = FUN_140350c98(&local_b8);
    if (lVar8 != 0) {
      param_1[1] = lVar8;
      *param_1 = 0xffffffffffffffff;
      FUN_1401f8ee9(piVar10,uVar5);
      FUN_1400011d8(ppcVar9,piVar10,8,0x58);
    }
    goto LAB_1402998f8;
  }
LAB_140299939:
  uVar5 = FUN_14047d1ba(piVar10,&local_b8);
LAB_1402992d1:
  param_1[1] = uVar5;
  *param_1 = 0xffffffffffffffff;
LAB_1402998f8:
  FUN_1400011d8(local_b8,local_b0,1,1);
  return;
}


