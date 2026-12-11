// FUN_1402addee @ 1402addee size=196

void FUN_1402addee(longlong *param_1)

{
  longlong lVar1;
  int local_58 [2];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40;
  longlong local_38;
  longlong local_30;
  
  FUN_1402adeb2(&local_40);
  if (local_40 == -1) {
    FUN_140014410(local_58,local_38,local_30);
    if (local_58[0] == 1) {
      param_1[1] = CONCAT44(uStack_4c,local_50);
      param_1[2] = CONCAT44(uStack_44,uStack_48);
      lVar1 = -2;
    }
    else {
      param_1[1] = CONCAT44(uStack_4c,local_50);
      param_1[2] = CONCAT44(uStack_44,uStack_48);
      lVar1 = -1;
    }
    *param_1 = lVar1;
  }
  else {
    FUN_140014410(local_58,local_38,local_30);
    if ((char)local_58[0] != '\0') {
      *(undefined4 *)(param_1 + 1) = local_50;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_4c;
      *(undefined4 *)(param_1 + 2) = uStack_48;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_44;
      *param_1 = -2;
      FUN_1403ef67e(local_40,local_38);
      return;
    }
    *param_1 = local_40;
    param_1[1] = local_38;
    param_1[2] = local_30;
  }
  return;
}


