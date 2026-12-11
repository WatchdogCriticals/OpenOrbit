// FUN_140400d1a @ 140400d1a size=363

void FUN_140400d1a(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  ulonglong uVar7;
  
  if (param_3 != 0) {
    do {
      uVar3 = FUN_1404003d9(param_2);
      if (uVar3 == 0xffffffff) {
        return;
      }
      lVar1 = param_1[2];
      if (uVar3 < 0x80) {
        if (*param_1 == lVar1) {
          FUN_14046c962(param_1,lVar1,1,1,1);
        }
        *(byte *)(param_1[1] + lVar1) = (byte)uVar3;
        lVar4 = 1;
      }
      else {
        uVar7 = 4 - (ulonglong)(uVar3 < 0x10000);
        if (uVar3 < 0x800) {
          uVar7 = 2;
        }
        if ((ulonglong)(*param_1 - lVar1) < uVar7) {
          FUN_14046c962(param_1,lVar1,uVar7,1,1);
        }
        bVar2 = (byte)uVar3 & 0x3f | 0x80;
        lVar4 = param_1[1];
        bVar5 = (byte)(uVar3 >> 6);
        if (uVar3 < 0x800) {
          *(byte *)(lVar4 + lVar1) = bVar5 | 0xc0;
          *(byte *)(lVar4 + 1 + lVar1) = bVar2;
          lVar4 = 2;
        }
        else {
          bVar5 = bVar5 & 0x3f | 0x80;
          bVar6 = (byte)(uVar3 >> 0xc);
          if (uVar3 < 0x10000) {
            *(byte *)(lVar4 + lVar1) = bVar6 | 0xe0;
            *(byte *)(lVar4 + 1 + lVar1) = bVar5;
            *(byte *)(lVar4 + 2 + lVar1) = bVar2;
            lVar4 = 3;
          }
          else {
            *(byte *)(lVar4 + lVar1) = (byte)(uVar3 >> 0x12) | 0xf0;
            *(byte *)(lVar4 + 1 + lVar1) = bVar6 & 0x3f | 0x80;
            *(byte *)(lVar4 + 2 + lVar1) = bVar5;
            *(byte *)(lVar4 + 3 + lVar1) = bVar2;
            lVar4 = 4;
          }
        }
      }
      param_3 = param_3 + -1;
      param_1[2] = lVar4 + lVar1;
    } while (param_3 != 0);
  }
  return;
}


