// FUN_1403faa49 @ 1403faa49 size=136

void FUN_1403faa49(longlong param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  uint uVar5;
  
  do {
    if (param_2 == 0) {
      return;
    }
    param_2 = param_2 + param_1;
    bVar1 = *(byte *)(param_2 + -1);
    if ((char)bVar1 < '\0') {
      bVar2 = *(byte *)(param_2 + -2);
      if ((char)bVar2 < -0x40) {
        bVar3 = *(byte *)(param_2 + -3);
        if ((char)bVar3 < -0x40) {
          lVar4 = param_2 + -4;
          uVar5 = bVar3 & 0x3f | (*(byte *)(param_2 + -4) & 7) << 6;
        }
        else {
          lVar4 = param_2 + -3;
          uVar5 = bVar3 & 0xf;
        }
        uVar5 = bVar2 & 0x3f | uVar5 << 6;
      }
      else {
        lVar4 = param_2 + -2;
        uVar5 = bVar2 & 0x1f;
      }
      uVar5 = (uint)(bVar1 & 0x3f) | uVar5 << 6;
    }
    else {
      lVar4 = param_2 + -1;
      uVar5 = (uint)bVar1;
    }
    param_2 = lVar4 - param_1;
  } while (uVar5 == param_3);
  return;
}


