// FUN_1402eb65f @ 1402eb65f size=74

void FUN_1402eb65f(undefined8 *param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  if ((ulonglong)param_1[1] < (ulonglong)param_1[2]) {
    ppuVar2 = &PTR_s____cargo_registry_src_index_crat_14054d838;
  }
  else {
    if ((ulonglong)(param_1[1] - param_1[2]) < 0x10) {
      FUN_140469a10(*param_1);
      return;
    }
    ppuVar2 = &PTR_s____cargo_registry_src_index_crat_14054e098;
  }
  FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


