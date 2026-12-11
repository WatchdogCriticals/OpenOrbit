// FUN_14004d07a @ 14004d07a size=77

longlong FUN_14004d07a(longlong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  code *pcVar1;
  
  if (((param_4 < param_3) || (param_2 < param_4)) ||
     ((param_3 != param_2 &&
      (((param_3 != 0 && (*(char *)(param_1 + param_3) < -0x40)) ||
       ((param_4 != param_2 && (*(char *)(param_1 + param_4) < -0x40)))))))) {
    FUN_14046c1c0();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return param_1 + param_3;
}


