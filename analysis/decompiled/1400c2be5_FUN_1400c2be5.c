// FUN_1400c2be5 @ 1400c2be5 size=287

longlong FUN_1400c2be5(longlong *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (*(char *)((longlong)param_1 + 0x49) == '\0') {
    if ((char)param_1[9] == '\0') {
      *(undefined1 *)(param_1 + 9) = 1;
      lVar5 = FUN_1400c2be5(param_1);
      if ((lVar5 != 0) && (param_2 != 0)) {
        return lVar5;
      }
      if (*(char *)((longlong)param_1 + 0x49) == '\x01') goto LAB_1400c2bf2;
    }
    lVar5 = param_1[4];
    if (lVar5 != param_1[5]) {
      lVar6 = param_1[5];
      do {
        bVar1 = *(byte *)(lVar6 + -1);
        if ((char)bVar1 < '\0') {
          bVar2 = *(byte *)(lVar6 + -2);
          if ((char)bVar2 < -0x40) {
            bVar3 = *(byte *)(lVar6 + -3);
            if ((char)bVar3 < -0x40) {
              lVar8 = lVar6 + -4;
              uVar7 = bVar3 & 0x3f | (*(byte *)(lVar6 + -4) & 7) << 6;
            }
            else {
              lVar8 = lVar6 + -3;
              uVar7 = bVar3 & 0xf;
            }
            uVar7 = bVar2 & 0x3f | uVar7 << 6;
          }
          else {
            lVar8 = lVar6 + -2;
            uVar7 = bVar2 & 0x1f;
          }
          uVar7 = (uint)(bVar1 & 0x3f) | uVar7 << 6;
        }
        else {
          lVar8 = lVar6 + -1;
          uVar7 = (uint)bVar1;
        }
        lVar9 = 0;
        while (lVar9 != 0xc) {
          lVar4 = lVar9 + 0x38;
          lVar9 = lVar9 + 4;
          if (*(uint *)((longlong)param_1 + lVar4) == uVar7) {
            param_1[5] = lVar8;
            lVar6 = (param_1[6] - lVar5) + lVar6;
            param_1[1] = lVar8 + (param_1[6] - lVar5);
            goto LAB_1400c2cf9;
          }
        }
        lVar6 = lVar8;
      } while (lVar5 != lVar8);
      param_1[5] = lVar8;
    }
    *(undefined1 *)((longlong)param_1 + 0x49) = 1;
    lVar6 = *param_1;
LAB_1400c2cf9:
    lVar6 = param_1[2] + lVar6;
  }
  else {
LAB_1400c2bf2:
    lVar6 = 0;
  }
  return lVar6;
}


