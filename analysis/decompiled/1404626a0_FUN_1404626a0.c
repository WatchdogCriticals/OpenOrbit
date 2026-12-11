// FUN_1404626a0 @ 1404626a0 size=192

void FUN_1404626a0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  
  lVar5 = param_2[7];
  lVar6 = param_2[8];
  lVar1 = param_2[6];
  lVar7 = param_2[2];
  lVar8 = param_2[3];
  lVar2 = param_2[5];
  lVar3 = *param_2;
  lVar4 = param_2[1];
  param_1[4] = param_2[9] + param_2[4];
  *param_1 = lVar2 + lVar3;
  param_1[2] = lVar7 + lVar5;
  param_1[3] = lVar8 + lVar6;
  param_1[1] = lVar1 + lVar4;
  lVar1 = param_2[6];
  lVar2 = param_2[7];
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  plVar9 = param_1 + 10;
  lVar5 = param_2[8];
  lVar6 = param_2[9];
  lVar7 = param_2[3];
  lVar8 = param_2[4];
  param_1[5] = (param_2[5] - *param_2) + 0xfffffffffffda;
  lVar10 = 5;
  param_1[6] = (lVar1 - lVar3) + 0xffffffffffffe;
  param_1[7] = (lVar2 - lVar4) + 0xffffffffffffe;
  param_1[8] = (lVar5 - lVar7) + 0xffffffffffffe;
  param_1[9] = (lVar6 - lVar8) + 0xffffffffffffe;
  do {
    *plVar9 = *(longlong *)(((longlong)param_2 - (longlong)param_1) + (longlong)plVar9);
    plVar9 = plVar9 + 1;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  FUN_14045d3a0(param_1 + 0xf,param_2 + 0xf,&DAT_14058fab0);
  return;
}


