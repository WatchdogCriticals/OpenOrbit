// FUN_1402f2e9e @ 1402f2e9e size=85

void FUN_1402f2e9e(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined1 local_1;
  
  iVar2 = FUN_140463948();
  if (iVar2 != 1) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1,&DAT_14054da40,
                  &PTR_s____cargo_registry_src_index_crat_14054e2c0,in_stack_00000030,
                  in_stack_00000038);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


