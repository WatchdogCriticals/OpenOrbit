// FUN_14045e16c @ 14045e16c size=536

void FUN_14045e16c(longlong *param_1,longlong *param_2,longlong param_3)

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
  longlong local_98;
  longlong alStack_90 [4];
  longlong local_70;
  longlong alStack_68 [4];
  longlong local_48;
  longlong alStack_40 [5];
  
  lVar9 = param_2[6];
  plVar1 = param_1 + 5;
  lVar5 = param_2[7];
  lVar6 = param_2[8];
  lVar3 = param_2[1];
  lVar7 = param_2[2];
  lVar8 = param_2[3];
  lVar4 = param_2[9];
  lVar10 = param_2[4];
  *param_1 = param_2[5] + *param_2;
  param_1[4] = lVar4 + lVar10;
  param_1[1] = lVar9 + lVar3;
  param_1[2] = lVar7 + lVar5;
  param_1[3] = lVar8 + lVar6;
  lVar9 = param_2[6];
  lVar3 = param_2[7];
  lVar4 = param_2[1];
  lVar10 = param_2[2];
  lVar5 = param_2[8];
  lVar6 = param_2[9];
  lVar7 = param_2[3];
  lVar8 = param_2[4];
  *plVar1 = (param_2[5] - *param_2) + 0xfffffffffffda;
  param_1[6] = (lVar9 - lVar4) + 0xffffffffffffe;
  param_1[7] = (lVar3 - lVar10) + 0xffffffffffffe;
  param_1[8] = (lVar5 - lVar7) + 0xffffffffffffe;
  param_1[9] = (lVar6 - lVar8) + 0xffffffffffffe;
  FUN_14045d3a0(&local_98,param_1);
  FUN_14045d3a0(&local_70,plVar1,param_3 + 0x28);
  FUN_14045d3a0(&local_48,param_3 + 0x50,param_2 + 0xf);
  plVar2 = param_1 + 0xf;
  lVar9 = param_2[0xb];
  lVar3 = param_2[0xc];
  lVar4 = param_2[0xd];
  lVar10 = param_2[0xe];
  *plVar2 = param_2[10] * 2;
  param_1[0x13] = lVar10 * 2;
  lVar10 = 0;
  param_1[0x10] = lVar9 * 2;
  param_1[0x11] = lVar3 * 2;
  lVar9 = 0;
  param_1[0x12] = lVar4 * 2;
  *param_1 = (local_98 - local_70) + 0xfffffffffffda;
  do {
    *(longlong *)((longlong)param_1 + lVar9 + 8) =
         (*(longlong *)((longlong)alStack_90 + lVar9) - *(longlong *)((longlong)alStack_68 + lVar9))
         + 0xffffffffffffe;
    lVar9 = lVar9 + 8;
  } while (lVar9 < 0x20);
  param_1[9] = alStack_90[3] + alStack_68[3];
  *plVar1 = local_70 + local_98;
  param_1[6] = alStack_68[0] + alStack_90[0];
  param_1[7] = alStack_68[1] + alStack_90[1];
  param_1[8] = alStack_68[2] + alStack_90[2];
  FUN_14045cbfc(&local_98,plVar2);
  param_1[0xe] = alStack_90[3] + alStack_40[3];
  param_1[10] = local_48 + local_98;
  param_1[0xb] = alStack_40[0] + alStack_90[0];
  param_1[0xc] = alStack_40[1] + alStack_90[1];
  param_1[0xd] = alStack_40[2] + alStack_90[2];
  *plVar2 = (local_98 - local_48) + 0xfffffffffffda;
  do {
    *(longlong *)((longlong)param_1 + lVar10 + 0x80) =
         (*(longlong *)((longlong)alStack_90 + lVar10) -
         *(longlong *)((longlong)alStack_40 + lVar10)) + 0xffffffffffffe;
    lVar10 = lVar10 + 8;
  } while (lVar10 < 0x20);
  return;
}


