// FUN_140334310 @ 140334310 size=259

void FUN_140334310(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (param_1[10] != -1) {
    FUN_1400011d8(param_1[10],param_1[0xb],1,1);
  }
  lVar1 = param_1[0x16];
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[0x17];
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  FUN_1400011d8(*param_1,param_1[1],1,1);
  uVar3 = param_1[0x14];
  puVar2 = (undefined8 *)param_1[0x15];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
  if ((*(char *)(param_1 + 0xe) == '\0') && (param_1[0xf] != -1)) {
    FUN_1400011d8(param_1[0xf],param_1[0x10],1,1);
  }
  FUN_1400011d8(param_1[4],param_1[5],1,1);
  FUN_1400011d8(param_1[7],param_1[8],2,4);
  return;
}


