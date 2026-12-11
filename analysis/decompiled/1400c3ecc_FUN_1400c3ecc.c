// FUN_1400c3ecc @ 1400c3ecc size=118

void FUN_1400c3ecc(char *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if (*param_1 == '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    FUN_1400c3f42(uVar3,*(undefined8 *)(param_1 + 0x18));
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),uVar3,8,0x20);
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(param_1 + 0x18);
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


