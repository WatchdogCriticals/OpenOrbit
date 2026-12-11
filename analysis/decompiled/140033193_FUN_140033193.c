// FUN_140033193 @ 140033193 size=76

undefined8 FUN_140033193(int *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_20;
  undefined1 local_18;
  undefined8 *local_10;
  undefined1 *local_8;
  
  if (*param_1 == 1) {
    local_20 = *(undefined8 *)(param_1 + 2);
    local_18 = (undefined1)param_1[4];
    local_10 = &local_20;
    local_8 = &LAB_1400331df;
    FUN_14046bfb0(&DAT_1404c16b1,&local_10,param_2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return *(undefined8 *)(param_1 + 2);
}


