// FUN_1400d17a3 @ 1400d17a3 size=314

void FUN_1400d17a3(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong local_118;
  undefined8 local_110;
  undefined8 auStack_108 [10];
  undefined8 local_b8 [10];
  undefined2 local_68 [20];
  
  pcVar1 = *(code **)(param_3 + 0x18);
  while( true ) {
    (*pcVar1)(&local_118,param_2,param_4);
    if (local_118 == 3) {
      *param_1 = 2;
      return;
    }
    iVar2 = (int)local_118;
    if (iVar2 == -2) {
      local_68[0] = 5;
      uVar3 = FUN_1402afb19(local_68,local_110,auStack_108[0]);
      *param_1 = 1;
      param_1[1] = 0;
      param_1[2] = uVar3;
      return;
    }
    if (iVar2 == -3) {
      *param_1 = 0;
      return;
    }
    puVar5 = auStack_108;
    puVar6 = local_b8;
    for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    if (iVar2 == -1) break;
    puVar5 = local_b8;
    puVar6 = auStack_108;
    for (lVar4 = 10; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_1400d28f0(&local_118);
  }
  param_1[1] = local_110;
  param_1[2] = local_b8[0];
  param_1[3] = local_b8[1];
  param_1[4] = local_b8[2];
  *param_1 = 1;
  return;
}


