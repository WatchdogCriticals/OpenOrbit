// FUN_1403f2bfa @ 1403f2bfa size=102

undefined8 FUN_1403f2bfa(ulonglong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong *local_20;
  code *local_18;
  ulonglong *local_10;
  code *local_8;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + param_2 * -0x40;
  UNLOCK();
  local_28 = uVar1 >> 6;
  if (local_28 < param_2) {
    local_20 = &local_28;
    local_18 = FUN_140021740;
    local_10 = &local_30;
    local_8 = FUN_140021740;
    local_30 = param_2;
    FUN_14046bfb0(&DAT_1405698b8,&local_20,&PTR_s____cargo_registry_src_index_crat_1405698d0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  return CONCAT71((uint7)(uVar1 >> 0xe),local_28 == param_2);
}


