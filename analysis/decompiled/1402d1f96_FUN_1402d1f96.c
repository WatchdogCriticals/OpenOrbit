// FUN_1402d1f96 @ 1402d1f96 size=894

void FUN_1402d1f96(longlong *param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  code **ppcVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined1 local_149;
  undefined8 local_138;
  undefined8 local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  longlong local_100;
  code *local_f8;
  longlong local_f0 [10];
  longlong local_a0;
  code *local_98;
  longlong local_90 [10];
  
  lVar2 = *(longlong *)(param_2 + 0x148);
  while( true ) {
    puVar5 = (ulonglong *)(param_2 + 0x150);
    uVar6 = 1;
    if (lVar2 != 1) break;
    if (SBORROW8(0,*(longlong *)(param_2 + 0x1b0))) {
      FUN_140054c47(param_2 + 0x10,&DAT_14054a20a,&DAT_14054a223);
    }
    uVar9 = *puVar5;
    lVar2 = uVar9 - 2;
    if (uVar9 < 2) {
      lVar2 = 1;
    }
    plVar8 = param_1;
    uVar11 = param_3;
    if (lVar2 == 0) {
      uVar3 = *(ulonglong *)(param_2 + 0x158);
      uVar4 = uVar3 & 0xffffffffffffff00;
      uVar9 = 2;
    }
    else if (lVar2 == 1) {
      local_149 = *(undefined1 *)(param_2 + 0x1a8);
      uVar11 = *(undefined8 *)(param_2 + 0x170);
      uVar6 = *(undefined8 *)(param_2 + 0x178);
      if (*(longlong *)(param_2 + 0x180) == 0) {
        local_120 = 0;
      }
      else {
        FUN_1400112a5(&local_120,*(longlong *)(param_2 + 0x180),*(undefined8 *)(param_2 + 0x188));
      }
      local_138 = *(undefined8 *)(param_2 + 0x1a0);
      uVar3 = *(ulonglong *)(param_2 + 0x158);
      puVar5 = *(ulonglong **)(param_2 + 0x168);
      uVar4 = uVar3 & 0xffffffffffffff00;
      plVar8 = *(longlong **)(param_2 + 0x160);
    }
    else {
      uVar3 = (ulonglong)*(byte *)(param_2 + 0x158);
      uVar9 = 4;
      uVar4 = 0;
    }
    FUN_140033aa6();
    *(undefined8 *)(param_2 + 0x148) = 2;
    *(ulonglong *)(param_2 + 0x150) = uVar9;
    *(ulonglong *)(param_2 + 0x158) = uVar3 & 0xff | uVar4;
    *(longlong **)(param_2 + 0x160) = plVar8;
    *(ulonglong **)(param_2 + 0x168) = puVar5;
    *(undefined8 *)(param_2 + 0x170) = uVar11;
    *(undefined8 *)(param_2 + 0x178) = uVar6;
    *(undefined4 *)(param_2 + 400) = local_110;
    *(undefined4 *)(param_2 + 0x194) = uStack_10c;
    *(undefined4 *)(param_2 + 0x198) = uStack_108;
    *(undefined4 *)(param_2 + 0x19c) = uStack_104;
    *(undefined4 *)(param_2 + 0x180) = (undefined4)local_120;
    *(undefined4 *)(param_2 + 0x184) = local_120._4_4_;
    *(undefined4 *)(param_2 + 0x188) = uStack_118;
    *(undefined4 *)(param_2 + 0x18c) = uStack_114;
    *(undefined8 *)(param_2 + 0x1a0) = local_138;
    *(undefined1 *)(param_2 + 0x1a8) = local_149;
    lVar2 = 2;
  }
  if (lVar2 != 2) {
    local_f8 = FUN_1402d2314;
    local_100 = param_2 + 0x148;
    FUN_14046bfb0(&DAT_14054a223,&local_100,&PTR_s____cargo_registry_src_index_crat_14054a270);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1402d23d0(&local_a0,puVar5,param_3,param_2);
  if (local_a0 == -3) {
    *param_1 = 3;
    return;
  }
  if ((int)local_a0 == -2) {
    plVar8 = local_90;
    plVar10 = param_1 + 2;
    for (lVar2 = 10; lVar2 != 0; lVar2 = lVar2 + -1) {
      *plVar10 = *plVar8;
      plVar8 = plVar8 + 1;
      plVar10 = plVar10 + 1;
    }
    *param_1 = -2;
    param_1[1] = (longlong)local_98;
    uVar6 = 4;
    goto LAB_1402d21ff;
  }
  local_100 = local_a0;
  local_f8 = local_98;
  plVar8 = local_90;
  plVar10 = local_f0;
  for (lVar2 = 10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *plVar10 = *plVar8;
    plVar8 = plVar8 + 1;
    plVar10 = plVar10 + 1;
  }
  if (local_a0 == -1) {
    lVar2 = 1;
    if (1 < *puVar5) {
      lVar2 = *puVar5 - 2;
    }
    if (lVar2 == 0) {
      if (*(longlong *)(param_2 + 0x158) != 0) goto LAB_1402d2298;
LAB_1402d2261:
      if (local_f0[1] != 0) {
        ppcVar7 = &local_f8;
        plVar8 = param_1;
        for (lVar2 = 0xb; plVar8 = plVar8 + 1, lVar2 != 0; lVar2 = lVar2 + -1) {
          *plVar8 = (longlong)*ppcVar7;
          ppcVar7 = ppcVar7 + 1;
        }
        *param_1 = -1;
        goto LAB_1402d21fa;
      }
      uVar6 = 3;
    }
    else {
      if (lVar2 != 1) {
        if (*(char *)(param_2 + 0x158) == '\0') goto LAB_1402d2298;
        goto LAB_1402d2261;
      }
      if (*(char *)(param_2 + 0x1a8) == '\f') goto LAB_1402d2261;
LAB_1402d2298:
      if (local_f0[1] != 0) {
        plVar8 = &local_100;
        for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
          *param_1 = *plVar8;
          plVar8 = plVar8 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
      uVar6 = 4;
    }
    *param_1 = -3;
    FUN_1400d28f0(&local_100);
  }
  else {
    plVar8 = &local_100;
    for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
      *param_1 = *plVar8;
      plVar8 = plVar8 + 1;
      param_1 = param_1 + 1;
    }
LAB_1402d21fa:
    uVar6 = 3;
  }
LAB_1402d21ff:
  FUN_140033aa6(param_2 + 0x148);
  *(undefined8 *)(param_2 + 0x148) = uVar6;
  FUN_1402cfffc(param_2 + 0xb8);
  FUN_1402d00e1(param_2,param_3);
  return;
}


