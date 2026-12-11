// FUN_140022b0b @ 140022b0b size=240

void FUN_140022b0b(longlong param_1,longlong param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  uint uVar6;
  uint local_38 [2];
  longlong local_30;
  
  local_38[0] = 0x20;
  local_38[1] = 0x2e;
  local_30 = param_1;
  if (param_2 != 0) {
    param_2 = param_2 + param_1;
    do {
      bVar2 = *(byte *)(param_2 + -1);
      if ((char)bVar2 < '\0') {
        lVar5 = param_2 + -2;
        bVar3 = *(byte *)(param_2 + -2);
        if ((char)bVar3 < -0x40) {
          lVar5 = param_2 + -3;
          bVar4 = *(byte *)(param_2 + -3);
          if ((char)bVar4 < -0x40) {
            lVar5 = param_2 + -4;
            uVar6 = bVar4 & 0x3f | (*(byte *)(param_2 + -4) & 7) << 6;
          }
          else {
            uVar6 = bVar4 & 0xf;
          }
          uVar6 = bVar3 & 0x3f | uVar6 << 6;
        }
        else {
          uVar6 = bVar3 & 0x1f;
        }
        uVar6 = (uint)(bVar2 & 0x3f) | uVar6 << 6;
        param_2 = lVar5;
      }
      else {
        uVar6 = (uint)bVar2;
        param_2 = param_2 + -1;
      }
      lVar5 = 0;
      do {
        if (lVar5 == 8) {
          return;
        }
        puVar1 = (uint *)((longlong)local_38 + lVar5);
        lVar5 = lVar5 + 4;
      } while (*puVar1 != uVar6);
    } while (param_1 != param_2);
  }
  return;
}


