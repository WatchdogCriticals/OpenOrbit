// FUN_140318265 @ 140318265 size=94

void FUN_140318265(undefined1 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ushort *puVar3;
  undefined2 uVar4;
  longlong lVar5;
  
  lVar5 = 2;
  puVar3 = (ushort *)FUN_140312e79(param_2);
  uVar4 = (undefined2)CONCAT71((int7)((ulonglong)lVar5 >> 8),lVar5 == 2);
  if (puVar3 == (ushort *)0x0 || lVar5 != 2) {
    *(char **)(param_1 + 8) = "ExtensionType";
    *(undefined8 *)(param_1 + 0x10) = 0xd;
    uVar1 = 0xc;
  }
  else {
    uVar2 = FUN_14030a9d1(*puVar3 << 8 | *puVar3 >> 8);
    *(undefined2 *)(param_1 + 2) = uVar2;
    *(undefined2 *)(param_1 + 4) = uVar4;
    uVar1 = 0xff;
  }
  *param_1 = uVar1;
  return;
}


