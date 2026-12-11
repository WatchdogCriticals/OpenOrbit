// FUN_14002ac33 @ 14002ac33 size=80

undefined8 FUN_14002ac33(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      if ((&DAT_1404c06a0)[*(byte *)(param_1 + lVar2)] == '\0') {
        return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
      }
      if (param_4 == lVar2) {
        FUN_14046c139(param_4,param_4,&PTR_s____cargo_registry_src_index_crat_1404c07a0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *(undefined *)(param_3 + lVar2) = (&DAT_1404c06a0)[*(byte *)(param_1 + lVar2)];
      lVar2 = lVar2 + 1;
    } while (param_2 != lVar2);
  }
  return 0;
}


