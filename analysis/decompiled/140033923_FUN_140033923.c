// FUN_140033923 @ 140033923 size=105

void FUN_140033923(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    FUN_140033346(param_1[1]);
    return;
  }
  if (param_1[2] != 0) {
    (**(code **)(param_1[2] + 0x20))(param_1[5],param_1[3],param_1[4]);
  }
  puVar2 = (undefined8 *)param_1[1];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(lVar1);
  }
  if (puVar2[1] == 0) {
    return;
  }
  FUN_140006e1f(lVar1,puVar2[2]);
  return;
}


