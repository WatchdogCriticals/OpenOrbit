// FUN_1403fff83 @ 1403fff83 size=146

void FUN_1403fff83(undefined8 param_1,longlong param_2,ulonglong param_3,longlong param_4,
                  char param_5,char param_6)

{
  code *pcVar1;
  longlong local_18;
  ulonglong local_10;
  undefined *local_8;
  
  local_10 = param_3 - param_4;
  if (local_10 != 0) {
    if (local_10 < param_3) {
      if (*(char *)(param_2 + local_10) < -0x40) {
LAB_1403fffa1:
        FUN_14046c1c0(param_2,param_3,0,local_10,&PTR_s____cargo_registry_src_index_crat_140571ba8);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    else if (param_4 != 0) goto LAB_1403fffa1;
    if (param_5 == '\x02') {
      if (param_6 == '\x02') {
        local_8 = &DAT_140571390;
      }
      else {
        local_8 = &DAT_140571bd0;
      }
    }
    else {
      local_8 = &DAT_140571bc0;
    }
    local_18 = param_2;
    FUN_1402adc9f(&local_18,param_1);
  }
  return;
}


