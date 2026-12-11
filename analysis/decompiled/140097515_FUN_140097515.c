// FUN_140097515 @ 140097515 size=191

void FUN_140097515(char *param_1,undefined8 param_2,int param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_48 [11];
  undefined1 local_3d [29];
  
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
  FUN_14017dccc(*puVar1,param_2,1);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  iVar3 = -param_3;
  if (-param_3 < 0) {
    iVar3 = param_3;
  }
  lVar4 = FUN_14004888d(iVar3,auStack_48 + 1);
  if (param_3 < 0) {
    auStack_48[lVar4] = 0x2d;
  }
  else {
    lVar4 = lVar4 + 1;
  }
  FUN_14004d488(*puVar1,auStack_48 + lVar4,local_3d);
  return;
}


