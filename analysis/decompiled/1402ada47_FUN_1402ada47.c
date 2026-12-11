// FUN_1402ada47 @ 1402ada47 size=483

void FUN_1402ada47(longlong param_1,longlong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong local_70;
  longlong local_68;
  ulonglong local_60;
  
  uVar11 = 0;
  uVar3 = param_1 * 3 - 1;
  if (param_1 * 3 == 0) {
    uVar3 = 0;
  }
  if (-1 < (longlong)uVar3) {
    lVar7 = 0x3f;
    if (uVar3 != 0) {
      for (; uVar3 >> lVar7 == 0; lVar7 = lVar7 + -1) {
      }
    }
    uVar11 = 1L << (-((byte)lVar7 ^ 0x3f) & 0x3f);
  }
  lVar7 = param_2;
  uVar4 = FUN_1403646e0();
  uVar3 = uVar11 * 0x40;
  if (0x7fffffffffffffc0 < uVar3 || uVar11 >> 0x3a != 0) {
    uVar4 = 0;
    goto LAB_1402adab9;
  }
  if (uVar3 == 0) {
    local_70 = 0;
    local_68 = 0x40;
LAB_1402adb1f:
    local_60 = 0;
    if (uVar11 == 0) {
      uVar5 = 0;
LAB_1402adbc6:
      lVar7 = local_68;
      plVar8 = (longlong *)FUN_140361f10(0,0x20);
      if (plVar8 == (longlong *)0x0) {
        FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      lVar6 = 0x3f;
      if (uVar11 != 0) {
        for (; uVar11 >> lVar6 == 0; lVar6 = lVar6 + -1) {
        }
      }
      *plVar8 = lVar7;
      plVar8[1] = uVar5;
      plVar8[2] = param_2;
      *(uint *)(plVar8 + 3) = ((uint)lVar6 ^ 0xffffffc0) + 0x40;
      return;
    }
    lVar10 = 0;
    lVar6 = local_68;
    uVar5 = local_70;
    uVar2 = 1;
    do {
      uVar9 = uVar2;
      if (uVar9 - 1 == uVar5) {
        FUN_1404799c3(&local_70);
        lVar6 = local_68;
        uVar5 = local_70;
      }
      *(undefined8 *)(lVar6 + lVar10) = 0;
      ((undefined8 *)(lVar6 + lVar10))[1] = 0;
      *(undefined8 *)(lVar6 + 0x10 + lVar10) = 0;
      *(undefined8 *)(lVar6 + 0x18 + lVar10) = uVar4;
      *(int *)(lVar6 + 0x20 + lVar10) = (int)lVar7;
      *(int *)(lVar6 + 0x28 + lVar10) = (int)uVar9;
      lVar10 = lVar10 + 0x40;
      uVar2 = uVar9 + 1;
      local_60 = uVar9;
    } while (uVar9 != uVar11);
    uVar5 = uVar11;
    if (local_70 <= uVar11) goto LAB_1402adbc6;
    lVar7 = FUN_140006e4b(local_68,local_70 << 6,0x40,uVar3);
    if (lVar7 != 0) {
      local_68 = lVar7;
      goto LAB_1402adbc6;
    }
  }
  else {
    uVar5 = FUN_140361f10(0,uVar3 + 0x40);
    if (uVar5 != 0) {
      *(ulonglong *)((uVar5 & 0xffffffffffffffc0) + 0x38) = uVar5;
      local_68 = (uVar5 & 0xffffffffffffffc0) + 0x40;
      local_70 = uVar11;
      goto LAB_1402adb1f;
    }
  }
  uVar4 = 0x40;
LAB_1402adab9:
  FUN_14046a627(uVar4,uVar3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


