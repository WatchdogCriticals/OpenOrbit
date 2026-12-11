// FUN_140175f8f @ 140175f8f size=183

void FUN_140175f8f(char *param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  char *pcVar3;
  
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
  FUN_14017dccc(*puVar1,param_2,param_3);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  pcVar3 = "false";
  if ((param_4 & 1) != 0) {
    pcVar3 = "true";
  }
  FUN_14004d488(*puVar1,pcVar3,pcVar3 + ((ulonglong)(param_4 & 0xff) ^ 5));
  return;
}


