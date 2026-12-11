// FUN_140429738 @ 140429738 size=528

void FUN_140429738(ulonglong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  byte bVar12;
  
  if (*(char *)((longlong)param_2 + 7) == -1) {
    *(undefined1 *)((longlong)param_1 + 7) = 0xff;
  }
  else {
    uVar2 = *param_2;
    uVar5 = (uint)param_2[1];
    uVar6 = (int)uVar5 >> 10;
    if (*(int3 *)((longlong)param_2 + 0xc) == 0) {
      uVar5 = uVar5 & 0x1ff;
    }
    else {
      uVar7 = ((ushort)(uVar2 >> 0x20) & 0x3f) -
              (short)(char)*(undefined2 *)((longlong)param_2 + 0xc);
      uVar9 = (uint)uVar7;
      uVar8 = (uint)uVar7;
      if ((short)uVar7 < 0) {
        uVar9 = uVar8 + 0x3c;
        sVar4 = -1;
      }
      else if (uVar7 < 0x3c) {
        sVar4 = 0;
      }
      else if (uVar7 < 0x78) {
        uVar9 = uVar8 - 0x3c;
        sVar4 = 1;
      }
      else {
        uVar9 = uVar8 - 0x78;
        sVar4 = 2;
      }
      uVar7 = (short)-*(char *)((longlong)param_2 + 0xd) + ((ushort)(uVar2 >> 0x28) & 0x3f) + sVar4;
      uVar11 = (uint)uVar7;
      uVar8 = (uint)uVar7;
      if ((short)uVar7 < 0) {
        uVar11 = uVar8 + 0x3c;
        cVar3 = -1;
      }
      else if (uVar7 < 0x3c) {
        cVar3 = '\0';
      }
      else if (uVar7 < 0x78) {
        uVar11 = uVar8 - 0x3c;
        cVar3 = '\x01';
      }
      else {
        uVar11 = uVar8 - 0x78;
        cVar3 = '\x02';
      }
      bVar12 = ((char)(uVar2 >> 0x30) - *(char *)((longlong)param_2 + 0xe)) + cVar3;
      if ((char)bVar12 < '\0') {
        if (bVar12 < 0xe8) {
          bVar12 = bVar12 + 0x30;
          sVar4 = -2;
        }
        else {
          bVar12 = bVar12 + 0x18;
          sVar4 = -1;
        }
      }
      else if (bVar12 < 0x18) {
        sVar4 = 0;
      }
      else if (bVar12 < 0x30) {
        bVar12 = bVar12 - 0x18;
        sVar4 = 1;
      }
      else {
        bVar12 = bVar12 - 0x30;
        sVar4 = 2;
      }
      uVar5 = (int)sVar4 + (uVar5 & 0x1ff);
      uVar8 = -uVar6;
      if ((int)-uVar6 < 0) {
        uVar8 = uVar6;
      }
      uVar7 = ((uVar8 * 0x20003d7 & 0x6007c0f) < 0x7c01) + 0x16d;
      sVar4 = (short)uVar5;
      if ((short)uVar7 < sVar4) {
        uVar5 = (int)sVar4 - (uint)uVar7;
        uVar6 = uVar6 + 1;
      }
      else if (sVar4 < 1) {
        uVar5 = 1 - uVar6;
        if (1 < (int)uVar6) {
          uVar5 = uVar6 - 1;
        }
        uVar5 = (ushort)(sVar4 + (ushort)(((ulonglong)uVar5 * 0x4000000028f5c28f &
                                          0xc000000f8000000f) < 0xf80000001)) + 0x16d;
        uVar6 = uVar6 - 1;
      }
      uVar2 = (ulonglong)((uint)uVar2 & 0x3fffffff) |
              (ulonglong)(uVar9 & 0xffff) << 0x20 |
              (ulonglong)(uVar11 & 0xffff) << 0x28 | (ulonglong)bVar12 << 0x30;
    }
    uVar10 = (ulonglong)(uVar5 & 0xffff) | (longlong)(int)uVar6 << 10;
    lVar1 = 0x9c3d6d - uVar10;
    if ((SBORROW8(0x9c3d6d,uVar10) != SBORROW8(lVar1,(ulonglong)(0x173b3b3b9ac618 < uVar2))) !=
        (longlong)(lVar1 - (ulonglong)(0x173b3b3b9ac618 < uVar2)) < 0) {
      param_2 = (ulonglong *)&DAT_140575c00;
    }
    uVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar2;
  }
  return;
}


