// FUN_14045c8d0 @ 14045c8d0 size=550

void FUN_14045c8d0(ulonglong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong local_res8;
  longlong local_res10;
  
  piVar12 = (int *)(param_1 + 0x28);
  lVar14 = 4;
  do {
    uVar1 = piVar12[-1];
    piVar12[-1] = uVar1 & 0x3ffffff;
    *piVar12 = *piVar12 + (uVar1 >> 0x1a);
    piVar12 = piVar12 + 1;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  uVar16 = *(uint *)(param_1 + 0x34) & 0x3ffffff;
  uVar5 = (*(uint *)(param_1 + 0x34) >> 0x1a) * 5 + *(int *)(param_1 + 0x24);
  uVar1 = uVar5 + 5;
  uVar13 = (uVar1 >> 0x1a) + *(uint *)(param_1 + 0x28);
  uVar10 = (uVar13 >> 0x1a) + *(uint *)(param_1 + 0x2c);
  uVar18 = (uVar10 >> 0x1a) + *(uint *)(param_1 + 0x30);
  uVar15 = uVar16 + 0xfc000000 + (uVar18 >> 0x1a);
  uVar6 = 0xffffffff - ((int)uVar15 >> 0x1f);
  uVar9 = ~uVar6;
  *(uint *)(param_1 + 0x24) = uVar9 & uVar5 | uVar6 & uVar1 & 0x3ffffff;
  *(uint *)(param_1 + 0x28) = uVar13 & uVar6 & 0x3ffffff | uVar9 & *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x2c) = uVar10 & uVar6 & 0x3ffffff | uVar9 & *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x30) = uVar18 & uVar6 & 0x3ffffff | uVar9 & *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x34) = uVar15 & uVar6 | uVar9 & uVar16;
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_140469a10(&local_res8,param_1 + 0x38,4);
  uVar17 = (ulonglong)(*(int *)(param_1 + 0x28) << 0x1a | *(uint *)(param_1 + 0x24)) +
           (local_res8 & 0xffffffff);
  FUN_140469a10(&local_res8,param_1 + 0x3c,4);
  iVar2 = *(int *)(param_1 + 0x2c);
  uVar1 = *(uint *)(param_1 + 0x28);
  uVar7 = local_res8 & 0xffffffff;
  FUN_140469a10(&local_res8,param_1 + 0x40,4);
  iVar3 = *(int *)(param_1 + 0x30);
  uVar5 = *(uint *)(param_1 + 0x2c);
  uVar4 = local_res8 & 0xffffffff;
  FUN_140469a10(&local_res8,param_1 + 0x44,4);
  lVar14 = local_res10;
  iVar11 = (*(uint *)(param_1 + 0x30) >> 0x12 | *(int *)(param_1 + 0x34) << 8) + (int)local_res8;
  local_res8._0_4_ = (int)uVar17;
  FUN_140469a10(local_res10,&local_res8,4);
  uVar7 = (uVar1 >> 6 | iVar2 << 0x14) + uVar7 + (uVar17 >> 0x20);
  local_res8._0_4_ = (int)uVar7;
  FUN_140469a10(lVar14 + 4,&local_res8,4);
  lVar8 = (uVar7 >> 0x20) + (iVar3 << 0xe | uVar5 >> 0xc) + uVar4;
  local_res8._0_4_ = (int)lVar8;
  FUN_140469a10(lVar14 + 8,&local_res8,4);
  local_res8 = CONCAT44(local_res8._4_4_,(int)((ulonglong)lVar8 >> 0x20) + iVar11);
  FUN_140469a10(lVar14 + 0xc,&local_res8,4);
  return;
}


