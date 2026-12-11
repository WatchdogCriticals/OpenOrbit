// FUN_1402e976f @ 1402e976f size=212

ulonglong * FUN_1402e976f(ulonglong *param_1,int *param_2,longlong param_3,ulonglong param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  
  if (*param_2 != 1) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14054e560);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_2 = param_2 + 1;
  if ((~(uint)DAT_1405c99b8 & 0x804) == 0) {
    if (param_4 >> 6 != 0) {
      FUN_140439440(param_2,param_3);
    }
  }
  else {
    uVar2 = param_4 >> 6;
    if ((~(uint)DAT_1405c99b8 & 0x1040) == 0) {
      if (uVar2 != 0) {
        FUN_14043a740(param_2,param_3);
      }
    }
    else if ((DAT_1405c99b8 & 4) == 0) {
      if (uVar2 != 0) {
        FUN_140438280(param_2,param_3);
      }
    }
    else if (uVar2 != 0) {
      FUN_140439800(param_2,param_3);
    }
  }
  *param_1 = param_4 & 0x7fffffffffffffc0;
  param_1[1] = param_3 + (param_4 & 0x7fffffffffffffc0);
  param_1[2] = (ulonglong)((uint)param_4 & 0x3f);
  return param_1;
}


