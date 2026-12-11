// FUN_14004d4e8 @ 14004d4e8 size=62

longlong FUN_14004d4e8(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  
  if (param_2 < 0x12) {
    if (param_2 == 0x11) {
LAB_14004d516:
      return param_1 + 0x11;
    }
  }
  else if (-0x41 < *(char *)(param_1 + 0x11)) goto LAB_14004d516;
  FUN_14046c1c0(param_1,param_2,0x11,param_2,&PTR_s____cargo_registry_src_index_crat_1404e0370);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


