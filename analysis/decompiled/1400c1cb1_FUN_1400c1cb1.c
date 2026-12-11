// FUN_1400c1cb1 @ 1400c1cb1 size=122

void FUN_1400c1cb1(int *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (*param_1 == 0) {
    if (*(longlong *)(param_1 + 2) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 2),*(undefined8 *)(param_1 + 4),1,1);
      return;
    }
  }
  else if (((*param_1 == 1) && (*(longlong *)(param_1 + 2) != 0)) &&
          (lVar1 = *(longlong *)(param_1 + 4), lVar1 != 0)) {
    puVar2 = *(undefined8 **)(param_1 + 6);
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


