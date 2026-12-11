// FUN_140392b80 @ 140392b80 size=104

longlong FUN_140392b80(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  bool bVar4;
  
  lVar3 = 0;
  if (param_1 != 0) {
    while( true ) {
      lVar3 = (ulonglong)*(ushort *)(param_1 + 0x3fe) << 2;
      uVar2 = 0xffffffffffffffff;
      do {
        if (lVar3 == 0) {
          uVar2 = (ulonglong)*(ushort *)(param_1 + 0x3fe);
          goto LAB_140392bcb;
        }
        uVar1 = *(uint *)(param_1 + 0x3d4 + uVar2 * 4);
        uVar2 = uVar2 + 1;
        lVar3 = lVar3 + -4;
      } while ((char)((uVar1 < param_3) - (param_3 < uVar1)) == '\x01');
      if (uVar1 < param_3 == param_3 < uVar1) break;
LAB_140392bcb:
      bVar4 = param_2 == 0;
      param_2 = param_2 + -1;
      if (bVar4) {
        return 0;
      }
      param_1 = *(longlong *)(param_1 + 0x400 + uVar2 * 8);
    }
    lVar3 = uVar2 * 0x58 + param_1 + 8;
  }
  return lVar3;
}


