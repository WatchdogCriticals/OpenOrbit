// FUN_14004d03f @ 14004d03f size=59

longlong FUN_14004d03f(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  
  if (param_3 == 0) {
    return param_1;
  }
  if (param_3 < param_2) {
    if (-0x41 < *(char *)(param_1 + param_3)) {
      return param_1;
    }
  }
  else if (param_3 == param_2) {
    return param_1;
  }
  FUN_14046c1c0(param_1,param_2,0,param_3,&PTR_s____cargo_registry_src_index_crat_1404dfe50);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


