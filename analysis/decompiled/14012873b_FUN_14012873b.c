// FUN_14012873b @ 14012873b size=149

void FUN_14012873b(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  
  if (*param_1 == '\x01') {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14055fbc8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (param_1[1] != '\x01') {
    FUN_14004d488(*puVar1,&DAT_140566f3f,&DAT_140566f40);
  }
  param_1[1] = '\x02';
  FUN_14017dccc(*puVar1,"position",8);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  FUN_140097464(param_2,param_3,puVar1);
  return;
}


