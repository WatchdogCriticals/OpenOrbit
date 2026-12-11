// FUN_140011119 @ 140011119 size=217

void FUN_140011119(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  undefined *puVar2;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong *local_38;
  undefined1 *local_30;
  ulonglong *local_28;
  undefined1 *local_20;
  
  local_48 = param_2[2];
  local_50 = param_4;
  local_40 = param_3;
  if (param_4 < param_3) {
    local_38 = &local_40;
    local_28 = &local_50;
    puVar2 = &DAT_1404b27f0;
  }
  else {
    if (param_4 <= local_48) {
      if (param_4 - param_3 == 0) {
        param_1[1] = param_3 + param_2[1];
        param_1[2] = 0;
        param_1[3] = 0;
        *param_1 = &PTR_LAB_1404b2920;
      }
      else {
        (**(code **)*param_2)(param_1,param_2 + 3,param_2[1]);
        param_1[2] = param_4 - param_3;
        param_1[1] = param_1[1] + param_3;
      }
      return;
    }
    local_38 = &local_50;
    local_28 = &local_48;
    puVar2 = &DAT_1404b2823;
  }
  local_20 = &LAB_1402c8dda;
  local_30 = &LAB_1402c8dda;
  FUN_14046bfb0(puVar2,&local_38,&PTR_s____cargo_registry_src_index_crat_1404b2848);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


