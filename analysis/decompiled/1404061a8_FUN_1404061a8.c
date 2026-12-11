// FUN_1404061a8 @ 1404061a8 size=2769

/* WARNING: Removing unreachable block (ram,0x000140406694) */
/* WARNING: Removing unreachable block (ram,0x00014040654c) */

void FUN_1404061a8(ulonglong *param_1,ulonglong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5,longlong param_6)

{
  short sVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  uint uVar17;
  short *psVar18;
  undefined8 unaff_R15;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined2 uVar23;
  undefined2 uVar24;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined1 local_98;
  longlong local_60;
  short *local_58;
  longlong local_50;
  ulonglong local_48;
  
  uVar12 = CONCAT71((int7)((ulonglong)unaff_R15 >> 8),param_5);
  local_a8._0_4_ = (int)param_3;
  iVar6 = (int)local_a8;
  local_a8._4_4_ = (undefined4)((ulonglong)param_3 >> 0x20);
  uVar19 = local_a8._4_4_;
  local_a0 = (undefined4)param_4;
  uVar20 = local_a0;
  uStack_9c = (undefined4)((ulonglong)param_4 >> 0x20);
  uVar22 = uStack_9c;
  iVar5 = FUN_1404003d9();
  if (iVar5 < 0x2f) {
    if (iVar5 == -1) {
      if (*(int *)(param_6 + 0x20) != 1) {
        lVar10 = *(longlong *)(param_6 + 8);
        uVar13 = *(ulonglong *)(param_6 + 0x10);
        goto LAB_14040697e;
      }
      uVar13 = (ulonglong)*(uint *)(param_6 + 0x24);
      if (uVar13 == 0) {
        uVar12 = param_2[2];
LAB_1404069ae:
        uVar13 = 0;
LAB_1404069b0:
        param_2[2] = uVar13 + uVar12;
        param_1[2] = uVar13 + uVar12;
        uVar12 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar12;
        uVar8 = *(undefined8 *)(param_6 + 0x2c);
        uVar3 = *(undefined8 *)(param_6 + 0x34);
        uVar12 = *(ulonglong *)(param_6 + 0x48);
        param_1[8] = *(ulonglong *)(param_6 + 0x40);
        param_1[9] = uVar12;
        *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_6 + 0x50);
        uVar19 = *(undefined4 *)(param_6 + 0x28);
        uVar20 = *(undefined4 *)(param_6 + 0x3c);
        param_1[3] = *(ulonglong *)(param_6 + 0x18);
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)(param_1 + 5) = uVar19;
        *(undefined8 *)((longlong)param_1 + 0x2c) = uVar8;
        *(undefined8 *)((longlong)param_1 + 0x34) = uVar3;
        *(undefined4 *)((longlong)param_1 + 0x3c) = uVar20;
        return;
      }
      lVar10 = *(longlong *)(param_6 + 8);
      uVar15 = *(ulonglong *)(param_6 + 0x10);
      if (uVar13 < uVar15) {
        if (-0x41 < *(char *)(lVar10 + uVar13)) goto LAB_14040697e;
      }
      else if (uVar15 == uVar13) {
LAB_14040697e:
        uVar12 = param_2[2];
        if (*param_2 - uVar12 < uVar13) {
          FUN_14046c962(param_2,uVar12,uVar13,1,1);
          uVar12 = param_2[2];
        }
        else if (uVar13 == 0) goto LAB_1404069ae;
        FUN_140469a10(uVar12 + param_2[1],lVar10,uVar13);
        uVar12 = param_2[2];
        goto LAB_1404069b0;
      }
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140571660;
      goto LAB_140406c72;
    }
    if (iVar5 == 0x23) {
      puVar16 = &local_a8;
      for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar16 = *param_2;
        param_2 = param_2 + 1;
        puVar16 = puVar16 + 1;
      }
      FUN_140406c79(param_1,&local_a8,param_6,param_3,param_4);
      return;
    }
LAB_14040643d:
    if (*(char *)(param_6 + 0x18) != '\0') {
      puVar7 = (uint *)(param_6 + 0x1c);
LAB_14040650b:
      uVar13 = (ulonglong)*puVar7;
      lVar10 = *(longlong *)(param_6 + 8);
      uVar15 = *(ulonglong *)(param_6 + 0x10);
      if (uVar13 == 0) {
        uVar14 = param_2[2];
LAB_140406915:
        uVar13 = 0;
        goto LAB_140406918;
      }
      if (uVar13 < uVar15) {
        if (-0x41 < *(char *)(lVar10 + uVar13)) goto LAB_1404068e5;
      }
      else if (uVar15 == uVar13) goto LAB_1404068e2;
      goto LAB_140406c55;
    }
    if (*(char *)(param_6 + 0x20) != '\0') {
      puVar7 = (uint *)(param_6 + 0x24);
      goto LAB_14040650b;
    }
    lVar10 = *(longlong *)(param_6 + 8);
    uVar15 = *(ulonglong *)(param_6 + 0x10);
