// FUN_14047c97c @ 14047c97c size=73

void FUN_14047c97c(longlong param_1)

{
  code *pcVar1;
  undefined **ppuVar2;
  
  if (param_1 == 0) {
    ppuVar2 = &PTR_s____cargo_registry_src_index_crat_14054e2d8;
  }
  else if (param_1 == 1) {
    ppuVar2 = &PTR_s____cargo_registry_src_index_crat_14054e2f0;
  }
  else {
    ppuVar2 = &PTR_s____cargo_registry_src_index_crat_14054e308;
  }
  FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


