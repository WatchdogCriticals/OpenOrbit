// FUN_14006e167 @ 14006e167 size=103

void FUN_14006e167(int *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  if (*param_1 == 0x17) {
    if (*(longlong *)(param_1 + 2) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 2),*(undefined8 *)(param_1 + 4),1,1);
    }
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 != 0) {
      puVar2 = *(undefined8 **)(param_1 + 10);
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


