// FUN_14003010a @ 14003010a size=57

void FUN_14003010a(undefined8 param_1,undefined8 *param_2)

{
  if ((code *)*param_2 != (code *)0x0) {
    (*(code *)*param_2)(param_1);
  }
  if (param_2[1] == 0) {
    return;
  }
  FUN_140006e1f(param_1,param_2[2]);
  return;
}


