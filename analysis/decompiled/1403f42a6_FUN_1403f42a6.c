// FUN_1403f42a6 @ 1403f42a6 size=74

void FUN_1403f42a6(longlong *param_1,longlong *param_2)

{
  code *pcVar1;
  
  if (*param_1 == -1) {
    FUN_1403f42f0(param_1[1] + 0x10);
    return;
  }
  if (*param_2 == 0) {
    FUN_14046c280("A Tokio 1.x context was found, but IO is disabled. Call `enable_io` on the runtime builder to enable IO."
                  ,0x68,&PTR_s____cargo_registry_src_index_crat_140569700);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1403f43e7();
  return;
}


