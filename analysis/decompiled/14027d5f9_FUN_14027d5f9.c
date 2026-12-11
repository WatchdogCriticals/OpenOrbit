// FUN_14027d5f9 @ 14027d5f9 size=593

void FUN_14027d5f9(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_168 [152];
  longlong local_d0;
  undefined8 *local_c8;
  longlong local_c0 [19];
  
  lVar1 = param_1[0x2d];
  puVar2 = (undefined8 *)param_1[0x2e];
  param_1[0x2d] = 0;
  FUN_140469a10(local_c0,param_1,0x98);
  *param_1 = 0xffffffffffffffff;
  local_d0 = lVar1;
  local_c8 = puVar2;
  if ((lVar1 == 0) || (local_c0[0] == -1)) {
    if (lVar1 != 0) {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)(lVar1);
      }
      if (puVar2[1] != 0) {
        FUN_140006e1f(lVar1,puVar2[2]);
      }
    }
    if (local_c0[0] != -1) {
      FUN_14007ea27(local_c0);
    }
  }
  else {
    FUN_140469a10(local_168,local_c0,0x98);
    (*(code *)puVar2[3])(lVar1,local_168);
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  uVar3 = param_1[0x19];
  puVar2 = (undefined8 *)param_1[0x1a];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
  lVar1 = param_1[0x2b];
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)param_1[0x2c];
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(lVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(lVar1,puVar2[2]);
    }
  }
  if (param_1[0x13] != -1) {
    FUN_1400011d8(param_1[0x13],param_1[0x14],1,1);
  }
  uVar3 = param_1[0x1b];
  puVar2 = (undefined8 *)param_1[0x1c];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
  uVar3 = param_1[0x1d];
  puVar2 = (undefined8 *)param_1[0x1e];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
  uVar3 = param_1[0x1f];
  puVar2 = (undefined8 *)param_1[0x20];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
  uVar3 = param_1[0x21];
  puVar2 = (undefined8 *)param_1[0x22];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
  uVar3 = param_1[0x23];
  puVar2 = (undefined8 *)param_1[0x24];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
  FUN_1403b8f58(param_1 + 0x25);
  return;
}


