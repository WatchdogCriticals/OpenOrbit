// FUN_1402eda3e @ 1402eda3e size=108

void FUN_1402eda3e(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0 [20];
  
  local_d0 = param_3;
  local_c8 = param_4;
  FUN_14045cbe8(param_2,&local_d0,0x10);
  puVar2 = local_c0;
  for (lVar1 = 0x10; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  local_e0 = 0;
  uStack_d8 = 0;
  FUN_14045c8d0(local_c0,&local_e0);
  *param_1 = local_e0;
  param_1[1] = uStack_d8;
  return;
}


