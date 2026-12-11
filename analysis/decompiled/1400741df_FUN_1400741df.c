// FUN_1400741df @ 1400741df size=124

void FUN_1400741df(longlong *param_1,longlong param_2,longlong param_3)

{
  int local_a8 [2];
  longlong local_a0;
  longlong local_98;
  undefined1 local_90 [104];
  
  FUN_140016860(local_90,param_2,param_3,&DAT_140575e08,3);
  FUN_140074ed2(local_a8,local_90);
  if (local_a8[0] == 1) {
    param_1[1] = local_a0;
    param_1[2] = local_98 + param_2;
    param_1[3] = param_3 - local_98;
  }
  else {
    param_2 = 0;
  }
  *param_1 = param_2;
  return;
}


