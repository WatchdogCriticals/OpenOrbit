// FUN_140050c2d @ 140050c2d size=158

void FUN_140050c2d(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  lVar4 = param_2[3];
  lVar5 = param_2[5];
  lVar6 = param_2[6];
  lVar7 = param_2[7];
  lVar8 = param_2[8];
  lVar9 = param_2[4];
  lVar10 = param_2[9];
  FUN_140050104(param_1 + 5,param_2 + 5,param_2);
  param_1[0xe] = param_2[0xe];
  lVar15 = param_2[10];
  uVar11 = *(undefined4 *)((longlong)param_2 + 0x54);
  lVar16 = param_2[0xb];
  uVar12 = *(undefined4 *)((longlong)param_2 + 0x5c);
  uVar13 = *(undefined4 *)((longlong)param_2 + 100);
  lVar17 = param_2[0xd];
  uVar14 = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(int *)(param_1 + 0xc) = (int)param_2[0xc];
  *(undefined4 *)((longlong)param_1 + 100) = uVar13;
  *(int *)(param_1 + 0xd) = (int)lVar17;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar14;
  *(int *)(param_1 + 10) = (int)lVar15;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar11;
  *(int *)(param_1 + 0xb) = (int)lVar16;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar12;
  FUN_140050176(param_1 + 0xf,param_2 + 0xf,&DAT_1404e0980);
  *param_1 = lVar1 + lVar5;
  param_1[1] = lVar2 + lVar6;
  param_1[2] = lVar3 + lVar7;
  param_1[3] = lVar4 + lVar8;
  param_1[4] = lVar9 + lVar10;
  return;
}


