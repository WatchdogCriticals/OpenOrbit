// FUN_140177c54 @ 140177c54 size=139

void FUN_140177c54(char *param_1,undefined4 param_2)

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
  FUN_14017dccc(*puVar1,"provider",8);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  FUN_140177cdf(param_2,*puVar1);
  return;
}


