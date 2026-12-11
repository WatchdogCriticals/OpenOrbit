// FUN_14040bb1f @ 14040bb1f size=530

void FUN_14040bb1f(undefined8 *param_1,longlong *param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong in_R11;
  ulonglong uVar9;
  
  uVar4 = param_2[1];
  uVar7 = param_2[2];
  if (uVar4 <= uVar7) goto LAB_14040bd05;
  lVar5 = *param_2;
  param_2[2] = uVar7 + 1;
  bVar1 = *(byte *)(lVar5 + uVar7);
  if (((~bVar1 & 0x1f) == 0) || (uVar4 <= uVar7 + 1)) goto LAB_14040bd05;
  uVar8 = uVar7 + 2;
  param_2[2] = uVar8;
  bVar6 = *(byte *)(lVar5 + 1 + uVar7);
  if ((char)bVar6 < '\0') {
    uVar9 = (ulonglong)(bVar6 - 0x81);
    in_R11 = uVar9;
    if (3 < bVar6 - 0x81) goto LAB_14040bd05;
    in_R11 = (longlong)&switchD_14040bbcd::switchdataD_140587b60 +
             (longlong)(int)(&switchD_14040bbcd::switchdataD_140587b60)[uVar9];
    switch(uVar9) {
    case 0:
      if (uVar4 <= uVar8) goto LAB_14040bd05;
      uVar8 = uVar7 + 3;
      param_2[2] = uVar8;
      bVar6 = *(byte *)(lVar5 + 2 + uVar7);
      if (-1 < (char)bVar6) goto LAB_14040bd05;
      goto LAB_14040bb6b;
    case 1:
      if ((uVar4 <= uVar8) || (param_2[2] = uVar7 + 3, uVar4 <= uVar7 + 3)) goto LAB_14040bd05;
      bVar6 = *(byte *)(lVar5 + 2 + uVar7);
      uVar8 = uVar7 + 4;
      param_2[2] = uVar8;
      in_R11 = 0;
      if (bVar6 == 0) goto LAB_14040bd05;
      uVar7 = (ulonglong)*(byte *)(lVar5 + 3 + uVar7);
      uVar9 = (ulonglong)bVar6 << 8;
      break;
    case 2:
      if ((uVar4 <= uVar8) || (param_2[2] = uVar7 + 3, uVar4 <= uVar7 + 3)) goto LAB_14040bd05;
      bVar6 = *(byte *)(lVar5 + 2 + uVar7);
      param_2[2] = uVar7 + 4;
      if (uVar4 <= uVar7 + 4) goto LAB_14040bd05;
      bVar2 = *(byte *)(lVar5 + 3 + uVar7);
      in_R11 = (ulonglong)bVar2;
      uVar8 = uVar7 + 5;
      param_2[2] = uVar8;
      if (bVar6 == 0) goto LAB_14040bd05;
      uVar7 = (ulonglong)*(byte *)(lVar5 + 4 + uVar7);
      uVar9 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar6 << 0x10);
      break;
    case 3:
      if ((uVar4 <= uVar8) || (param_2[2] = uVar7 + 3, uVar4 <= uVar7 + 3)) goto LAB_14040bd05;
      bVar6 = *(byte *)(lVar5 + 2 + uVar7);
      param_2[2] = uVar7 + 4;
      if (uVar4 <= uVar7 + 4) goto LAB_14040bd05;
      bVar2 = *(byte *)(lVar5 + 3 + uVar7);
      param_2[2] = uVar7 + 5;
      if (uVar4 <= uVar7 + 5) goto LAB_14040bd05;
      bVar3 = *(byte *)(lVar5 + 4 + uVar7);
      in_R11 = (ulonglong)bVar3;
      uVar8 = uVar7 + 6;
      param_2[2] = uVar8;
      if (bVar6 == 0) goto LAB_14040bd05;
      uVar7 = (ulonglong)*(byte *)(lVar5 + 5 + uVar7);
      uVar9 = (ulonglong)((uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar6 << 0x18);
    }
    in_R11 = uVar9 | uVar7;
    if (0xfffe < (uint)in_R11) goto LAB_14040bd05;
  }
  else {
LAB_14040bb6b:
    in_R11 = (ulonglong)bVar6;
  }
  if ((bool)(~CARRY8(uVar8,in_R11) & uVar8 + in_R11 <= uVar4)) {
    param_2[2] = uVar8 + in_R11;
    if (param_3 == bVar1) {
      param_1[1] = lVar5 + uVar8;
      param_1[2] = in_R11;
      *param_1 = 0xffffffffffffffff;
      return;
    }
    *param_1 = 0x8000000000000000;
    return;
  }
LAB_14040bd05:
  *param_1 = 0x8000000000000000;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((longlong)param_1 + 0xf) = 0;
  *(undefined2 *)((longlong)param_1 + 0xd) = 0;
  *(undefined4 *)((longlong)param_1 + 9) = 0;
  param_1[2] = in_R11;
  return;
}


