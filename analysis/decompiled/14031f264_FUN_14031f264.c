// FUN_14031f264 @ 14031f264 size=977

void FUN_14031f264(ulonglong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  char cVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined1 local_c8 [32];
  longlong *local_a8;
  undefined1 local_98;
  undefined1 uStack_97;
  undefined2 uStack_96;
  undefined4 uStack_94;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  
  plVar9 = param_2;
  cVar5 = FUN_140304f08();
  cVar10 = '\x02';
  if (cVar5 != '\x06') {
    cVar10 = cVar5;
  }
  lVar3 = param_2[2];
  if (lVar3 == *param_2) {
    FUN_14046a7b0(param_2);
  }
  uVar6 = FUN_140303f08(cVar10,(ulonglong)plVar9 & 0xffffffff);
  *(undefined1 *)(param_2[1] + lVar3) = uVar6;
  param_2[2] = lVar3 + 1;
  local_80 = 0xffffffffffffffff;
  local_98 = 10;
  FUN_14031f7ea(local_c8,&local_98,param_2);
  uVar8 = 1;
  if ((longlong)*param_1 < 0) {
    uVar8 = *param_1 ^ 0x8000000000000000;
  }
  if (uVar8 == 2) {
    FUN_140321688(*(undefined2 *)((longlong)param_1 + 0x5e),(short)param_1[0xc],local_a8);
    FUN_140348900(local_a8,param_1 + 1,param_1 + 5);
    FUN_1403216f9(param_1 + 5,local_a8);
    uVar7 = FUN_140321767((short)param_1[0xb],*(undefined2 *)((longlong)param_1 + 0x5a));
    local_98 = (undefined1)((ushort)uVar7 >> 8);
    uStack_97 = (undefined1)uVar7;
    FUN_140348900(local_a8,&local_98);
    FUN_140321ed2(*(undefined1 *)((longlong)param_1 + 0x5c),
                  *(undefined1 *)((longlong)param_1 + 0x5d),local_a8);
    FUN_140320e52(param_1[10],local_a8);
    if ((longlong)param_3 < -0x7ffffffffffffffe) goto LAB_14031f4ad;
LAB_14031f496:
    uVar11 = 2;
    uVar12 = 4;
    uStack_90 = param_4;
  }
  else {
    if (uVar8 != 3) {
                    /* WARNING: Could not recover jumptable at 0x00014031f477. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_140584180 + *(int *)(&DAT_140584180 + uVar8 * 4)))();
      return;
    }
    FUN_140321688((short)param_1[0x10],*(undefined2 *)((longlong)param_1 + 0x82),local_a8);
    FUN_140348900(local_a8,&DAT_1405526b8,&DAT_1405526d8);
    FUN_1403216f9(param_1 + 0xb,local_a8);
    uVar7 = FUN_140321767(*(undefined2 *)((longlong)param_1 + 0x84),
                          *(undefined2 *)((longlong)param_1 + 0x86));
    local_98 = (undefined1)((ushort)uVar7 >> 8);
    uStack_97 = (undefined1)uVar7;
    FUN_140348900(local_a8,&local_98);
    lVar3 = local_a8[2];
    if (lVar3 == *local_a8) {
      FUN_14046a7b0(local_a8);
    }
    *(undefined1 *)(local_a8[1] + lVar3) = 0;
    local_a8[2] = lVar3 + 1;
    if (param_3 != 0x8000000000000001) {
      FUN_140321f1c(param_1 + 1,local_a8);
      if (SBORROW8(0,param_3)) goto LAB_14031f4ad;
      goto LAB_14031f496;
    }
    uVar8 = param_1[7];
    if (uVar8 == 0xfffffffffffffffe) {
      FUN_140321f1c(param_1 + 1,local_a8);
      goto LAB_14031f4ad;
    }
    local_138 = 0;
    uVar7 = *(undefined2 *)((longlong)param_1 + 0x54);
    uVar1 = *(undefined2 *)((longlong)param_1 + 0x56);
    if (param_1[1] == 0xffffffffffffffff) {
      local_e0 = 0xffffffffffffffff;
    }
    else {
      FUN_1403de402(&local_e0,param_1[2],param_1[3]);
    }
    uVar4 = param_1[10];
    uVar2 = *(undefined2 *)((longlong)param_1 + 0x52);
    if (uVar8 == 0xffffffffffffffff) {
      param_3 = 0xffffffffffffffff;
      uStack_90 = param_1[8];
    }
    else {
      FUN_1403de402(&local_98,param_1[8],param_1[9]);
      param_3 = CONCAT44(uStack_94,CONCAT22(uStack_96,CONCAT11(uStack_97,local_98)));
    }
    if (param_1[4] == 0xffffffffffffffff) {
      local_130 = 0xffffffffffffffff;
    }
    else {
      FUN_140323f79(&local_130,param_1[5],param_1[6]);
    }
    local_108 = local_d0;
    local_118 = (undefined4)local_e0;
    uStack_114 = local_e0._4_4_;
    uStack_110 = uStack_d8;
    uStack_10c = uStack_d4;
    local_100 = local_130;
    local_f8 = local_128;
    local_f0 = local_120;
    local_98 = (undefined1)local_e0;
    uStack_97 = (undefined1)((ulonglong)local_e0 >> 8);
    uStack_96 = (undefined2)((ulonglong)local_e0 >> 0x10);
    uStack_94 = local_e0._4_4_;
    local_88 = local_d0;
    local_68 = 0xffffffffffffffff;
    local_60 = &local_138;
    local_58 = 8;
    local_70 = local_120;
    local_80 = local_130;
    local_78 = local_128;
    local_50 = (short)uVar4;
    local_4e = uVar2;
    local_4c = uVar7;
    local_4a = uVar1;
    FUN_140321f1c(&local_98,local_a8);
    FUN_1403047c5(&local_98);
    if (0xfffffffffffffffd < param_3) goto LAB_14031f4ad;
    uVar11 = 1;
    uVar12 = 1;
  }
  FUN_1400011d8(param_3,uStack_90,uVar11,uVar12);
LAB_14031f4ad:
  FUN_1403215bc(local_c8);
  return;
}


