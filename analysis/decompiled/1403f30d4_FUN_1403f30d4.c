// FUN_1403f30d4 @ 1403f30d4 size=136

void FUN_1403f30d4(char *param_1,undefined8 param_2)

{
  char cVar1;
  code *pcVar2;
  char *local_20;
  byte local_18;
  
  LOCK();
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    *param_1 = '\x01';
  }
  UNLOCK();
  if (cVar1 != '\0') {
    FUN_14047e5e0(param_1);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_14047e470();
    local_18 = local_18 ^ 1;
  }
  if (param_1[1] != '\0') {
    local_20 = param_1;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_20,&PTR_LAB_140569140,
                  &PTR_s____cargo_registry_src_index_crat_140569b28);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)(param_1 + 8) = param_2;
  FUN_1400246e3(param_1);
  return;
}


