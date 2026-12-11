// FUN_14025492f @ 14025492f size=99

void FUN_14025492f(uint *param_1,char *param_2)

{
  char cVar1;
  int local_20;
  uint local_1c;
  undefined8 local_18;
  
  cVar1 = *param_2;
  if (cVar1 == '\x10') {
LAB_14025494a:
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    if (cVar1 == '\x11') {
      param_2 = *(char **)(param_2 + 8);
    }
    else if (cVar1 == '\x12') goto LAB_14025494a;
    FUN_140254992(&local_20,param_2);
    if (local_20 != 1) {
      param_1[1] = 1;
      param_1[2] = local_1c;
    }
    else {
      *(undefined8 *)(param_1 + 2) = local_18;
    }
    *param_1 = (uint)(local_20 == 1);
  }
  return;
}


