// FUN_140430fb3 @ 140430fb3 size=359

void FUN_140430fb3(undefined2 *param_1,longlong *param_2,short param_3)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (param_3 != 0x20) {
    *param_1 = 2;
    *(undefined **)(param_1 + 4) = &DAT_140576733;
    *(undefined8 *)(param_1 + 8) = 0x2a;
    return;
  }
  uVar2 = param_2[1];
  uVar3 = *(ulonglong *)(*param_2 + 0x10);
  uVar9 = 0;
  if (uVar2 <= uVar3) {
    uVar9 = uVar3 - uVar2;
  }
  if (3 < uVar9) {
    uVar9 = uVar2 + 4;
    if (uVar3 <= uVar2 + 4) {
      uVar9 = uVar3;
    }
    if (1 < uVar3 - uVar9) {
      lVar4 = *(longlong *)(*param_2 + 8);
      sVar1 = *(short *)(lVar4 + uVar9);
      uVar9 = uVar2 + 6;
      param_2[1] = uVar9;
      if (sVar1 != 1) {
        *param_1 = 2;
        *(undefined **)(param_1 + 4) = &DAT_140576702;
        *(undefined8 *)(param_1 + 8) = 0x31;
        return;
      }
      if (uVar3 <= uVar9) {
        uVar9 = uVar3;
      }
      if (1 < uVar3 - uVar9) {
        sVar1 = *(short *)(lVar4 + uVar9);
        uVar9 = uVar2 + 8;
        param_2[1] = uVar9;
        if (sVar1 != 0x18) {
          *param_1 = 2;
          *(undefined **)(param_1 + 4) = &DAT_1405766d0;
          *(undefined8 *)(param_1 + 8) = 0x32;
          return;
        }
        if (uVar3 <= uVar9) {
          uVar9 = uVar3;
        }
        if (7 < uVar3 - uVar9) {
          uVar10 = uVar2 + 0x10;
          if (uVar3 <= uVar2 + 0x10) {
            uVar10 = uVar3;
          }
          if (7 < uVar3 - uVar10) {
            uVar8 = uVar2 + 0x18;
            if (uVar3 <= uVar2 + 0x18) {
              uVar8 = uVar3;
            }
            if (7 < uVar3 - uVar8) {
              uVar5 = *(undefined8 *)(lVar4 + uVar9);
              uVar6 = *(undefined8 *)(lVar4 + uVar10);
              uVar7 = *(undefined8 *)(lVar4 + uVar8);
              param_2[1] = uVar2 + 0x20;
              *(undefined8 *)(param_1 + 4) = uVar5;
              *(undefined8 *)(param_1 + 8) = uVar6;
              *(undefined8 *)(param_1 + 0xc) = uVar7;
              *param_1 = 0xffff;
              return;
            }
          }
        }
      }
    }
  }
  param_2[1] = uVar3;
  *param_1 = 0;
  *(undefined ***)(param_1 + 4) = &PTR_s_failed_to_fill_whole_buffer_140577e98;
  return;
}


