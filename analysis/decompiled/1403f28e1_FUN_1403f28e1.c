// FUN_1403f28e1 @ 1403f28e1 size=71

void FUN_1403f28e1(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    do {
      puVar1 = (undefined8 *)param_1[1];
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(*param_1);
      }
      if (puVar1[1] != 0) {
        FUN_140006e1f(*param_1,puVar1[2]);
      }
      param_1 = param_1 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


