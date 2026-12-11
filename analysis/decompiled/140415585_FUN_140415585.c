// FUN_140415585 @ 140415585 size=66

void FUN_140415585(longlong param_1)

{
  code *pcVar1;
  undefined1 local_1;
  
  if (*(ulonglong *)(param_1 + 8) < *(ulonglong *)(param_1 + 0x10)) {
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1,&DAT_1405727e0,
                  &PTR_s____cargo_registry_src_index_crat_1405729b8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(ulonglong *)(param_1 + 0x10) = *(ulonglong *)(param_1 + 8);
  return;
}


