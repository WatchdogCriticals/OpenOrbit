// FUN_14040c131 @ 14040c131 size=612

void FUN_14040c131(undefined8 *param_1,longlong *param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined1 uVar5;
  byte bVar6;
  ulonglong uVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar3 = param_2[1];
  uVar7 = param_2[2];
  if (uVar3 <= uVar7) goto LAB_14040c337;
  lVar4 = *param_2;
  param_2[2] = uVar7 + 1;
  bVar8 = *(byte *)(lVar4 + uVar7);
  if (((~bVar8 & 0x1f) == 0) || (uVar3 <= uVar7 + 1)) goto LAB_14040c337;
  uVar10 = uVar7 + 2;
  param_2[2] = uVar10;
  bVar6 = *(byte *)(lVar4 + 1 + uVar7);
  if ((char)bVar6 < '\0') {
    uVar9 = (ulonglong)(bVar6 - 0x81);
    param_4 = uVar9;
    if (3 < bVar6 - 0x81) goto LAB_14040c337;
    param_4 = (longlong)&switchD_14040c1e5::switchdataD_140587b70 +
              (longlong)(int)(&switchD_14040c1e5::switchdataD_140587b70)[uVar9];
    switch(uVar9) {
    case 0:
      if (uVar3 <= uVar10) goto LAB_14040c337;
      uVar10 = uVar7 + 3;
      param_2[2] = uVar10;
      bVar6 = *(byte *)(lVar4 + 2 + uVar7);
      if (-1 < (char)bVar6) goto LAB_14040c337;
      goto LAB_14040c17c;
    case 1:
      if ((uVar3 <= uVar10) || (param_2[2] = uVar7 + 3, uVar3 <= uVar7 + 3)) goto LAB_14040c337;
      bVar6 = *(byte *)(lVar4 + 2 + uVar7);
      uVar10 = uVar7 + 4;
      param_2[2] = uVar10;
      param_4 = 0;
      if (bVar6 == 0) goto LAB_14040c337;
      uVar7 = (ulonglong)*(byte *)(lVar4 + 3 + uVar7);
      param_4 = (ulonglong)bVar6 << 8;
      break;
    case 2:
      if ((uVar3 <= uVar10) || (param_2[2] = uVar7 + 3, uVar3 <= uVar7 + 3)) goto LAB_14040c337;
      bVar6 = *(byte *)(lVar4 + 2 + uVar7);
      param_2[2] = uVar7 + 4;
      if (uVar3 <= uVar7 + 4) goto LAB_14040c337;
      bVar1 = *(byte *)(lVar4 + 3 + uVar7);
      param_4 = (ulonglong)bVar1;
      uVar10 = uVar7 + 5;
      param_2[2] = uVar10;
      if (bVar6 == 0) goto LAB_14040c337;
      uVar7 = (ulonglong)*(byte *)(lVar4 + 4 + uVar7);
      param_4 = (ulonglong)((uint)bVar1 << 8 | (uint)bVar6 << 0x10);
      break;
    case 3:
      if ((uVar3 <= uVar10) || (param_2[2] = uVar7 + 3, uVar3 <= uVar7 + 3)) goto LAB_14040c337;
      bVar6 = *(byte *)(lVar4 + 2 + uVar7);
      param_2[2] = uVar7 + 4;
      if (uVar3 <= uVar7 + 4) goto LAB_14040c337;
      bVar1 = *(byte *)(lVar4 + 3 + uVar7);
      param_2[2] = uVar7 + 5;
      if (uVar3 <= uVar7 + 5) goto LAB_14040c337;
      bVar2 = *(byte *)(lVar4 + 4 + uVar7);
      param_4 = (ulonglong)bVar2;
      uVar10 = uVar7 + 6;
      param_2[2] = uVar10;
      if (bVar6 == 0) goto LAB_14040c337;
      uVar7 = (ulonglong)*(byte *)(lVar4 + 5 + uVar7);
      param_4 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar1 << 0x10 | (uint)bVar6 << 0x18);
    }
    param_4 = param_4 | uVar7;
    if (0xfffe < (uint)param_4) goto LAB_14040c337;
  }
  else {
LAB_14040c17c:
    param_4 = (ulonglong)bVar6;
  }
  if (!(bool)(~CARRY8(uVar10,param_4) & uVar10 + param_4 <= uVar3)) {
LAB_14040c337:
    *param_1 = 0x8000000000000000;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((longlong)param_1 + 0xf) = 0;
    *(undefined2 *)((longlong)param_1 + 0xd) = 0;
    *(undefined4 *)((longlong)param_1 + 9) = 0;
    param_1[2] = param_4;
    return;
  }
  param_2[2] = uVar10 + param_4;
  switch(bVar8) {
  case 0x81:
  case 0x88:
switchD_14040c1b9_caseD_81:
    bVar8 = bVar8 & 0x5f;
    uVar5 = 4;
    break;
  case 0x82:
    uVar5 = 0;
    break;
  case 0x83:
  case 0x84:
  case 0x85:
switchD_14040c1b9_caseD_83:
    *param_1 = 0x8000000000000000;
    return;
  case 0x86:
    uVar5 = 3;
    break;
  case 0x87:
    uVar5 = 2;
    break;
  default:
    switch(bVar8) {
    case 0xa0:
    case 0xa3:
    case 0xa5:
      goto switchD_14040c1b9_caseD_81;
    default:
      goto switchD_14040c1b9_caseD_83;
    case 0xa4:
      uVar5 = 1;
      break;
    }
  }
  *(undefined1 *)(param_1 + 1) = uVar5;
  *(byte *)((longlong)param_1 + 9) = bVar8;
  param_1[2] = lVar4 + uVar10;
  param_1[3] = param_4;
  *param_1 = 0xffffffffffffffff;
  return;
}


