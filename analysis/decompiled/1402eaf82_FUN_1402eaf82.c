// FUN_1402eaf82 @ 1402eaf82 size=102

undefined8 FUN_1402eaf82(undefined8 param_1,int *param_2)

{
  code *pcVar1;
  
  if (*param_2 == -1) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14054e4a0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1402eafe8(param_1);
  return param_1;
}


