// FUN_1402f3a18 @ 1402f3a18 size=218

void FUN_1402f3a18(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_e8 = 0;
  uStack_e0 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_b8 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  FUN_14045e7ec(&local_d8,param_4);
  local_88 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  thunk_FUN_14045d3a0(&local_a8,param_2,&local_d8);
  local_58 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  thunk_FUN_14045d3a0(&local_78,param_3,&local_d8);
  thunk_FUN_14045da78(&local_f8,&local_78);
  cVar1 = FUN_14045e81c(&local_a8);
  uStack_e0 = CONCAT17(uStack_e0._7_1_ ^ cVar1 << 7,(undefined7)uStack_e0);
  param_1[2] = local_e8;
  param_1[3] = uStack_e0;
  *param_1 = local_f8;
  param_1[1] = uStack_f0;
  return;
}


