// FUN_14040b226 @ 14040b226 size=149

void FUN_14040b226(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 local_30;
  
  do {
    FUN_1402aed7d(&local_40,param_2 + 2);
    if (local_40 == 2) {
      *param_1 = 0;
      return;
    }
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  FUN_1402aed7d(&local_40,param_2 + 2);
  if (CONCAT44(uStack_3c,local_40) == 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = param_2[1];
    uVar2 = 0;
    if ((local_40 & 1) != 0) {
      uVar2 = *param_2;
    }
    param_1[1] = uVar2;
    param_1[2] = uVar1;
    param_1[3] = local_38;
    param_1[4] = local_30;
    uVar1 = 1;
  }
  *param_1 = uVar1;
  return;
}