LAB_1404068e2:
    uVar13 = uVar15;
LAB_1404068e5:
    uVar14 = param_2[2];
    if (*param_2 - uVar14 < uVar13) {
      FUN_14046c962(param_2,uVar14,uVar13,1,1);
      uVar14 = param_2[2];
    }
    else if (uVar13 == 0) goto LAB_140406915;
    FUN_140469a10(uVar14 + param_2[1],lVar10,uVar13);
    uVar14 = param_2[2];
LAB_140406918:
    uVar11 = uVar12 & 0xffffffff;
    param_2[2] = uVar13 + uVar14;
    uVar17 = *(uint *)(param_6 + 0x3c);
    uVar14 = (ulonglong)uVar17;
    FUN_1404002c7(param_2,uVar11,uVar14);
    if (param_2[2] == uVar14) {
      uVar13 = (ulonglong)*(uint *)(param_6 + 0x2c);
      if (uVar13 != 0) {
        if (uVar13 < uVar15) {
          if (*(char *)(lVar10 + uVar13) < -0x40) goto LAB_140406c3e;
        }
        else if (uVar15 != uVar13) {
LAB_140406c3e:
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140572090;
          goto LAB_140406c72;
        }
      }
      cVar4 = FUN_140400c8e(lVar10,uVar13);
      if (cVar4 == '\x02') {
        local_a8._0_4_ = iVar6;
        local_a8._4_4_ = uVar19;
        local_a0 = uVar20;
        uStack_9c = uVar22;
        iVar5 = FUN_1404003d9();
        if (iVar5 == -1) goto LAB_140406a59;
      }
      if (*param_2 == uVar14) {
        FUN_14046c962(param_2,uVar14,1,1,1);
      }
      *(undefined1 *)(param_2[1] + uVar14) = 0x2f;
      param_2[2] = uVar14 + 1;
    }
