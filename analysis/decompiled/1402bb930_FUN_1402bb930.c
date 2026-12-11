// FUN_1402bb930 @ 1402bb930 size=139

void FUN_1402bb930(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  cVar1 = *(char *)(param_1 + 200);
  if (cVar1 == '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0xb8);
    puVar2 = *(undefined8 **)(param_1 + 0xc0);
  }
  else {
    if (cVar1 != '\x03') {
      if (cVar1 != '\x04') {
        return;
      }
      FUN_1402bc8fe(param_1 + 0xd0);
      goto LAB_1402bb99b;
    }
    uVar3 = *(undefined8 *)(param_1 + 0xd0);
    puVar2 = *(undefined8 **)(param_1 + 0xd8);
  }
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar3);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar3,puVar2[2]);
  }
LAB_1402bb99b:
  FUN_1402b1a26(param_1 + 0x60);
  FUN_1402ba24f(param_1);
  return;
}


