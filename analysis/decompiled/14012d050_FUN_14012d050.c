// FUN_14012d050 @ 14012d050 size=399

void FUN_14012d050(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 unaff_EBP;
  longlong unaff_R12;
  longlong lVar9;
  longlong *plVar10;
  longlong local_140;
  longlong local_138;
  uint local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong local_118;
  longlong lStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  longlong local_d0;
  undefined4 local_c0;
  
  FUN_14010341b(&local_108);
  uVar4 = uStack_100;
  uVar8 = CONCAT44(uStack_f4,local_f8);
  uVar3 = CONCAT44(uStack_ec,uStack_f0);
  local_c0 = *(undefined4 *)(param_2 + 0x88);
  uStack_100 = 0x14;
  local_f8 = local_108;
  uStack_f4 = uStack_104;
  uStack_f0 = uVar4;
  uStack_ec = uStack_fc;
  local_108 = CONCAT31(local_108._1_3_,0x20);
  plVar10 = &local_140;
  FUN_1403b46cb(plVar10,param_2,&local_108);
  if (local_140 == -1) {
    FUN_140129f2b(&local_108,uVar8,uVar3);
    uVar5 = uStack_ec;
    uVar4 = uStack_f0;
    lVar9 = CONCAT44(uStack_104,local_108);
    if (lVar9 != -3) {
      lVar1 = CONCAT44(uStack_fc,uStack_100);
      lVar2 = CONCAT44(uStack_f4,local_f8);
      local_128 = local_e0;
      uStack_124 = uStack_dc;
      uStack_120 = uStack_d8;
      uStack_11c = uStack_d4;
      lVar6 = FUN_14012ab0e(uVar8,uVar3);
      uVar7 = (undefined4)uVar8;
      if (lVar9 != -2) {
        local_118 = CONCAT44(uStack_124,local_128);
        lStack_110 = CONCAT44(uStack_11c,uStack_120);
        lVar6 = lVar1;
        uVar7 = uVar5;
      }
      *param_1 = lVar9;
      param_1[1] = lVar6;
      param_1[2] = lVar2;
      *(undefined4 *)(param_1 + 3) = uVar4;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar7;
      *(undefined4 *)(param_1 + 4) = local_e8;
      *(undefined4 *)((longlong)param_1 + 0x24) = local_e4;
      param_1[5] = local_118;
      param_1[6] = lStack_110;
      param_1[7] = local_d0;
      return;
    }
    lVar9 = 4;
  }
  else {
    plVar10 = (longlong *)(ulonglong)local_130;
    unaff_R12 = local_138;
    lVar9 = local_140;
    unaff_EBP = local_12c;
  }
  FUN_14012ab0e(uVar8,uVar3);
  param_1[2] = lVar9;
  param_1[3] = unaff_R12;
  *(int *)(param_1 + 4) = (int)plVar10;
  *(undefined4 *)((longlong)param_1 + 0x24) = unaff_EBP;
  param_1[1] = -0x8000000000000000;
  *param_1 = -3;
  return;
}


