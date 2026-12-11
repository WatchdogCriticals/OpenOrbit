// FUN_1400425e5 @ 1400425e5 size=226

ulonglong FUN_1400425e5(longlong *param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar5 = param_1[3];
  if (*(uint *)(param_1 + 4) <= param_2) {
    uVar6 = (int)uVar5 - 2;
    goto LAB_1400426a7;
  }
  uVar6 = (param_2 >> 0xe) + 0x3fc;
  if ((char)param_1[6] != '\0') {
    uVar6 = (param_2 >> 0xe) + 0x40;
  }
  uVar3 = param_1[1];
  if (uVar6 < uVar3) {
    lVar4 = *param_1;
    uVar7 = (ulonglong)((param_2 >> 9 & 0x1f) + (uint)*(ushort *)(lVar4 + (ulonglong)uVar6 * 2));
    if (uVar7 < uVar3) {
      uVar2 = *(ushort *)(lVar4 + uVar7 * 2);
      uVar6 = param_2 >> 4;
      if ((short)uVar2 < 0) {
        uVar8 = (uVar2 & 0x7fff) + ((uVar6 & 0x1f) >> 3 | uVar6 & 0x18);
        if (uVar8 < uVar3) {
          uVar7 = (ulonglong)((uVar6 & 7) + uVar8 + 1);
          if (uVar7 < uVar3) {
            uVar6 = (uint)*(ushort *)(lVar4 + (ulonglong)uVar8 * 2) <<
                    (char)(uVar6 & 7) * '\x02' + 2 & 0x30000 | (uint)*(ushort *)(lVar4 + uVar7 * 2);
            goto LAB_14004269c;
          }
        }
      }
      else {
        uVar7 = (ulonglong)((uVar6 & 0x1f) + (uint)uVar2);
        if (uVar7 < uVar3) {
          uVar6 = (uint)*(ushort *)(lVar4 + uVar7 * 2);
LAB_14004269c:
          uVar6 = (param_2 & 0xf) + uVar6;
          goto LAB_1400426a7;
        }
      }
    }
  }
  uVar6 = (int)uVar5 - 1;
LAB_1400426a7:
  if (uVar6 < uVar5) {
    bVar1 = *(byte *)(param_1[2] + (ulonglong)uVar6);
    uVar5 = (ulonglong)bVar1;
    if (bVar1 == 0xff) {
      uVar5 = (ulonglong)*(uint *)((longlong)param_1 + 0x34);
    }
  }
  else {
    uVar5 = CONCAT71((int7)(uVar5 >> 8),*(undefined1 *)((longlong)param_1 + 0x34));
  }
  return uVar5;
}


