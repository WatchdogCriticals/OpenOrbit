// FUN_14032e256 @ 14032e256 size=117

void FUN_14032e256(longlong param_1,undefined8 *param_2,undefined8 param_3,code *param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  
  uVar1 = (*param_4)(param_3);
  FUN_14030f8cb(param_1,uVar1,param_2[3],param_5);
  FUN_14030fa11(param_1 + 0x28,uVar1,param_2[3]);
  if ((code *)*param_2 != (code *)0x0) {
    (*(code *)*param_2)(uVar1);
  }
  if (param_2[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar1,param_2[2]);
  return;
}


