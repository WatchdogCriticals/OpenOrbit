// FUN_1400426c7 @ 1400426c7 size=225

uint FUN_1400426c7(longlong *param_1,uint param_2)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  iVar3 = (int)param_1[3];
  if (*(uint *)(param_1 + 4) <= param_2) {
    uVar6 = (ulonglong)(iVar3 - 2);
    goto LAB_14004278a;
  }
  uVar4 = (param_2 >> 0xe) + 0x3fc;
  if ((char)param_1[6] != '\0') {
    uVar4 = (param_2 >> 0xe) + 0x40;
  }
  uVar6 = param_1[1];
  if (uVar4 < uVar6) {
    lVar2 = *param_1;
    uVar5 = (ulonglong)((param_2 >> 9 & 0x1f) + (uint)*(ushort *)(lVar2 + (ulonglong)uVar4 * 2));
    if (uVar5 < uVar6) {
      uVar1 = *(ushort *)(lVar2 + uVar5 * 2);
      uVar4 = param_2 >> 4;
      if ((short)uVar1 < 0) {
        uVar7 = (uVar1 & 0x7fff) + ((uVar4 & 0x1f) >> 3 | uVar4 & 0x18);
        if (uVar7 < uVar6) {
          uVar5 = (ulonglong)((uVar4 & 7) + uVar7 + 1);
          if (uVar5 < uVar6) {
            uVar4 = (uint)*(ushort *)(lVar2 + (ulonglong)uVar7 * 2) <<
                    (char)(uVar4 & 7) * '\x02' + 2 & 0x30000 | (uint)*(ushort *)(lVar2 + uVar5 * 2);
            goto LAB_14004277e;
          }
        }
      }
      else {
        uVar5 = (ulonglong)((uVar4 & 0x1f) + (uint)uVar1);
        if (uVar5 < uVar6) {
          uVar4 = (uint)*(ushort *)(lVar2 + uVar5 * 2);
LAB_14004277e:
          uVar6 = (ulonglong)((param_2 & 0xf) + uVar4);
          goto LAB_14004278a;
        }
      }
    }
  }
  uVar6 = (ulonglong)(iVar3 - 1);
LAB_14004278a:
  if (uVar6 < (ulonglong)param_1[3]) {
    uVar4 = (uint)*(byte *)(param_1[2] + uVar6);
  }
  else {
    uVar4 = *(uint *)((longlong)param_1 + 0x34);
  }
  return uVar4;
}


