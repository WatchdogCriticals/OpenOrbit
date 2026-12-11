// FUN_140257d2f @ 140257d2f size=107

void FUN_140257d2f(undefined8 *param_1,char *param_2)

{
  char cVar1;
  int local_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  cVar1 = *param_2;
  if (cVar1 == '\x10') {
LAB_140257d4a:
    *(undefined4 *)param_1 = 0xffffffff;
  }
  else {
    if (cVar1 == '\x11') {
      param_2 = *(char **)(param_2 + 8);
    }
    else if (cVar1 == '\x12') goto LAB_140257d4a;
    FUN_140242a19(&local_38,param_2);
    if (local_38 == -1) {
      param_1[1] = uStack_30;
      *(undefined4 *)param_1 = 0xfffffffe;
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


