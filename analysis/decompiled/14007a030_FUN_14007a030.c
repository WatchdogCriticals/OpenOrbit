// FUN_14007a030 @ 14007a030 size=58

void FUN_14007a030(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)param_1[1];
  if ((code *)*puVar1 != (code *)0x0) {
    (*(code *)*puVar1)(*param_1);
  }
  if (puVar1[1] == 0) {
    return;
  }
  FUN_140006e1f(*param_1,puVar1[2]);
  return;
}


