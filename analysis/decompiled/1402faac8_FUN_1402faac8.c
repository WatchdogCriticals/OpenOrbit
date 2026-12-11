// FUN_1402faac8 @ 1402faac8 size=53

longlong FUN_1402faac8(ulonglong *param_1,ulonglong *param_2)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  uVar3 = (longlong)param_2 - (longlong)param_1;
  if (uVar3 < 0x20) {
    if (param_2 == param_1) {
      return 0;
    }
    lVar2 = 0;
    uVar7 = 0;
    do {
      lVar2 = lVar2 + (ulonglong)(-0x41 < *(char *)((longlong)param_1 + uVar7));
      uVar7 = uVar7 + 1;
    } while (uVar3 != uVar7);
    return lVar2;
  }
  puVar5 = (ulonglong *)((longlong)param_1 + 7U & 0xfffffffffffffff8);
  uVar3 = uVar3 - ((longlong)puVar5 - (longlong)param_1);
  uVar7 = (ulonglong)((uint)uVar3 & 7);
  lVar2 = 0;
  if (puVar5 != param_1) {
    lVar8 = 0;
    do {
      lVar2 = lVar2 + (ulonglong)(-0x41 < *(char *)((longlong)param_1 + lVar8));
      lVar8 = lVar8 + 1;
    } while ((longlong)puVar5 - (longlong)param_1 != lVar8);
  }
  if (uVar7 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    uVar9 = 0;
    do {
      lVar8 = lVar8 + (ulonglong)
                      (-0x41 < *(char *)((longlong)puVar5 + uVar9 + (uVar3 & 0x7ffffffffffffff8)));
      uVar9 = uVar9 + 1;
    } while (uVar7 != uVar9);
  }
  lVar8 = lVar8 + lVar2;
  uVar3 = uVar3 >> 3;
  do {
    puVar6 = puVar5;
    if (uVar3 == 0) {
      return lVar8;
    }
    uVar7 = 0xc0;
    if (uVar3 < 0xc0) {
      uVar7 = uVar3;
    }
    uVar1 = (uint)uVar7;
    uVar4 = uVar1 * 8 & 0x7e0;
    if (uVar4 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      puVar5 = puVar6;
      do {
        uVar9 = ((puVar5[3] >> 6 | ~puVar5[3] >> 7) & 0x101010101010101) +
                ((puVar5[2] >> 6 | ~puVar5[2] >> 7) & 0x101010101010101) +
                ((puVar5[1] >> 6 | ~puVar5[1] >> 7) & 0x101010101010101) +
                uVar9 + ((*puVar5 >> 6 | ~*puVar5 >> 7) & 0x101010101010101);
        puVar5 = puVar5 + 4;
      } while (puVar5 != (ulonglong *)((ulonglong)uVar4 + (longlong)puVar6));
    }
    uVar3 = uVar3 - uVar7;
    lVar8 = lVar8 + (((uVar9 >> 8 & 0xff00ff00ff00ff) + (uVar9 & 0xff00ff00ff00ff)) *
                     0x1000100010001 >> 0x30);
    puVar5 = (ulonglong *)((ulonglong)(uVar1 * 8) + (longlong)puVar6);
  } while ((uVar7 & 3) == 0);
  uVar3 = 0;
  uVar7 = 0;
  do {
    uVar9 = *(ulonglong *)((longlong)puVar6 + uVar7 + (ulonglong)(uVar1 & 0xfc) * 8);
    uVar3 = uVar3 + ((uVar9 >> 6 | ~uVar9 >> 7) & 0x101010101010101);
    uVar7 = uVar7 + 8;
  } while ((uVar1 & 3) << 3 != uVar7);
  return lVar8 + (((uVar3 >> 8 & 0xff00ff00ff00ff) + (uVar3 & 0xff00ff00ff00ff)) * 0x1000100010001
                 >> 0x30);
}


