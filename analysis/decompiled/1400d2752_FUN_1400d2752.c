// FUN_1400d2752 @ 1400d2752 size=178

void FUN_1400d2752(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 local_50 [20];
  undefined1 local_3c [20];
  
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
  lVar3 = FUN_14004893c(param_4,local_50);
  FUN_14004d488(*puVar1,local_50 + lVar3,local_3c);
  return;
}


