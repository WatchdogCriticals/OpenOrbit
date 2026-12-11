// FUN_140258486 @ 140258486 size=108

void FUN_140258486(undefined8 *param_1,longlong *param_2)

{
  int local_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (*param_2 == param_2[1]) {
    *(undefined4 *)param_1 = 0xfffffffe;
  }
  else {
    *param_2 = *param_2 + 0x20;
    param_2[2] = param_2[2] + 1;
    FUN_140257d2f(&local_38);
    if (local_38 == -2) {
      param_1[1] = uStack_30;
      *(undefined4 *)param_1 = 0xfffffffd;
    }
    else {
      param_1[4] = local_18;
      param_1[2] = local_28;
      param_1[3] = uStack_20;
      *param_1 = CONCAT44(uStack_34,local_38);
      param_1[1] = uStack_30;
    }
  }
  return;
}


