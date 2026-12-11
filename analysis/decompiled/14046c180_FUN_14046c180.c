// FUN_14046c180 @ 14046c180 size=51

void FUN_14046c180(int *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  
  if (*param_1 == 1) {
    FUN_14046c060(*(undefined8 *)(param_1 + 2),*(undefined8 *)(param_1 + 4),param_2,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_14046c060(0,*(undefined8 *)(param_1 + 2),param_2,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


