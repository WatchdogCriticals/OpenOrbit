// FUN_140463aa8 @ 140463aa8 size=152

void FUN_140463aa8(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  if (param_4 * 8 != 0) {
    puVar2 = (undefined1 *)(param_1 + 2);
    uVar3 = uVar4;
    do {
      uVar4 = uVar3 + 8;
      uVar1 = *(undefined8 *)(param_3 + uVar3);
      puVar2[-2] = (char)uVar1;
      puVar2[-1] = (char)((ulonglong)uVar1 >> 8);
      *puVar2 = (char)((ulonglong)uVar1 >> 0x10);
      puVar2[1] = (char)((ulonglong)uVar1 >> 0x18);
      puVar2[2] = (char)((ulonglong)uVar1 >> 0x20);
      puVar2[3] = (char)((ulonglong)uVar1 >> 0x28);
      puVar2[4] = (char)((ulonglong)uVar1 >> 0x30);
      puVar2[5] = (char)((ulonglong)uVar1 >> 0x38);
      puVar2 = puVar2 + 8;
      uVar3 = uVar4;
    } while (uVar4 < (ulonglong)(param_4 * 8));
  }
  if (uVar4 < param_2) {
    FUN_14046a0b0(uVar4 + param_1,0,param_2 - uVar4);
  }
  return;
}


