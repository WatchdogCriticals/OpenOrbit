// FUN_1402dbac2 @ 1402dbac2 size=162

void FUN_1402dbac2(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_90 [3];
  undefined1 local_78 [24];
  undefined1 local_60 [24];
  undefined8 local_48;
  undefined8 local_40;
  undefined2 local_38;
  
  if (param_2 == (undefined8 *)0x0) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = *(undefined2 *)(param_2 + 0xb);
    uVar4 = param_2[10];
    uVar2 = FUN_140032c6f(param_2[9]);
    FUN_1402ba2e0(local_78,param_2[4],param_2[5]);
    FUN_1402ba4b7(local_60,param_2[7],param_2[8]);
    local_38 = uVar1;
    local_48 = uVar2;
    local_40 = uVar4;
    local_90[0] = *param_2;
    local_90[1] = param_2[1];
    local_90[2] = param_2[2];
    puVar5 = local_90;
    for (lVar3 = 0xc; lVar3 != 0; lVar3 = lVar3 + -1) {
      *param_1 = *puVar5;
      puVar5 = puVar5 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


