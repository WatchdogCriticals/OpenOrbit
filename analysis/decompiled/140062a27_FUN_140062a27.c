// FUN_140062a27 @ 140062a27 size=242

void FUN_140062a27(int *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int *local_60;
  int *local_58;
  int *local_50;
  int *local_48;
  int **local_40;
  undefined1 *local_38;
  int **local_30;
  undefined1 *local_28;
  int **local_20;
  undefined1 *local_18;
  int **local_10;
  undefined1 *local_8;
  
  if (*param_1 == 0) {
    local_60 = param_1 + 2;
    local_40 = &local_60;
    local_38 = &LAB_14000121d;
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_14056ba08;
  }
  else if (*param_1 == 1) {
    local_58 = param_1 + 1;
    local_40 = &local_58;
    local_50 = param_1 + 2;
    local_30 = &local_50;
    local_48 = param_1 + 4;
    local_10 = &local_48;
    local_60 = param_1 + 6;
    local_20 = &local_60;
    local_38 = &LAB_1402af1f1;
    local_28 = &LAB_1402af1f1;
    local_18 = &LAB_14000121d;
    local_8 = &LAB_14000121d;
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_14056ba7e;
  }
  else {
    local_60 = param_1 + 2;
    local_40 = &local_60;
    local_38 = &LAB_1403ef676;
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_14056bb1d;
  }
  FUN_1400131a0(uVar1,uVar2,puVar3);
  return;
}


