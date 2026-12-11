// FUN_14035e320 @ 14035e320 size=670

void FUN_14035e320(undefined8 *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 uVar6;
  char cVar7;
  code *pcVar8;
  code **ppcVar9;
  code *local_d8;
  code **ppcStack_d0;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  longlong local_98 [2];
  longlong *local_88;
  code *local_80;
  code **ppcStack_78;
  undefined1 *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  *(undefined1 *)*param_1 = 1;
  if (*(char *)param_1[1] != '\0') goto LAB_14035e358;
  lVar2 = param_2[4];
  lVar5 = param_2[5];
  FUN_140014410(&local_88,lVar2,lVar5);
  if ((int)local_88 == 1) {
LAB_14035e459:
    FUN_140014410(&local_88,lVar2,lVar5);
    if ((char)local_88 != '\0') goto LAB_14035e358;
    pcVar8 = local_80;
    ppcVar9 = ppcStack_78;
  }
  else {
    FUN_1402f724b(&local_88,local_80,ppcStack_78);
    if ((int)local_88 == 2) goto LAB_14035e459;
    pcVar8 = (code *)CONCAT44(uStack_64,uStack_68);
    if (pcVar8 == (code *)0x0) goto LAB_14035e358;
    ppcVar9 = (code **)CONCAT44(uStack_5c,local_60);
  }
  cVar7 = FUN_14035e5f0(&DAT_140559e48,0x1a,pcVar8,ppcVar9);
  pcVar3 = (char *)param_1[2];
  if (cVar7 != '\0') {
    *pcVar3 = '\x01';
    return;
  }
  if (*pcVar3 != '\0') {
    cVar7 = FUN_14035e5f0(&DAT_140559e62,0x1c,pcVar8,ppcVar9);
    if (cVar7 != '\0') {
      *pcVar3 = '\0';
      return;
    }
    if (*pcVar3 != '\0') goto LAB_14035e358;
  }
  *(longlong *)param_1[3] = *(longlong *)param_1[3] + 1;
LAB_14035e358:
  if (*(char *)param_1[2] != '\0') {
    plVar1 = (longlong *)param_1[3];
    lVar2 = *plVar1;
    if (lVar2 != 0) {
      pcVar3 = (char *)param_1[4];
      if (*pcVar3 == '\0') {
        local_d8 = (code *)&DAT_140559e7e;
        if (lVar2 == 1) {
          local_d8 = (code *)0x1;
        }
        ppcStack_d0 = (code **)(ulonglong)(lVar2 != 1);
        local_80 = FUN_140021740;
        ppcStack_78 = &local_d8;
        local_70 = &LAB_140013150;
        local_88 = plVar1;
        FUN_1400131a0(**(undefined8 **)param_1[5],(*(undefined8 **)param_1[5])[1],&DAT_140559e7f,
                      &local_88);
      }
      *pcVar3 = '\0';
      *plVar1 = 0;
    }
    local_98[0] = param_1[5];
    local_98[1] = 0;
    uVar4 = *(undefined8 *)(param_1[7] + 0x10);
    lVar2 = param_2[4];
    lVar5 = param_2[5];
    FUN_140014410(&local_88,lVar2,lVar5);
    if ((int)local_88 == 1) {
      local_88 = (longlong *)0x2;
    }
    else {
      FUN_1402f724b(&local_88,local_80,ppcStack_78);
      if (local_88 != (longlong *)0x2) {
        local_a8 = local_50;
        uStack_c0 = CONCAT44(uStack_64,uStack_68);
        local_b8 = CONCAT44(uStack_5c,local_60);
        uStack_b0 = CONCAT44(uStack_54,uStack_58);
        local_c8 = local_70;
        local_d8 = local_80;
        ppcStack_d0 = ppcStack_78;
      }
    }
    local_80 = local_d8;
    ppcStack_78 = ppcStack_d0;
    local_70 = local_c8;
    uStack_68 = (undefined4)uStack_c0;
    uStack_64 = uStack_c0._4_4_;
    local_60 = (undefined4)local_b8;
    uStack_5c = local_b8._4_4_;
    uStack_58 = (undefined4)uStack_b0;
    uStack_54 = uStack_b0._4_4_;
    local_50 = local_a8;
    local_d8 = (code *)0x2;
    if (*param_2 == 1) {
      ppcStack_d0 = (code **)param_2[1];
      local_c8 = (undefined1 *)param_2[2];
      local_d8 = (code *)0x1;
    }
    local_48 = lVar2;
    local_40 = lVar5;
    uVar6 = FUN_14035d990(local_98,uVar4,&local_88,&local_d8,(int)param_2[3],
                          *(undefined4 *)((longlong)param_2 + 0x1c),0);
    *(undefined1 *)param_1[6] = uVar6;
    *(longlong *)(local_98[0] + 0x18) = *(longlong *)(local_98[0] + 0x18) + 1;
  }
  return;
}