LAB_140406a59:
    local_a8._0_4_ = iVar6;
    local_a8._4_4_ = uVar19;
    local_a0 = uVar20;
    uStack_9c = uVar22;
    iVar6 = FUN_1404003d9();
    if (iVar6 == 0x2f) {
      param_3 = CONCAT44(local_a8._4_4_,(int)local_a8);
      param_4 = CONCAT44(uStack_9c,local_a0);
    }
    local_a8._0_4_ = CONCAT31(local_a8._1_3_,1);
    uVar8 = FUN_1403ff2aa(param_2,uVar11,&local_a8,uVar14,param_3,param_4);
    puVar16 = &local_a8;
    for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
      *puVar16 = *param_2;
      param_2 = param_2 + 1;
      puVar16 = puVar16 + 1;
    }
    uVar21 = *(undefined4 *)(param_6 + 0x2c);
    uVar19 = *(undefined4 *)(param_6 + 0x30);
    uVar20 = *(undefined4 *)(param_6 + 0x34);
    uVar22 = *(undefined4 *)(param_6 + 0x38);
    uVar23 = *(undefined2 *)(param_6 + 0x28);
    uVar24 = *(undefined2 *)(param_6 + 0x2a);
    goto LAB_140406b19;
  }
  uVar8 = CONCAT44(local_a8._4_4_,(int)local_a8);
  uVar3 = CONCAT44(uStack_9c,local_a0);
  if (iVar5 != 0x2f) {
    if (iVar5 == 0x3f) {
      if (*(char *)(param_6 + 0x18) == '\0') {
        if (*(char *)(param_6 + 0x20) != '\0') {
          puVar7 = (uint *)(param_6 + 0x24);
          goto LAB_1404064b6;
        }
        lVar10 = *(longlong *)(param_6 + 8);
        uVar15 = *(ulonglong *)(param_6 + 0x10);
        goto LAB_1404067c5;
      }
      puVar7 = (uint *)(param_6 + 0x1c);
LAB_1404064b6:
      uVar13 = (ulonglong)*puVar7;
      if (uVar13 == 0) {
        uVar13 = param_2[2];
LAB_1404067f5:
        uVar15 = 0;
LAB_1404067f7:
        param_2[2] = uVar15 + uVar13;
        uVar19 = *(undefined4 *)(param_6 + 0x2c);
        FUN_140406e97(&local_a8,param_2,uVar12 & 0xffffffff,uVar19,param_3,param_4);
        if ((int)local_a8 == 2) {
          *(undefined1 *)(param_1 + 1) = local_a8._4_1_;
          *param_1 = 0xffffffffffffffff;
          FUN_1400011d8(*param_2,param_2[1],1,1);
          return;
        }
        param_1[2] = param_2[2];
        uVar12 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = uVar12;
        uVar12 = *(ulonglong *)(param_6 + 0x30);
        uVar20 = *(undefined4 *)(param_6 + 0x38);
        uVar13 = *(ulonglong *)(param_6 + 0x48);
        param_1[8] = *(ulonglong *)(param_6 + 0x40);
        param_1[9] = uVar13;
        *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_6 + 0x50);
        uVar22 = *(undefined4 *)(param_6 + 0x28);
        uVar21 = *(undefined4 *)(param_6 + 0x3c);
        *(int *)(param_1 + 3) = (int)local_a8;
        *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(local_a0,local_a8._4_4_);
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_9c;
        *(undefined4 *)(param_1 + 5) = uVar22;
        *(undefined4 *)((longlong)param_1 + 0x2c) = uVar19;
        param_1[6] = uVar12;
        *(undefined4 *)(param_1 + 7) = uVar20;
        *(undefined4 *)((longlong)param_1 + 0x3c) = uVar21;
        return;
      }
      lVar10 = *(longlong *)(param_6 + 8);
      uVar15 = *(ulonglong *)(param_6 + 0x10);
      if (uVar13 < uVar15) {
        if (-0x41 < *(char *)(lVar10 + uVar13)) {
          uVar15 = uVar13;
          goto LAB_1404067c5;
        }
      }
      else if (uVar15 == uVar13) {
LAB_1404067c5:
        uVar13 = param_2[2];
        if (*param_2 - uVar13 < uVar15) {
          FUN_14046c962(param_2,uVar13,uVar15,1,1);
          uVar13 = param_2[2];
        }
        else if (uVar15 == 0) goto LAB_1404067f5;
        FUN_140469a10(uVar13 + param_2[1],lVar10,uVar15);
        uVar13 = param_2[2];
        goto LAB_1404067f7;
      }
      goto LAB_140406c3e;
    }
    if (iVar5 != 0x5c) goto LAB_14040643d;
  }
  uVar17 = 0;
  while( true ) {
    local_a8._0_4_ = (int)param_3;
    local_a8._4_4_ = (undefined4)((ulonglong)param_3 >> 0x20);
    local_a0 = (undefined4)param_4;
    uStack_9c = (undefined4)((ulonglong)param_4 >> 0x20);
    iVar5 = FUN_1404003d9(&local_a8);
    uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
    if ((iVar5 != 0x5c) && (iVar5 != 0x2f)) break;
    param_3 = CONCAT44(local_a8._4_4_,(int)local_a8);
    param_4 = CONCAT44(uStack_9c,local_a0);
    uVar17 = uVar17 + 1;
  }
  if (uVar17 < 2) {
    uVar17 = *(uint *)(param_6 + 0x3c);
    uVar13 = (ulonglong)uVar17;
    if (uVar13 == 0) {
      uVar15 = param_2[2];
LAB_14040659a:
      uVar12 = CONCAT71((int7)((ulonglong)param_4 >> 8),param_5);
      uVar15 = uVar15 + uVar13;
      param_2[2] = uVar15;
      if (*param_2 == uVar15) {
        FUN_14046c962(param_2,uVar15,1,1,1);
      }
      *(undefined1 *)(param_2[1] + uVar15) = 0x2f;
      param_2[2] = uVar15 + 1;
      local_a8._0_4_ = CONCAT31(local_a8._1_3_,1);
      uVar11 = uVar12 & 0xffffffff;
      uVar8 = FUN_1403ff2aa(param_2,uVar11,&local_a8,uVar13,uVar8,uVar3);
      puVar16 = &local_a8;
      for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar16 = *param_2;
        param_2 = param_2 + 1;
        puVar16 = puVar16 + 1;
      }
      uVar21 = *(undefined4 *)(param_6 + 0x2c);
      uVar19 = *(undefined4 *)(param_6 + 0x30);
      uVar20 = *(undefined4 *)(param_6 + 0x34);
      uVar22 = *(undefined4 *)(param_6 + 0x38);
      uVar23 = *(undefined2 *)(param_6 + 0x28);
      uVar24 = *(undefined2 *)(param_6 + 0x2a);
LAB_140406b19:
      FUN_140405abe(param_1,&local_a8,uVar12 & 0xffffffff,uVar21,uVar19,uVar20,uVar22,param_6 + 0x40
                    ,uVar23,uVar24,uVar17,uVar8,uVar11);
      return;
    }
    lVar10 = *(longlong *)(param_6 + 8);
    uVar15 = *(ulonglong *)(param_6 + 0x10);
    if (uVar13 < uVar15) {
      if (-0x41 < *(char *)(lVar10 + uVar13)) goto LAB_140406571;
    }
    else if (uVar15 == uVar13) {
LAB_140406571:
      uVar12 = param_2[2];
      if (*param_2 - uVar12 < uVar13) {
        FUN_14046c962(param_2,uVar12,uVar13,1,1);
        uVar12 = param_2[2];
      }
      FUN_140469a10(uVar12 + param_2[1],lVar10,uVar13);
      uVar15 = param_2[2];
      goto LAB_14040659a;
    }
