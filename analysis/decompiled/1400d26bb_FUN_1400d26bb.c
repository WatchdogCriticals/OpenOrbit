// FUN_1400d26bb @ 1400d26bb size=151

void FUN_1400d26bb(char *param_1,undefined8 param_2,undefined8 param_3)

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
  FUN_14017dccc(*puVar1,&DAT_1404e7ef4,5);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  FUN_14017dccc(*puVar1,param_2,param_3);
  return;
}


