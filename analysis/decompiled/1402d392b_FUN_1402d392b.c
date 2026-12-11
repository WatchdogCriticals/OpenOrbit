// FUN_1402d392b @ 1402d392b size=95

void FUN_1402d392b(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = param_1[4];
  puVar2 = (undefined8 *)param_1[5];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(lVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(lVar1,puVar2[2]);
  }
  if (*param_1 == -1) {
    return;
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  return;
}


