// FUN_140013550 @ 140013550 size=508

longlong FUN_140013550(ulonglong *param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  puVar4 = (ulonglong *)((longlong)param_1 + 7U & 0xfffffffffffffff8);
  uVar2 = param_2 - ((longlong)puVar4 - (longlong)param_1);
  uVar9 = (ulonglong)((uint)uVar2 & 7);
  lVar6 = 0;
  if (puVar4 != param_1) {
    lVar7 = 0;
    do {
      lVar6 = lVar6 + (ulonglong)(-0x41 < *(char *)((longlong)param_1 + lVar7));
      lVar7 = lVar7 + 1;
    } while ((longlong)puVar4 - (longlong)param_1 != lVar7);
  }
  if (uVar9 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    uVar8 = 0;
    do {
      lVar7 = lVar7 + (ulonglong)
                      (-0x41 < *(char *)((longlong)puVar4 + uVar8 + (uVar2 & 0x7ffffffffffffff8)));
      uVar8 = uVar8 + 1;
    } while (uVar9 != uVar8);
  }
  lVar7 = lVar7 + lVar6;
  uVar2 = uVar2 >> 3;
  do {
    puVar5 = puVar4;
    if (uVar2 == 0) {
      return lVar7;
    }
    uVar9 = 0xc0;
    if (uVar2 < 0xc0) {
      uVar9 = uVar2;
    }
    uVar1 = (uint)uVar9;
    uVar3 = uVar1 * 8 & 0x7e0;
    if (uVar3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      puVar4 = puVar5;
      do {
        uVar8 = ((puVar4[3] >> 6 | ~puVar4[3] >> 7) & 0x101010101010101) +
                ((puVar4[2] >> 6 | ~puVar4[2] >> 7) & 0x101010101010101) +
                ((puVar4[1] >> 6 | ~puVar4[1] >> 7) & 0x101010101010101) +
                uVar8 + ((*puVar4 >> 6 | ~*puVar4 >> 7) & 0x101010101010101);
        puVar4 = puVar4 + 4;
      } while (puVar4 != (ulonglong *)((ulonglong)uVar3 + (longlong)puVar5));
    }
    uVar2 = uVar2 - uVar9;
    lVar7 = lVar7 + (((uVar8 >> 8 & 0xff00ff00ff00ff) + (uVar8 & 0xff00ff00ff00ff)) *
                     0x1000100010001 >> 0x30);
    puVar4 = (ulonglong *)((ulonglong)(uVar1 * 8) + (longlong)puVar5);
  } while ((uVar9 & 3) == 0);
  uVar2 = 0;
  uVar9 = 0;
  do {
    uVar8 = *(ulonglong *)((longlong)puVar5 + uVar9 + (ulonglong)(uVar1 & 0xfc) * 8);
    uVar2 = uVar2 + ((uVar8 >> 6 | ~uVar8 >> 7) & 0x101010101010101);
    uVar9 = uVar9 + 8;
  } while ((uVar1 & 3) << 3 != uVar9);
  return lVar7 + (((uVar2 >> 8 & 0xff00ff00ff00ff) + (uVar2 & 0xff00ff00ff00ff)) * 0x1000100010001
                 >> 0x30);
}


