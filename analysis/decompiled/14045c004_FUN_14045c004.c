// FUN_14045c004 @ 14045c004 size=119

void FUN_14045c004(longlong param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  undefined8 local_18;
  undefined8 local_10;
  
  FUN_14046a0b0(param_1,0,0x40);
  uVar1 = 0;
  if (param_3 != 0) {
    do {
      FUN_14045b2c4(&local_18,param_2);
      param_2 = param_2 + 0x10;
      *(undefined8 *)(param_1 + uVar1 * 8) = local_18;
      *(undefined8 *)(param_1 + 0x20 + uVar1 * 8) = local_10;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  }
  FUN_14045c07c(param_1);
  return;
}


