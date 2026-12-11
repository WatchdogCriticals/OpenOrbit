// FUN_140462760 @ 140462760 size=547

void FUN_140462760(longlong *param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_b8;
  longlong alStack_b0 [4];
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong alStack_60 [4];
  longlong local_40;
  longlong alStack_38 [4];
  
  lVar9 = param_2[6];
  plVar1 = param_1 + 5;
  lVar5 = param_2[7];
  lVar6 = param_2[8];
  lVar10 = param_2[1];
  lVar7 = param_2[2];
  lVar8 = param_2[3];
  lVar3 = param_2[9];
  lVar4 = param_2[4];
  *param_1 = param_2[5] + *param_2;
  param_1[4] = lVar3 + lVar4;
  param_1[1] = lVar9 + lVar10;
  param_1[2] = lVar7 + lVar5;
  param_1[3] = lVar8 + lVar6;
  lVar9 = param_2[6];
  lVar10 = param_2[7];
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  lVar5 = param_2[8];
  lVar6 = param_2[9];
  lVar7 = param_2[3];
  lVar8 = param_2[4];
  *plVar1 = (param_2[5] - *param_2) + 0xfffffffffffda;
  param_1[6] = (lVar9 - lVar3) + 0xffffffffffffe;
  param_1[7] = (lVar10 - lVar4) + 0xffffffffffffe;
  param_1[8] = (lVar5 - lVar7) + 0xffffffffffffe;
  param_1[9] = (lVar6 - lVar8) + 0xffffffffffffe;
  FUN_14045d3a0(&local_b8,param_1,param_3 + 0x28);
  FUN_14045d3a0(&local_68,plVar1,param_3);
  FUN_14045d3a0(&local_40,param_3 + 0x78,param_2 + 0xf);
  FUN_14045d3a0(&local_90,param_2 + 10,param_3 + 0x50);
  plVar2 = param_1 + 0xf;
  *plVar2 = local_90 * 2;
  param_1[0x10] = local_88 * 2;
  param_1[0x11] = local_80 * 2;
  param_1[0x12] = local_78 * 2;
  param_1[0x13] = local_70 * 2;
  lVar10 = 0;
  *param_1 = (local_b8 - local_68) + 0xfffffffffffda;
  lVar9 = 0;
  do {
    *(longlong *)(lVar9 + 8 + (longlong)param_1) =
         (*(longlong *)((longlong)alStack_b0 + lVar9) - *(longlong *)((longlong)alStack_60 + lVar9))
         + 0xffffffffffffe;
    lVar9 = lVar9 + 8;
  } while (lVar9 < 0x20);
  param_1[9] = alStack_b0[3] + alStack_60[3];
  *plVar1 = local_68 + local_b8;
  param_1[6] = alStack_60[0] + alStack_b0[0];
  param_1[7] = alStack_60[1] + alStack_b0[1];
  param_1[8] = alStack_60[2] + alStack_b0[2];
  FUN_14045cbfc(&local_b8,plVar2);
  param_1[10] = (local_b8 - local_40) + 0xfffffffffffda;
  do {
    *(longlong *)(lVar10 + 0x58 + (longlong)param_1) =
         (*(longlong *)((longlong)alStack_b0 + lVar10) -
         *(longlong *)((longlong)alStack_38 + lVar10)) + 0xffffffffffffe;
    lVar10 = lVar10 + 8;
  } while (lVar10 < 0x20);
  *plVar2 = local_40 + local_b8;
  param_1[0x10] = alStack_38[0] + alStack_b0[0];
  param_1[0x13] = alStack_b0[3] + alStack_38[3];
  param_1[0x11] = alStack_38[1] + alStack_b0[1];
  param_1[0x12] = alStack_38[2] + alStack_b0[2];
  return;
}


