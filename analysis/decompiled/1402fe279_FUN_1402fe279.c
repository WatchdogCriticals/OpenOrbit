// FUN_1402fe279 @ 1402fe279 size=180

void FUN_1402fe279(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(param_1[1] + 0x18))(*param_1,param_4,param_5);
  FUN_1402fe32d(param_2,param_3,uVar1,param_4[3],param_4[5],param_6,param_7,param_8,param_9);
  if ((code *)*param_4 != (code *)0x0) {
    (*(code *)*param_4)(uVar1);
  }
  if (param_4[1] == 0) {
    return;
  }
  FUN_140006e1f(uVar1,param_4[2]);
  return;
}


