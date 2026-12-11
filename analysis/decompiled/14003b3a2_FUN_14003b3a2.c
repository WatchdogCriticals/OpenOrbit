// FUN_14003b3a2 @ 14003b3a2 size=53

void FUN_14003b3a2(longlong param_1)

{
  code *pcVar1;
  
  if (param_1 == -1) {
    return;
  }
  if (param_1 == 0) {
    FUN_14046c120("capacity overflow",0x11,&PTR_s____cargo_registry_src_index_crat_1404c2a48);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14046a644();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


