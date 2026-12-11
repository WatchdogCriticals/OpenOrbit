// FUN_1400c3919 @ 1400c3919 size=109

void FUN_1400c3919(char *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (*param_1 == '\0') {
    if (*(longlong *)(param_1 + 8) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
      return;
    }
  }
  else {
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
  }
  return;
}


