// FUN_140410c49 @ 140410c49 size=563

void FUN_140410c49(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte bVar6;
  ulonglong uVar7;
  ulonglong in_R10;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar4 = param_2[1];
  uVar9 = param_2[2];
  if (uVar4 <= uVar9) goto LAB_140410e52;
  lVar5 = *param_2;
  param_2[2] = uVar9 + 1;
  bVar1 = *(byte *)(lVar5 + uVar9);
  if (((~bVar1 & 0x1f) == 0) || (uVar4 <= uVar9 + 1)) goto LAB_140410e52;
  uVar7 = uVar9 + 2;
  param_2[2] = uVar7;
  bVar6 = *(byte *)(lVar5 + 1 + uVar9);
  if ((char)bVar6 < '\0') {
    uVar8 = (ulonglong)(bVar6 - 0x81);
    in_R10 = uVar8;
    if (3 < bVar6 - 0x81) goto LAB_140410e52;
    in_R10 = (longlong)&switchD_140410cf7::switchdataD_140587d98 +
             (longlong)(int)(&switchD_140410cf7::switchdataD_140587d98)[uVar8];
    switch(uVar8) {
    case 0:
      if (uVar4 <= uVar7) goto LAB_140410e52;
      uVar7 = uVar9 + 3;
      param_2[2] = uVar7;
      bVar6 = *(byte *)(lVar5 + 2 + uVar9);
      if (-1 < (char)bVar6) goto LAB_140410e52;
      goto LAB_140410c95;
    case 1:
      if ((uVar4 <= uVar7) || (param_2[2] = uVar9 + 3, uVar4 <= uVar9 + 3)) goto LAB_140410e52;
      bVar6 = *(byte *)(lVar5 + 2 + uVar9);
      uVar7 = uVar9 + 4;
      param_2[2] = uVar7;
      in_R10 = 0;
      if (bVar6 == 0) goto LAB_140410e52;
      uVar8 = (ulonglong)*(byte *)(lVar5 + 3 + uVar9);
      uVar9 = (ulonglong)bVar6 << 8;
      break;
    case 2:
      if ((uVar4 <= uVar7) || (param_2[2] = uVar9 + 3, uVar4 <= uVar9 + 3)) goto LAB_140410e52;
      bVar6 = *(byte *)(lVar5 + 2 + uVar9);
      param_2[2] = uVar9 + 4;
      if (uVar4 <= uVar9 + 4) goto LAB_140410e52;
      bVar2 = *(byte *)(lVar5 + 3 + uVar9);
      in_R10 = (ulonglong)bVar2;
      uVar7 = uVar9 + 5;
      param_2[2] = uVar7;
      if (bVar6 == 0) goto LAB_140410e52;
      uVar8 = (ulonglong)*(byte *)(lVar5 + 4 + uVar9);
      uVar9 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar6 << 0x10);
      break;
    case 3:
      if ((uVar4 <= uVar7) || (param_2[2] = uVar9 + 3, uVar4 <= uVar9 + 3)) goto LAB_140410e52;
      bVar6 = *(byte *)(lVar5 + 2 + uVar9);
      param_2[2] = uVar9 + 4;
      if (uVar4 <= uVar9 + 4) goto LAB_140410e52;
      bVar2 = *(byte *)(lVar5 + 3 + uVar9);
      param_2[2] = uVar9 + 5;
      if (uVar4 <= uVar9 + 5) goto LAB_140410e52;
      bVar3 = *(byte *)(lVar5 + 4 + uVar9);
      in_R10 = (ulonglong)bVar3;
      uVar7 = uVar9 + 6;
      param_2[2] = uVar7;
      if (bVar6 == 0) goto LAB_140410e52;
      uVar8 = (ulonglong)*(byte *)(lVar5 + 5 + uVar9);
      uVar9 = (ulonglong)((uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar6 << 0x18);
    }
    in_R10 = uVar9 | uVar8;
    if (0xfffe < (uint)in_R10) goto LAB_140410e52;
  }
  else {
LAB_140410c95:
    in_R10 = (ulonglong)bVar6;
  }
  if ((bool)(~CARRY8(uVar7,in_R10) & uVar7 + in_R10 <= uVar4)) {
    param_2[2] = uVar7 + in_R10;
    if (bVar1 == 0xa0) {
      param_1[1] = lVar5 + uVar7;
      param_1[2] = in_R10;
      param_1[3] = 0;
    }
    else {
      if (bVar1 != 0xa1) {
        *param_1 = 0x8000000000000000;
        return;
      }
      param_1[1] = 0;
    }
    *param_1 = 0xffffffffffffffff;
    return;
  }
LAB_140410e52:
  *param_1 = 0x8000000000000000;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((longlong)param_1 + 0xf) = 0;
  *(undefined2 *)((longlong)param_1 + 0xd) = 0;
  *(undefined4 *)((longlong)param_1 + 9) = 0;
  param_1[2] = in_R10;
  return;
}


