// FUN_14001149e @ 14001149e size=208

void FUN_14001149e(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong *local_38;
  undefined1 *local_30;
  ulonglong *local_28;
  undefined1 *local_20;
  
  local_40 = param_2[2];
  if (param_3 == local_40) {
    lVar1 = param_2[1];
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar5 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar5;
    *param_1 = uVar3;
    param_1[1] = uVar4;
    *param_2 = &PTR_LAB_1404b2920;
    param_2[1] = param_3 + lVar1;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else if (param_3 == 0) {
    param_1[1] = param_2[1];
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = &PTR_LAB_1404b2920;
  }
  else {
    local_48 = param_3;
    if (local_40 < param_3) {
      local_28 = &local_40;
      local_38 = &local_48;
      local_30 = &LAB_1402c8dda;
      local_20 = &LAB_1402c8dda;
      FUN_14046bfb0(&DAT_1404b2948,&local_38,&PTR_s____cargo_registry_src_index_crat_1404b2970);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    (**(code **)*param_2)(param_1,param_2 + 3,param_2[1]);
    param_2[2] = param_2[2] - param_3;
    param_2[1] = param_2[1] + param_3;
    param_1[2] = param_3;
  }
  return;
}


