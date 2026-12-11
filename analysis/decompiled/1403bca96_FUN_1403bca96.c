// FUN_1403bca96 @ 1403bca96 size=67

void FUN_1403bca96(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  char local_1;
  
  local_1 = FUN_140398a7f(param_1,param_2,1);
  if (local_1 != '\x02') {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1,&DAT_140560540,
                  &PTR_s____cargo_registry_src_index_crat_140560ca0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


