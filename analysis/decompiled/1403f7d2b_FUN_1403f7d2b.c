// FUN_1403f7d2b @ 1403f7d2b size=85

void FUN_1403f7d2b(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  code *pcVar2;
  
  if (*(int *)(param_1[1] + 0x2b8 + *param_1 * 0x100) == -1) {
    FUN_14046c280("A Tokio 1.x context was found, but timers are disabled. Call `enable_time` on the runtime builder to enable timers."
                  ,0x73,&PTR_s____cargo_registry_src_index_crat_14056a3b0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar1 = param_1[1] + *param_1 * 0x100;
  FUN_1403f7b11(lVar1 + 0x278,lVar1 + 0x220,param_2,param_1 + 2);
  return;
}


