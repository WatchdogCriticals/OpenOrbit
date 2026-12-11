// FUN_140278f5e @ 140278f5e size=91

void FUN_140278f5e(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  FUN_1400011d8(*param_1,param_1[1],4,0xc);
  lVar1 = param_1[3];
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[4];
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
      return;
    }
  }
  return;
}


