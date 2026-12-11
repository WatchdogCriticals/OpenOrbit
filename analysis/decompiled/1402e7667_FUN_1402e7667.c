// FUN_1402e7667 @ 1402e7667 size=154

void FUN_1402e7667(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong local_f0 [2];
  undefined8 local_e0;
  undefined8 local_d0;
  longlong local_c8;
  undefined1 local_c0;
  undefined8 local_b8 [9];
  longlong local_70 [2];
  undefined8 local_60 [9];
  
  local_d0 = 0;
  local_f0[0] = 0;
  local_e0 = 0;
  FUN_14040337c(&local_c8,local_f0,param_2,param_3);
  if (local_c8 == -1) {
    local_f0[0] = local_f0[0] & 0xffffffffffff0000;
    uVar1 = FUN_1402afde5(local_f0,CONCAT71(0xffffffffffffff,local_c0));
    param_1[1] = uVar1;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    puVar3 = local_b8;
    puVar4 = local_60;
    for (lVar2 = 9; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_70[0] = local_c8;
    FUN_1402e75f5(param_1,local_70);
  }
  return;
}


