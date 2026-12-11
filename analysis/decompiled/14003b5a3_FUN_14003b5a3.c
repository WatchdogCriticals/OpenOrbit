// FUN_14003b5a3 @ 14003b5a3 size=139

void FUN_14003b5a3(uint *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  if (0xfe < uVar1 >> 0x18) {
    uVar3 = uVar1 & 0xffffff;
    uVar2 = 0xffff;
    if ((char)param_2[7] != '\0') {
      uVar2 = 0xfff;
    }
    if (uVar2 < uVar3) {
      if (uVar3 < 0x110000) {
        uVar1 = FUN_14003b478(param_2);
      }
      else {
        uVar1 = *(uint *)(param_2 + 4);
      }
    }
    else {
      uVar1 = *(uint *)(param_2[2] +
                       (ulonglong)
                       ((uVar1 & 0x3f) + (uint)*(ushort *)(*param_2 + (ulonglong)(uVar3 >> 6) * 2))
                       * 4);
    }
    uVar2 = 0;
    if ((uVar1 & 0x3ffffe00) == 0xd800) {
      uVar2 = uVar1 << 0x18;
    }
    *param_1 = uVar2 | uVar3;
  }
  return;
}


