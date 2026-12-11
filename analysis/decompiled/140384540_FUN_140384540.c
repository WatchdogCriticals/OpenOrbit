// FUN_140384540 @ 140384540 size=111

void FUN_140384540(longlong param_1,int *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int *piVar9;
  ulonglong uVar10;
  
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_1 + 8);
    iVar4 = *param_2;
    piVar9 = (int *)(lVar3 + 0xd8);
    uVar10 = 0;
    do {
      uVar1 = uVar10 + 1;
      if (piVar9[-0x1c] == iVar4) {
        if (uVar1 < uVar2) {
          lVar8 = (uVar2 - 1) - uVar10;
          do {
            if (*piVar9 != iVar4) {
              piVar6 = piVar9 + -0x1a;
              puVar7 = (undefined8 *)(uVar10 * 0x70 + lVar3);
              for (lVar5 = 0xe; lVar5 != 0; lVar5 = lVar5 + -1) {
                *puVar7 = *(undefined8 *)piVar6;
                piVar6 = piVar6 + 2;
                puVar7 = puVar7 + 1;
              }
              uVar10 = uVar10 + 1;
              iVar4 = *param_2;
            }
            piVar9 = piVar9 + 0x1c;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
        *(ulonglong *)(param_1 + 0x10) = uVar10;
        return;
      }
      piVar9 = piVar9 + 0x1c;
      uVar10 = uVar1;
    } while (uVar2 != uVar1);
  }
  return;
}


