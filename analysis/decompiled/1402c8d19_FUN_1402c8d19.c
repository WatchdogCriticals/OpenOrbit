// FUN_1402c8d19 @ 1402c8d19 size=109

void FUN_1402c8d19(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar1 = *param_1;
  if (0xfffffffffffffffd < uVar1) {
    return;
  }
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  if (uVar3 != 0) {
    puVar4 = (undefined8 *)(uVar2 + 0x18);
    do {
      if (puVar4[-3] != 0) {
        (**(code **)(puVar4[-3] + 0x20))(*puVar4,puVar4[-2],puVar4[-1]);
      }
      puVar4 = puVar4 + 4;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  FUN_1400011d8(uVar1,uVar2,8,0x20);
  return;
}


