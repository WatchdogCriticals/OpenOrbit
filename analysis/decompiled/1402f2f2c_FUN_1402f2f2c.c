// FUN_1402f2f2c @ 1402f2f2c size=68

void FUN_1402f2f2c(byte *param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  
  if (param_2 < param_4) {
    param_4 = param_2;
  }
  if (param_4 != 0) {
    uVar2 = 0;
    do {
      *(ulonglong *)(param_1 + uVar2 * 8) = ~*(ulonglong *)(param_3 + uVar2 * 8);
      uVar2 = uVar2 + 1;
    } while (param_4 != uVar2);
  }
  if (param_2 == 0) {
    FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_14054e1b0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = *param_1 | 1;
  return;
}


