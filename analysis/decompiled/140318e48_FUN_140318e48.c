// FUN_140318e48 @ 140318e48 size=119

void FUN_140318e48(undefined1 *param_1,undefined8 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  undefined2 uVar4;
  longlong lVar5;
  
  lVar5 = 2;
  puVar3 = (ushort *)FUN_140312e79(param_2);
  if (puVar3 == (ushort *)0x0 || lVar5 != 2) {
    *param_1 = 0xc;
    *(undefined **)(param_1 + 8) = &DAT_1405542c0;
    *(undefined8 *)(param_1 + 0x10) = 0x1f;
  }
  else {
    uVar1 = *puVar3;
    uVar2 = uVar1 << 8 | uVar1 >> 8;
    uVar4 = 3;
    if (uVar2 < 4) {
      uVar4 = (short)(0x2000100000003 >> (((byte)(uVar1 >> 8) & 3) << 4));
    }
    *(undefined2 *)(param_1 + 2) = uVar4;
    *(ushort *)(param_1 + 4) = uVar2;
    *param_1 = 0xff;
  }
  return;
}


