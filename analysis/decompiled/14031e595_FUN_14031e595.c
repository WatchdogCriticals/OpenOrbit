// FUN_14031e595 @ 14031e595 size=406

void FUN_14031e595(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  if (*(longlong *)(param_1 + 0x2d8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x2d8),*(undefined8 *)(param_1 + 0x2e0),1,1);
  }
  if (*(longlong *)(param_1 + 0x2f0) != -1) {
    FUN_1402db98e(param_1 + 0x2f0);
  }
  FUN_14031e45c(param_1 + 0x60);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68),8,0x18);
  FUN_14031e45c(param_1 + 0x98);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),8,0x18);
  if (*(longlong *)(param_1 + 0x308) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x308),*(undefined8 *)(param_1 + 0x310),1,1);
  }
  if (*(longlong *)(param_1 + 0x130) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x130),*(undefined8 *)(param_1 + 0x138),1,1);
  }
  FUN_14031e4c2(param_1 + 0x110);
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x110),*(undefined8 *)(param_1 + 0x118),8,0x20);
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    lVar3 = 0;
    do {
      *(undefined1 *)(param_1 + 200 + lVar3) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x40);
  }
  FUN_14031e52a(param_1 + 0x148);
  FUN_14031e52a(param_1 + 0x1f8);
  return;
}


