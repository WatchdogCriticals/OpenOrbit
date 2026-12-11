// FUN_140199b96 @ 140199b96 size=89

void FUN_140199b96(undefined8 *param_1,undefined4 *param_2)

{
  int local_88 [6];
  undefined1 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  
  local_58 = *(undefined8 *)(param_2 + 4);
  local_68 = *param_2;
  uStack_64 = param_2[1];
  uStack_60 = param_2[2];
  uStack_5c = param_2[3];
  local_70 = 0xff;
  FUN_140199c3c(local_88,param_1);
  if (local_88[0] != -1) {
    FUN_14006893d(local_88);
  }
  FUN_1403ba500(*param_1,param_1[1]);
  return;
}


