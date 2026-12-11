// FUN_14045edf8 @ 14045edf8 size=12

void FUN_14045edf8(byte *param_1)

{
  param_1[0x1f] = param_1[0x1f] & 0x3f;
  param_1[0x1f] = param_1[0x1f] | 0x40;
  *param_1 = *param_1 & 0xf8;
  return;
}


