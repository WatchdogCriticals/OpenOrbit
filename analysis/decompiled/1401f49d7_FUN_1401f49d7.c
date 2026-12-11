// FUN_1401f49d7 @ 1401f49d7 size=295

longlong FUN_1401f49d7(longlong param_1,longlong param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (*(char *)(param_1 + 0x41) == '\0') {
    if (*(char *)(param_1 + 0x40) == '\0') {
      *(undefined1 *)(param_1 + 0x40) = 1;
      lVar5 = FUN_1401f49d7(param_1);
      if ((lVar5 != 0) && (param_2 != 0)) {
        return lVar5;
      }
      if (*(char *)(param_1 + 0x41) == '\x01') goto LAB_1401f49e4;
    }
    lVar5 = *(longlong *)(param_1 + 0x18);
    if (lVar5 != *(longlong *)(param_1 + 0x20)) {
      lVar6 = *(longlong *)(param_1 + 0x20);
      do {
        lVar8 = lVar6 + -1;
        *(longlong *)(param_1 + 0x20) = lVar8;
        bVar2 = *(byte *)(lVar6 + -1);
        if ((char)bVar2 < '\0') {
          lVar8 = lVar6 + -2;
          *(longlong *)(param_1 + 0x20) = lVar8;
          bVar3 = *(byte *)(lVar6 + -2);
          if ((char)bVar3 < -0x40) {
            lVar8 = lVar6 + -3;
            *(longlong *)(param_1 + 0x20) = lVar8;
            bVar4 = *(byte *)(lVar6 + -3);
            if ((char)bVar4 < -0x40) {
              lVar8 = lVar6 + -4;
              *(longlong *)(param_1 + 0x20) = lVar8;
              uVar7 = bVar4 & 0x3f | (*(byte *)(lVar6 + -4) & 7) << 6;
            }
            else {
              uVar7 = bVar4 & 0xf;
            }
            uVar7 = bVar3 & 0x3f | uVar7 << 6;
          }
          else {
            uVar7 = bVar3 & 0x1f;
          }
          uVar7 = (uint)(bVar2 & 0x3f) | uVar7 << 6;
        }
        else {
          uVar7 = (uint)bVar2;
        }
        lVar9 = 0;
        while (lVar9 != 8) {
          puVar1 = (uint *)(param_1 + lVar9);
          lVar9 = lVar9 + 4;
          if (*puVar1 == uVar7) {
            lVar5 = *(longlong *)(param_1 + 0x28) - lVar5;
            lVar6 = lVar5 + lVar6;
            *(longlong *)(param_1 + 0x38) = lVar8 + lVar5;
            goto LAB_1401f4af3;
          }
        }
        lVar6 = lVar8;
      } while (lVar5 != lVar8);
    }
    *(undefined1 *)(param_1 + 0x41) = 1;
    lVar6 = *(longlong *)(param_1 + 0x30);
LAB_1401f4af3:
    lVar6 = *(longlong *)(param_1 + 8) + lVar6;
  }
  else {
LAB_1401f49e4:
    lVar6 = 0;
  }
  return lVar6;
}


