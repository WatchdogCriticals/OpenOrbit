// FUN_14031b5f2 @ 14031b5f2 size=221

void FUN_14031b5f2(undefined1 *param_1,undefined8 param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort *puVar4;
  ushort uVar5;
  longlong lVar6;
  ushort uVar7;
  undefined2 uVar8;
  
  lVar6 = 2;
  puVar4 = (ushort *)FUN_140312e79(param_2);
  if (lVar6 == 2 && puVar4 != (ushort *)0x0) {
    uVar1 = *puVar4;
    uVar7 = uVar1 << 8 | uVar1 >> 8;
    uVar8 = 3;
    if (uVar7 < 4) {
      uVar8 = (short)(0x2000100000003 >> (((byte)(uVar1 >> 8) & 3) << 4));
    }
    lVar6 = 2;
    puVar4 = (ushort *)FUN_140312e79(param_2);
    if (puVar4 != (ushort *)0x0 && lVar6 == 2) {
      uVar3 = *puVar4 << 8 | *puVar4 >> 8;
      uVar1 = uVar3 + 1;
      uVar5 = 4;
      if (uVar1 < 5) {
        uVar5 = (ushort)(byte)(&DAT_14057acac)[uVar1];
      }
      *(undefined2 *)(param_1 + 2) = uVar8;
      *(ushort *)(param_1 + 4) = uVar7;
      *(ushort *)(param_1 + 6) = uVar5;
      *(ushort *)(param_1 + 8) = uVar3;
      uVar2 = 0xff;
      goto LAB_14031b6c4;
    }
    *(undefined **)(param_1 + 8) = &DAT_14055462b;
    *(undefined8 *)(param_1 + 0x10) = 8;
  }
  else {
    *(undefined **)(param_1 + 8) = &DAT_140554437;
    *(undefined8 *)(param_1 + 0x10) = 7;
  }
  uVar2 = 0xc;
LAB_14031b6c4:
  *param_1 = uVar2;
  return;
}


