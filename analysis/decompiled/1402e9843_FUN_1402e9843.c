// FUN_1402e9843 @ 1402e9843 size=149

ulonglong * FUN_1402e9843(ulonglong *param_1,int *param_2,longlong param_3,ulonglong param_4)

{
  code *pcVar1;
  
  if (*param_2 == 1) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14054e578);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((~(uint)DAT_1405c99b8 & 0x1040) == 0) {
    if (param_4 >> 7 != 0) {
      FUN_14043ca80(param_2 + 2,param_3);
    }
  }
  else if (param_4 >> 7 != 0) {
    FUN_14043b840(param_2 + 2,param_3);
  }
  *param_1 = param_4 & 0x7fffffffffffff80;
  param_1[1] = param_3 + (param_4 & 0x7fffffffffffff80);
  param_1[2] = (ulonglong)((uint)param_4 & 0x7f);
  return param_1;
}


