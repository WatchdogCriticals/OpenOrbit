// FUN_14001156e @ 14001156e size=233

void FUN_14001156e(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong *local_40;
  undefined1 *puStack_38;
  ulonglong *local_30;
  undefined1 *puStack_28;
  
  local_48 = param_2[2];
  if (param_3 == local_48) {
    param_1[1] = param_3 + param_2[1];
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = &PTR_LAB_1404b2920;
  }
  else if (param_3 == 0) {
    uVar1 = param_2[1];
    uVar3 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar3;
    uVar3 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar3;
    *param_2 = &PTR_LAB_1404b2920;
    param_2[1] = uVar1;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    local_50 = param_3;
    if (local_48 < param_3) {
      local_30 = &local_48;
      local_40 = &local_50;
      puStack_38 = &LAB_1402c8dda;
      puStack_28 = &LAB_1402c8dda;
      FUN_14046bfb0(&DAT_1404b2988,&local_40,&PTR_s____cargo_registry_src_index_crat_1404b29b0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    (**(code **)*param_2)(&local_40,param_2 + 3,param_2[1]);
    param_2[2] = param_3;
    param_1[2] = (longlong)local_30 - param_3;
    param_1[3] = puStack_28;
    *param_1 = local_40;
    param_1[1] = (longlong)puStack_38 + param_3;
  }
  return;
}


