// FUN_14045e598 @ 14045e598 size=486

void FUN_14045e598(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_b8;
  longlong alStack_b0 [4];
  longlong local_90;
  longlong local_88 [4];
  longlong local_68;
  longlong local_60 [4];
  longlong local_40;
  longlong alStack_38 [4];
  
  FUN_14045d7f0(&local_40);
  FUN_14045d7f0(&local_b8,param_2 + 5);
  FUN_14045d7f0(&local_90,param_2 + 10);
  local_68 = local_90 * 2;
  local_60[0] = local_88[0] * 2;
  local_60[1] = local_88[1] * 2;
  local_60[2] = local_88[2] * 2;
  local_60[3] = local_88[3] * 2;
  FUN_14045cbfc(&local_90,&local_68);
  lVar8 = param_2[6];
  lVar9 = param_2[7];
  plVar1 = param_1 + 5;
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  lVar4 = param_2[8];
  lVar5 = param_2[9];
  lVar6 = param_2[3];
  lVar7 = param_2[4];
  *plVar1 = param_2[5] + *param_2;
  param_1[6] = lVar2 + lVar8;
  param_1[7] = lVar3 + lVar9;
  param_1[8] = lVar6 + lVar4;
  param_1[9] = lVar7 + lVar5;
  FUN_14045d7f0(&local_68,plVar1);
  param_1[9] = alStack_b0[3] + alStack_38[3];
  *plVar1 = local_40 + local_b8;
  param_1[6] = alStack_38[0] + alStack_b0[0];
  lVar9 = 0;
  param_1[7] = alStack_38[1] + alStack_b0[1];
  param_1[8] = alStack_38[2] + alStack_b0[2];
  param_1[10] = (local_b8 - local_40) + 0xfffffffffffda;
  lVar8 = 0;
  do {
    *(longlong *)((longlong)param_1 + lVar8 + 0x58) =
         (*(longlong *)((longlong)alStack_b0 + lVar8) - *(longlong *)((longlong)alStack_38 + lVar8))
         + 0xffffffffffffe;
    lVar8 = lVar8 + 8;
  } while (lVar8 < 0x20);
  FUN_14045cbfc(&local_b8,plVar1);
  lVar8 = 0;
  *param_1 = (local_68 - local_b8) + 0xfffffffffffda;
  do {
    *(longlong *)((longlong)param_1 + lVar8 + 8) =
         (*(longlong *)((longlong)local_60 + lVar8) - *(longlong *)((longlong)alStack_b0 + lVar8)) +
         0xffffffffffffe;
    lVar8 = lVar8 + 8;
  } while (lVar8 < 0x20);
  FUN_14045cbfc(&local_b8,param_1 + 10);
  param_1[0xf] = (local_90 - local_b8) + 0xfffffffffffda;
  do {
    *(longlong *)((longlong)param_1 + lVar9 + 0x80) =
         (*(longlong *)((longlong)local_88 + lVar9) - *(longlong *)((longlong)alStack_b0 + lVar9)) +
         0xffffffffffffe;
    lVar9 = lVar9 + 8;
  } while (lVar9 < 0x20);
  return;
}


