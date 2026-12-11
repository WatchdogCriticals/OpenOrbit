// FUN_1403a9d62 @ 1403a9d62 size=427

void FUN_1403a9d62(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  int local_c0;
  int local_b0 [2];
  uint local_a8;
  int iStack_a4;
  int local_a0;
  int local_9c;
  
  uVar6 = param_2;
  uVar2 = FUN_14038635b();
  iVar7 = (int)uVar6;
  iVar3 = FUN_14042a1f0(param_2,(double)uVar2 / 96.0);
  FUN_140384355(local_b0,param_4);
  if (local_b0[0] == 1) {
    local_c0 = 0;
    if ((1 < (local_a8 & 3) - 2) && ((local_a8 & 3) != 0)) {
      (**(code **)(CONCAT44(iStack_a4,local_a8) + 0x17))(CONCAT44(iStack_a4,local_a8) + -1);
    }
    uVar10 = 0;
  }
  else {
    local_c0 = iStack_a4;
    uVar10 = local_a8;
  }
  FUN_140384355(local_b0,param_4);
  if (local_b0[0] == 1) {
    if ((1 < (local_a8 & 3) - 2) && ((local_a8 & 3) != 0)) {
      (**(code **)(CONCAT44(iStack_a4,local_a8) + 0x17))(CONCAT44(iStack_a4,local_a8) + -1);
    }
    iVar9 = 0;
    iVar8 = 0;
  }
  else {
    dVar11 = (double)(local_a0 - local_a8);
    bVar1 = NAN(dVar11);
    if (dVar11 <= -2147483648.0) {
      dVar11 = -2147483648.0;
    }
    if (2147483647.0 <= dVar11) {
      dVar11 = 2147483647.0;
    }
    iVar8 = (int)dVar11;
    if (bVar1) {
      iVar8 = 0;
    }
    dVar11 = (double)(uint)(local_9c - iStack_a4);
    bVar1 = NAN(dVar11);
    if (dVar11 <= -2147483648.0) {
      dVar11 = -2147483648.0;
    }
    if (2147483647.0 <= dVar11) {
      dVar11 = 2147483647.0;
    }
    iVar9 = (int)dVar11;
    if (bVar1) {
      iVar9 = 0;
    }
  }
  if ((*(byte *)(param_3 + 2) & 0x30) == 0) {
    iVar5 = 0;
  }
  else {
    iVar4 = FUN_14038b1b1(0x20,uVar2);
    iVar5 = FUN_14038b1b1(0x5c,uVar2);
    iVar5 = iVar5 + iVar4;
  }
  if ((((iVar5 + iVar3 < (int)uVar10) || ((int)(iVar8 + uVar10) < iVar3)) || (iVar7 < local_c0)) ||
     (iVar9 + local_c0 < iVar7)) {
    uVar6 = 0;
  }
  else {
    param_1[1] = param_4;
    *(int *)(param_1 + 2) = iVar3;
    *(int *)((longlong)param_1 + 0x14) = iVar7;
    uVar6 = 1;
  }
  *param_1 = uVar6;
  return;
}


