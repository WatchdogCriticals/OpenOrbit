// FUN_14020174f @ 14020174f size=247

void FUN_14020174f(char *param_1,undefined8 param_2,undefined8 param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined *puVar4;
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
  puVar4 = &DAT_140572bc5;
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  if ((param_4 == 1) && ((uint)(param_5 * 2) < 0xff000000)) {
    lVar3 = FUN_14034fcb0(local_50,param_5);
    FUN_14004d488(*puVar1,lVar3,puVar4 + lVar3);
    return;
  }
  FUN_14004d488(*puVar1,"null","{");
  return;
}


