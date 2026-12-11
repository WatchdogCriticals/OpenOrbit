// FUN_1400361ef @ 1400361ef size=543

void FUN_1400361ef(char *param_1,char *param_2,undefined8 param_3,undefined2 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  undefined8 in_R10;
  undefined **in_R11;
  undefined4 local_f0;
  undefined2 local_ec;
  undefined **local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined5 uStack_c0;
  undefined3 uStack_bb;
  undefined2 local_b8;
  undefined4 local_b6;
  undefined2 local_b2;
  undefined5 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined2 local_94;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined5 uStack_60;
  undefined3 local_5b;
  undefined5 uStack_58;
  undefined8 uStack_53;
  
  if (*param_2 == -2) {
    cVar6 = param_2[1];
    cVar5 = -2;
    pcVar4 = param_2;
    cVar7 = param_2[2];
  }
  else {
    cVar5 = *param_2;
    cVar6 = param_2[1];
    cVar1 = param_2[2];
    uStack_53 = *(undefined8 *)(param_2 + 0x28);
    uStack_58 = (undefined5)((ulonglong)*(undefined8 *)(param_2 + 0x20) >> 0x18);
    uStack_68 = *(undefined8 *)(param_2 + 0x13);
    uStack_60 = (undefined5)*(undefined8 *)(param_2 + 0x1b);
    local_5b = (undefined3)((ulonglong)*(undefined8 *)(param_2 + 0x1b) >> 0x28);
    local_78 = *(undefined4 *)(param_2 + 3);
    uStack_74 = *(undefined4 *)(param_2 + 7);
    uStack_70 = *(undefined4 *)(param_2 + 0xb);
    uStack_6c = *(undefined4 *)(param_2 + 0xf);
    lVar2 = *(longlong *)(param_2 + 0x30);
    local_a0 = *(undefined8 *)(param_2 + 0x38);
    local_a8 = *(undefined8 *)(param_2 + 0x40);
    uVar3 = *(undefined8 *)(param_2 + 0x48);
    pcVar4 = (char *)&local_98;
    param_3 = 1;
    FUN_14001133f(pcVar4,"/");
    FUN_14002a81a(&local_d8);
    in_R11 = local_d8;
    if (local_d8 == (undefined **)0x0) {
      cVar7 = (char)uStack_d0;
      if ((char)uStack_d0 != '\n') {
        FUN_14003640e(param_2);
        cVar5 = -2;
        cVar6 = '\x02';
        goto LAB_14003639e;
      }
      in_R11 = &PTR_LAB_1404bfa38;
      param_4 = 0xffff;
      pcVar4 = (char *)0x0;
      param_3 = 0;
      in_R10 = 1;
    }
    else {
      pcVar4 = (char *)CONCAT35(uStack_bb,uStack_c0);
      local_98 = local_b6;
      local_94 = local_b2;
      param_3 = local_c8;
      in_R10 = uStack_d0;
      param_4 = local_b8;
    }
    if (lVar2 != 0) {
      (**(code **)(lVar2 + 0x20))(uVar3,local_a0,local_a8);
    }
    local_d8 = (undefined **)CONCAT44(uStack_74,local_78);
    uStack_d0 = CONCAT44(uStack_6c,uStack_70);
    local_c8 = uStack_68;
    uStack_c0 = uStack_60;
    uStack_bb = local_5b;
    local_b8 = (undefined2)uStack_58;
    local_b6._0_3_ = (undefined3)((uint5)uStack_58 >> 0x10);
    local_b6._3_1_ = (undefined1)uStack_53;
    local_b2 = (undefined2)((ulonglong)uStack_53 >> 8);
    uStack_b0 = (undefined5)((ulonglong)uStack_53 >> 0x18);
    local_f0 = local_98;
    local_ec = local_94;
    cVar7 = cVar1;
  }
LAB_14003639e:
  *param_1 = cVar5;
  param_1[1] = cVar6;
  param_1[2] = cVar7;
  *(undefined ***)(param_1 + 3) = local_d8;
  *(undefined8 *)(param_1 + 0xb) = uStack_d0;
  *(undefined8 *)(param_1 + 0x13) = local_c8;
  *(ulonglong *)(param_1 + 0x1b) = CONCAT35(uStack_bb,uStack_c0);
  *(ulonglong *)(param_1 + 0x20) = CONCAT35((undefined3)local_b6,CONCAT23(local_b8,uStack_bb));
  *(ulonglong *)(param_1 + 0x28) = CONCAT53(uStack_b0,CONCAT21(local_b2,local_b6._3_1_));
  *(undefined ***)(param_1 + 0x30) = in_R11;
  *(undefined8 *)(param_1 + 0x38) = in_R10;
  *(undefined8 *)(param_1 + 0x40) = param_3;
  *(char **)(param_1 + 0x48) = pcVar4;
  *(undefined2 *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x52) = local_f0;
  *(undefined2 *)(param_1 + 0x56) = local_ec;
  return;
}


