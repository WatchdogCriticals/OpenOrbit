// FUN_1403f3c7f @ 1403f3c7f size=162

void FUN_1403f3c7f(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_30;
  undefined8 *local_28;
  code *local_20;
  undefined1 local_18;
  
  LOCK();
  local_30 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 3;
  UNLOCK();
  switch(local_30) {
  case 0:
  case 3:
    return;
  case 1:
    FUN_140193de0(&local_28,param_1 + 0x24);
    FUN_1400246e3(local_20,local_18);
    LOCK();
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0001403f3cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    WakeByAddressSingle(param_1 + 0x20);
    return;
  case 2:
    FUN_1403f3d21(param_2);
    return;
  default:
    local_28 = &local_30;
    local_20 = FUN_140021740;
    FUN_14046bfb0(&DAT_14056a148,&local_28,&PTR_s____cargo_registry_src_index_crat_14056a178);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
}


