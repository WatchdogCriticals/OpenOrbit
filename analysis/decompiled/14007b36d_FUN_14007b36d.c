// FUN_14007b36d @ 14007b36d size=254

bool FUN_14007b36d(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 local_a8;
  int local_a0 [2];
  uint local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  
  local_a8 = param_2;
  FUN_140384355(local_a0);
  if (local_a0[0] == 1) {
    if ((1 < (local_98 & 3) - 2) && ((local_98 & 3) != 0)) {
      (**(code **)(CONCAT44(iStack_94,local_98) + 0x17))(CONCAT44(iStack_94,local_98) + -1);
    }
    uVar7 = 0;
    iVar6 = 0;
  }
  else {
    uVar7 = local_98;
    iVar6 = iStack_94;
  }
  FUN_140384355(local_a0);
  uVar4 = (uint)param_2;
  if (local_a0[0] == 1) {
    uVar4 = (local_98 & 3) - 2;
    if ((1 < uVar4) && ((local_98 & 3) != 0)) {
      (**(code **)(CONCAT44(iStack_94,local_98) + 0x17))(CONCAT44(iStack_94,local_98) + -1);
    }
    iVar5 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = local_90 - local_98;
    iVar5 = local_8c - iStack_94;
  }
  uVar2 = FUN_14038635b(&local_a8);
  iVar3 = FUN_14042a1f0(param_1,(double)uVar2 / 96.0);
  if ((iVar3 < (int)uVar7) || ((int)uVar4 < iVar6 || (int)(iVar8 + uVar7) <= iVar3)) {
    bVar1 = false;
  }
  else {
    bVar1 = (int)uVar4 < iVar5 + iVar6;
  }
  return bVar1;
}


