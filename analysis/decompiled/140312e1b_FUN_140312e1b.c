// FUN_140312e1b @ 140312e1b size=94

void FUN_140312e1b(undefined1 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  byte *pbVar2;
  longlong lVar3;
  
  lVar3 = 3;
  pbVar2 = (byte *)FUN_140312e79(param_2);
  if (pbVar2 == (byte *)0x0 || lVar3 != 3) {
    *(char **)(param_1 + 8) = "u24";
    *(undefined8 *)(param_1 + 0x10) = 3;
    uVar1 = 0xc;
  }
  else {
    *(uint *)(param_1 + 4) =
         ((uint)*(ushort *)(pbVar2 + 1) | (*(ushort *)(pbVar2 + 1) & 0xff) << 0x10) >> 8 |
         (uint)*pbVar2 << 0x10;
    uVar1 = 0xff;
  }
  *param_1 = uVar1;
  return;
}


