// FUN_1403edb4e @ 1403edb4e size=90

undefined8 FUN_1403edb4e(void *param_1,size_t param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  undefined4 extraout_var;
  longlong lVar2;
  
  if (param_4 != 0) {
    lVar2 = 0;
    do {
      if (*(size_t *)(param_3 + 0x10 + lVar2) == param_2) {
        iVar1 = memcmp(*(void **)(param_3 + 8 + lVar2),param_1,param_2);
        if (iVar1 == 0) {
          return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),1);
        }
      }
      lVar2 = lVar2 + 0x18;
    } while (param_4 * 0x18 != lVar2);
  }
  return 0;
}


