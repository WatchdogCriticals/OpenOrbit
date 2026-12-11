// FUN_14041f63a @ 14041f63a size=590

void FUN_14041f63a(longlong *param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  longlong lVar3;
  bool bVar4;
  ulonglong uVar5;
  byte bVar6;
  byte bVar7;
  longlong lVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  ushort *puVar13;
  
  puVar13 = (ushort *)*param_2;
  puVar2 = (ushort *)param_2[1];
  uVar12 = *(ushort *)(param_2 + 2);
  uVar10 = (uint)*(ushort *)((longlong)param_2 + 0x12);
  if (uVar12 == 1) {
    uVar5 = 1;
    if ((uVar10 & 0xf800) == 0xd800) {
      uVar5 = (ulonglong)(puVar2 == puVar13);
    }
  }
  else {
    uVar5 = 0;
  }
  uVar5 = ((ulonglong)((longlong)puVar2 - (longlong)puVar13) >> 2) + uVar5 +
          (ulonglong)(((uint)((longlong)puVar2 - (longlong)puVar13) >> 1 & 1) != 0);
  if ((ulonglong)(*param_1 - param_1[2]) < uVar5) {
    FUN_14047ca14(param_1,param_1[2],uVar5,1,1);
  }
  do {
    if ((uVar12 & 1) == 0) {
      if (puVar13 == puVar2) {
        return;
      }
      uVar11 = (uint)*puVar13;
      puVar13 = puVar13 + 1;
    }
    else {
      uVar11 = uVar10;
    }
    if ((uVar11 & 0xf800) == 0xd800) {
      if ((uVar11 < 0xdc00) && (puVar13 != puVar2)) {
        uVar1 = *puVar13;
        puVar13 = puVar13 + 1;
        uVar12 = 1;
        if (0xfbff < (uVar1 + 0x2000 & 0xffff)) {
          uVar11 = (uVar11 & 0x3ff) * 0x400 + (uVar1 & 0x3ff) + 0x10000;
          goto LAB_14041f71d;
        }
        uVar10 = (uint)uVar1;
      }
      else {
        uVar12 = 0;
      }
      lVar8 = param_1[2];
      uVar5 = 3;
      uVar11 = 0xfffd;
LAB_14041f76e:
      bVar4 = false;
    }
    else {
LAB_14041f71d:
      lVar8 = param_1[2];
      if (0x7f < uVar11) {
        if (uVar11 < 0x800) {
          uVar5 = 2;
        }
        else {
          uVar5 = 4 - (ulonglong)(uVar11 < 0x10000);
        }
        uVar12 = 0;
        goto LAB_14041f76e;
      }
      uVar5 = 1;
      bVar4 = true;
      uVar12 = 0;
    }
    if ((ulonglong)(*param_1 - lVar8) < uVar5) {
      FUN_14047ca14(param_1,lVar8,uVar5,1,1);
    }
    lVar3 = param_1[1];
    if (bVar4) {
      *(byte *)(lVar3 + lVar8) = (byte)uVar11;
    }
    else {
      bVar6 = (byte)uVar11 & 0x3f | 0x80;
      bVar7 = (byte)(uVar11 >> 6);
      if (uVar11 < 0x800) {
        *(byte *)(lVar3 + lVar8) = bVar7 | 0xc0;
        *(byte *)(lVar3 + 1 + lVar8) = bVar6;
      }
      else {
        bVar7 = bVar7 & 0x3f | 0x80;
        bVar9 = (byte)(uVar11 >> 0xc);
        if (uVar11 < 0x10000) {
          *(byte *)(lVar3 + lVar8) = bVar9 | 0xe0;
          *(byte *)(lVar3 + 1 + lVar8) = bVar7;
          *(byte *)(lVar3 + 2 + lVar8) = bVar6;
        }
        else {
          *(byte *)(lVar3 + lVar8) = (byte)(uVar11 >> 0x12) | 0xf0;
          *(byte *)(lVar3 + 1 + lVar8) = bVar9 & 0x3f | 0x80;
          *(byte *)(lVar3 + 2 + lVar8) = bVar7;
          *(byte *)(lVar3 + 3 + lVar8) = bVar6;
        }
      }
    }
    param_1[2] = uVar5 + lVar8;
  } while( true );
}


