// FUN_1400df11f @ 1400df11f size=33

void FUN_1400df11f(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  if (*(char *)(param_1 + 0x230) == '\0') {
    FUN_14003022b();
    FUN_1400302cb(*(undefined8 *)(param_1 + 0x60));
    uVar1 = *(undefined8 *)(param_1 + 0x70);
    puVar2 = *(undefined8 **)(param_1 + 0x78);
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(uVar1);
    }
    if (puVar2[1] != 0) {
      FUN_140006e1f(uVar1,puVar2[2]);
    }
    FUN_1400d2681(*(undefined8 *)(param_1 + 0x80));
    return;
  }
  if (*(char *)(param_1 + 0x230) == '\x03') {
    FUN_1400df1cc(param_1 + 0x88);
    return;
  }
  return;
}


