// FUN_14018adef @ 14018adef size=105

void FUN_14018adef(undefined8 *param_1)

{
  undefined8 local_58;
  undefined4 local_50;
  undefined1 local_38 [32];
  
  local_50 = *(undefined4 *)(param_1 + 4);
  local_58 = param_1[3];
  FUN_140026e44(local_38,*(undefined8 *)(param_1[2] + 0x10));
  FUN_14007ff9a(&local_58,*param_1,param_1[1],local_38);
  if ((uint)local_58 < 0xfffffffe) {
    FUN_14007fa4d(&local_58);
  }
  FUN_14018adc1(param_1);
  return;
}


