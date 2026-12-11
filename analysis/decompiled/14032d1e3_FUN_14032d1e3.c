// FUN_14032d1e3 @ 14032d1e3 size=90

void FUN_14032d1e3(longlong *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[6];
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(param_1[5]);
  }
  if (puVar1[1] != 0) {
    FUN_140006e1f(param_1[5],puVar1[2]);
  }
  if (*param_1 == -1) {
    return;
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  return;
}


