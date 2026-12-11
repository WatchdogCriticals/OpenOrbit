// FUN_1400e6ad5 @ 1400e6ad5 size=88

void FUN_1400e6ad5(undefined8 *param_1)

{
  undefined8 uVar1;
  int local_30;
  undefined1 local_2c;
  undefined8 local_28;
  
  uVar1 = 0x800000000000000f;
  FUN_1400681ab(&local_30);
  if (local_30 == -1) {
    *param_1 = 0x8000000000000022;
    *(undefined1 *)(param_1 + 1) = local_2c;
  }
  else {
    if (local_30 == 9) {
      param_1[1] = local_28;
      uVar1 = 0xffffffffffffffff;
    }
    *param_1 = uVar1;
  }
  return;
}


