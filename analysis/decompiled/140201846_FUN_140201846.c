// FUN_140201846 @ 140201846 size=258

void FUN_140201846(char *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 local_50 [40];
  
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
  if ((param_4 == 1) && (((uint)((ulonglong)param_5 >> 0x34) & 0x7ff) < 0x7ff)) {
    uVar3 = FUN_140437cc1(param_5,local_50);
    FUN_14004d488(*puVar1,local_50,uVar3);
    return;
  }
  FUN_14004d488(*puVar1,"null","{");
  return;
}