LAB_140406c55:
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140572090;
    goto LAB_140406c72;
  }
  uVar12 = param_2[6];
  if (uVar12 != 0) {
    local_48 = param_2[7];
    lVar10 = 0;
    local_60 = 0;
    local_58 = (short *)0x1;
    local_50 = 0;
    local_98 = 0;
    psVar18 = (short *)0x1;
    local_a8._0_4_ = iVar6;
    local_a8._4_4_ = uVar19;
    local_a0 = uVar20;
    uStack_9c = uVar22;
    do {
      iVar5 = FUN_1404003d9(&local_a8);
      uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
      if ((iVar5 == 0x2f) || (iVar5 == 0x5c)) {
        if (local_60 == lVar10) {
          FUN_14046c962(&local_60,lVar10,1,1,1);
          psVar18 = local_58;
        }
        *(char *)((longlong)psVar18 + lVar10) = (char)iVar5;
        lVar10 = lVar10 + 1;
        local_50 = lVar10;
      }
      else {
        if (iVar5 == -1) break;
        local_98 = 1;
      }
      uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
    } while ((iVar5 == 0x2f) || (iVar5 == 0x5c));
    if (lVar10 == 2) {
      sVar1 = *local_58;
      FUN_1400011d8(local_60,local_58,1,1);
      if (sVar1 == 0x2f2f) goto LAB_140406673;
    }
    else {
      FUN_1400011d8(local_60,local_58,1,1);
    }
    (**(code **)(local_48 + 0x28))(uVar12,3);
  }
LAB_140406673:
  iVar5 = *(int *)(param_6 + 0x2c);
  uVar17 = iVar5 + 1;
  uVar13 = (ulonglong)uVar17;
  if (uVar17 == 0) {
    uVar12 = param_2[2];
    goto LAB_140406720;
  }
  lVar10 = *(longlong *)(param_6 + 8);
  uVar15 = *(ulonglong *)(param_6 + 0x10);
  if (uVar13 < uVar15) {
    if (-0x41 < *(char *)(lVar10 + uVar13)) goto LAB_1404066f3;
  }
  else if (uVar15 == uVar13) {
LAB_1404066f3:
    uVar12 = param_2[2];
    if (*param_2 - uVar12 < uVar13) {
      FUN_14046c962(param_2,uVar12,uVar13,1,1);
      uVar12 = param_2[2];
    }
    FUN_140469a10(uVar12 + param_2[1],lVar10,uVar13);
    uVar12 = param_2[2];
LAB_140406720:
    param_2[2] = uVar12 + uVar13;
    local_a8._0_4_ = iVar6;
    local_a8._4_4_ = uVar19;
    local_a0 = uVar20;
    uStack_9c = uVar22;
    cVar4 = FUN_140404015(&DAT_140571370,2);
    if (cVar4 == '\0') {
      puVar16 = &local_a8;
      for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar16 = *param_2;
        param_2 = param_2 + 1;
        puVar16 = puVar16 + 1;
      }
    }
    else {
      param_3 = CONCAT44(local_a8._4_4_,(int)local_a8);
      param_4 = CONCAT44(uStack_9c,local_a0);
      puVar16 = &local_a8;
      for (lVar10 = 9; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar16 = *param_2;
        param_2 = param_2 + 1;
        puVar16 = puVar16 + 1;
      }
    }
    FUN_140404f03(param_1,&local_a8,param_3,param_4,param_5,CONCAT44(uVar21,iVar5));
    return;
  }
  ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140572090;
LAB_140406c72:
  FUN_14046c1c0(lVar10,uVar15,0,uVar13,ppuVar9);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


