// FUN_1403e1865 @ 1403e1865 size=396

void FUN_1403e1865(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  uint local_f8;
  int local_f4;
  undefined4 local_98 [10];
  WCHAR local_70 [32];
  
  local_128 = param_2;
  FUN_140384355(&local_108);
  if ((int)local_108 == 1) {
    if ((1 < ((uint)local_100 & 3) - 2) && (((ulonglong)local_100 & 3) != 0)) {
      (**(code **)((longlong)local_100 + 0x17))((longlong)local_100 + -1);
    }
    local_120 = 0xffffffffffffffff;
  }
  else {
    puVar5 = (undefined4 *)((longlong)&local_108 + 4);
    puVar7 = local_98;
    for (lVar2 = 0x1a; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar4 = lstrlenW(local_70);
    local_100 = local_70 + iVar4;
    local_f8 = local_f8 & 0xffff0000;
    local_108 = local_70;
    FUN_140420119(&local_120,&local_108);
  }
  FUN_140384355(&local_108,param_2);
  if ((int)local_108 == 1) {
    if ((1 < ((uint)local_100 & 3) - 2) && (((ulonglong)local_100 & 3) != 0)) {
      (**(code **)((longlong)local_100 + 0x17))((longlong)local_100 + -1);
    }
    uVar3 = 0;
    uVar6 = 0;
  }
  else {
    uVar3 = (uint)local_100;
    uVar6 = local_100._4_4_;
  }
  FUN_140384355(&local_108,param_2);
  if ((int)local_108 == 1) {
    if ((1 < ((uint)local_100 & 3) - 2) && (((ulonglong)local_100 & 3) != 0)) {
      (**(code **)((longlong)local_100 + 0x17))((longlong)local_100 + -1);
    }
    iVar4 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = local_f8 - (uint)local_100;
    iVar4 = local_f4 - local_100._4_4_;
  }
  FUN_1403df7b0(param_1 + 5,param_2);
  uVar1 = FUN_14038635b(&local_128);
  *param_1 = local_120;
  param_1[1] = uStack_118;
  param_1[2] = local_110;
  *(int *)(param_1 + 3) = iVar8;
  *(int *)((longlong)param_1 + 0x1c) = iVar4;
  *(uint *)(param_1 + 4) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar6;
  param_1[7] = (double)uVar1 / 96.0;
  return;
}


