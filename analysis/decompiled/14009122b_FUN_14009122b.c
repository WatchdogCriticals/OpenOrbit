// FUN_14009122b @ 14009122b size=237

void FUN_14009122b(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 local_50 [48];
  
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
  if (((uint)((ulonglong)param_4 >> 0x34) & 0x7ff) < 0x7ff) {
    uVar3 = FUN_140437cc1();
    FUN_14004d488(*puVar1,local_50,uVar3);
    return;
  }
  FUN_14004d488(*puVar1,"null","{");
  return;
}


