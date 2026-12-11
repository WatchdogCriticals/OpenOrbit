// FUN_1400366d3 @ 1400366d3 size=552

void FUN_1400366d3(char *param_1,char *param_2,char *param_3,longlong param_4)

{
  undefined8 uVar1;
  char **ppcVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char **unaff_RBP;
  char *unaff_R13;
  char cVar8;
  char cVar9;
  char local_d8;
  undefined4 uStack_d7;
  undefined3 uStack_d3;
  undefined5 local_d0;
  undefined3 uStack_cb;
  undefined5 uStack_c8;
  undefined3 local_c3;
  undefined5 uStack_c0;
  char *local_b8;
  undefined8 uStack_b0;
  char *local_a8;
  char **ppcStack_a0;
  undefined8 local_98;
  ulonglong local_88;
  undefined8 local_80;
  char *local_78;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char *local_58;
  char **ppcStack_50;
  undefined8 local_48;
  
  if (*param_2 == -2) {
    cVar7 = param_2[1];
    cVar9 = param_2[2];
    cVar8 = -2;
    pcVar6 = param_2;
  }
  else {
    cVar8 = *param_2;
    cVar7 = param_2[1];
    cVar9 = param_2[2];
    uStack_c0 = (undefined5)((ulonglong)*(undefined8 *)(param_2 + 8) >> 0x18);
    uStack_c8 = (undefined5)*(undefined8 *)(param_2 + 3);
    local_c3 = (undefined3)((ulonglong)*(undefined8 *)(param_2 + 3) >> 0x28);
    pcVar6 = *(char **)(param_2 + 0x18);
    uVar1 = *(undefined8 *)(param_2 + 0x28);
    local_48 = *(undefined8 *)(param_2 + 0x50);
    local_58 = *(char **)(param_2 + 0x40);
    ppcStack_50 = *(char ***)(param_2 + 0x48);
    local_68 = *(undefined4 *)(param_2 + 0x30);
    uStack_64 = *(undefined4 *)(param_2 + 0x34);
    uStack_60 = *(undefined4 *)(param_2 + 0x38);
    uStack_5c = *(undefined4 *)(param_2 + 0x3c);
    if (param_4 == 0) {
      ppcVar2 = unaff_RBP;
      cVar3 = '\n';
    }
    else {
      pcVar5 = param_3;
      local_80 = *(undefined8 *)(param_2 + 0x20);
      local_78 = pcVar6;
      local_70 = *(longlong *)(param_2 + 0x10);
      FUN_140029d2b(&local_d8,param_3,param_4);
      pcVar6 = pcVar5;
      ppcVar2 = (char **)&local_d8;
      if (local_d8 == '\x01') {
        cVar3 = (char)(0x20202020202000a >> (((byte)uStack_d7 & 7) << 3));
      }
      else if (CONCAT35(uStack_cb,local_d0) == param_4) {
        FUN_14001133f(&local_b8,param_3,param_4);
        unaff_RBP = ppcStack_a0;
        unaff_R13 = local_a8;
        pcVar6 = local_b8;
        ppcVar2 = &local_b8;
        cVar3 = (char)uStack_b0;
        if (local_b8 != (char *)0x0) {
          local_88 = (ulonglong)uStack_b0._1_1_;
          uVar4 = (uint)uStack_b0._1_1_;
          if (local_70 != 0) {
            (**(code **)(local_70 + 0x20))(uVar1,local_78,local_80);
            uVar4 = (uint)local_88;
          }
          param_2 = (char *)(uStack_b0 & 0xffffffffffff0000 |
                            (ulonglong)(uVar4 << 8) | uStack_b0 & 0xff);
          local_d0 = uStack_c0;
          local_d8 = (char)uStack_c8;
          uStack_d7 = (undefined4)((uint5)uStack_c8 >> 8);
          uStack_d3 = local_c3;
          uStack_b0 = CONCAT44(uStack_5c,uStack_60);
          local_a8 = local_58;
          ppcStack_a0 = ppcStack_50;
          local_98 = local_48;
          local_b8 = (char *)CONCAT44(uStack_64,local_68);
          goto LAB_1400368a0;
        }
      }
      else {
        cVar3 = '\0';
      }
    }
    cVar9 = cVar3;
    unaff_RBP = ppcVar2;
    FUN_14003640e(param_2);
    cVar8 = -2;
    cVar7 = '\x02';
    unaff_R13 = param_3;
  }
LAB_1400368a0:
  *param_1 = cVar8;
  param_1[1] = cVar7;
  param_1[2] = cVar9;
  *(ulonglong *)(param_1 + 3) = CONCAT35(uStack_d3,CONCAT41(uStack_d7,local_d8));
  *(ulonglong *)(param_1 + 8) = CONCAT53(local_d0,uStack_d3);
  *(char **)(param_1 + 0x10) = pcVar6;
  *(char **)(param_1 + 0x18) = param_2;
  *(char **)(param_1 + 0x20) = unaff_R13;
  *(char ***)(param_1 + 0x28) = unaff_RBP;
  *(char **)(param_1 + 0x30) = local_b8;
  *(ulonglong *)(param_1 + 0x38) = uStack_b0;
  *(char **)(param_1 + 0x40) = local_a8;
  *(char ***)(param_1 + 0x48) = ppcStack_a0;
  *(undefined8 *)(param_1 + 0x50) = local_98;
  return;
}


