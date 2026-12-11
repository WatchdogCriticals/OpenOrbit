// FUN_1402faa47 @ 1402faa47 size=129

byte FUN_1402faa47(uint param_1)

{
  byte bVar1;
  
  bVar1 = 1;
  if (0x377 < param_1) {
    if (param_1 < 0x3fffe) {
      bVar1 = FUN_140017970();
      bVar1 = bVar1 ^ 1;
    }
    else if ((0xfffd < param_1 - 0xf0000 && param_1 != 0xe0001) &&
             (0xef < param_1 - 0xe0100 && 0x5f < param_1 - 0xe0020)) {
      bVar1 = param_1 - 0x100000 < 0xfffe;
    }
  }
  return bVar1;
}


