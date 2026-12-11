// FUN_14026b541 @ 14026b541 size=196

void FUN_14026b541(char *param_1,char param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  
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
  FUN_14017dccc(*puVar1,"buttonbuttonStateDoubleClick",6);
  FUN_14004d488(*puVar1,&DAT_140572bc5,&DAT_140572bc6);
  if (param_2 == '\0') {
    pcVar3 = "Left";
    uVar4 = 4;
  }
  else if (param_2 == '\x01') {
    pcVar3 = "Right";
    uVar4 = 5;
  }
  else {
    pcVar3 = "MiddleEventTarget";
    uVar4 = 6;
  }
  FUN_14017dccc(*puVar1,pcVar3,uVar4);
  return;
}


