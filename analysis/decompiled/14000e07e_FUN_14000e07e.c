// FUN_14000e07e @ 14000e07e size=523

void FUN_14000e07e(int *param_1,ulonglong *param_2,longlong param_3,ulonglong *param_4,
                  longlong *param_5,char param_6,longlong param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  lVar9 = 1;
  if (*(int *)(param_7 + 0xc84) < 0) {
    iVar11 = -9;
  }
  else {
    uVar1 = *(uint *)(param_7 + 0xc54);
    uVar2 = *(uint *)(param_7 + 0xc60);
    uVar14 = (ulonglong)uVar2;
    uVar3 = *(uint *)(param_7 + 0xc64);
    iVar11 = -0x1f;
    if ((uVar14 <= *(ulonglong *)(param_7 + 0x430) && uVar3 + 1 == uVar2) &&
        (-1 < (int)uVar3 && (0 < (int)uVar2 && -1 < (int)uVar1))) {
      uVar13 = 1L << (*(byte *)(param_7 + 0xccc) & 0x3f);
      uVar4 = uVar2;
      if (uVar1 < uVar2) {
        uVar4 = uVar1;
      }
      lVar5 = *(longlong *)(param_7 + 0x550);
      lVar6 = *(longlong *)(param_7 + 0x558);
      uVar10 = (lVar5 * uVar14 + (ulonglong)uVar4) - lVar6;
      uVar7 = *param_2;
      uVar15 = uVar10;
      if (uVar7 < uVar10) {
        uVar15 = uVar7;
      }
      uVar12 = (ulonglong)(uVar3 & (uint)lVar6);
      if ((bool)(~CARRY8(uVar15,uVar12) & uVar15 + uVar12 <= *(ulonglong *)(param_7 + 0x430))) {
        uVar8 = *param_4;
        if (uVar8 + uVar15 < 0x1001 && !CARRY8(uVar8,uVar15)) {
          lVar9 = uVar12 + *(longlong *)(param_7 + 0x428);
          FUN_140469a10(param_3 + uVar8,lVar9,uVar15);
          *param_4 = uVar8 + uVar15;
          *param_2 = uVar7 - uVar15;
          *(ulonglong *)(param_7 + 0x558) = lVar6 + uVar15;
          *param_5 = lVar6 + uVar15;
          if (uVar7 < uVar10) {
            iVar11 = 3;
            if (param_6 == '\0') {
              iVar11 = (uint)(uVar13 == uVar14) * 2 + 1;
            }
          }
          else {
            iVar11 = 1;
            if (uVar2 <= uVar1 && uVar13 == uVar14) {
              *(uint *)(param_7 + 0xc54) = uVar1 - uVar2;
              *(longlong *)(param_7 + 0x550) = lVar5 + 1;
              *(bool *)(param_7 + 0xcea) = uVar1 - uVar2 != 0;
            }
          }
          goto LAB_14000e1af;
        }
        iVar11 = -0x14;
      }
    }
  }
  uVar15 = 0;
LAB_14000e1af:
  *param_1 = iVar11;
  *(longlong *)(param_1 + 2) = lVar9;
  *(ulonglong *)(param_1 + 4) = uVar15;
  return;
}


