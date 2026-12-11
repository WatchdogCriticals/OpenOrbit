// FUN_14031f1a7 @ 14031f1a7 size=189

void FUN_14031f1a7(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  
  uVar8 = param_2 + *(longlong *)(param_1 + 0x30);
  *(ulonglong *)(param_1 + 0x30) = uVar8;
  lVar7 = *(longlong *)(param_1 + 0x28);
  if (lVar7 != 0) {
    uVar2 = *(ulonglong *)(param_1 + 0x10);
    lVar3 = *(longlong *)(param_1 + 0x18);
    uVar5 = *(ulonglong *)(param_1 + 0x20);
    do {
      lVar7 = lVar7 + -1;
      uVar6 = uVar2;
      if (uVar5 < uVar2) {
        uVar6 = 0;
      }
      puVar1 = (ulonglong *)(lVar3 + 0x10 + (uVar5 - uVar6) * 0x18);
      bVar9 = uVar8 < *puVar1;
      uVar8 = uVar8 - *puVar1;
      if (bVar9) {
        return;
      }
      uVar6 = 0;
      if (uVar2 <= uVar5 + 1) {
        uVar6 = uVar2;
      }
      *(ulonglong *)(param_1 + 0x30) = uVar8;
      uVar6 = (uVar5 - uVar6) + 1;
      *(ulonglong *)(param_1 + 0x20) = uVar6;
      *(longlong *)(param_1 + 0x28) = lVar7;
      lVar4 = *(longlong *)(lVar3 + uVar5 * 0x18);
      if (lVar4 != -1) {
        FUN_1400011d8(lVar4,*(undefined8 *)(lVar3 + uVar5 * 0x18 + 8),1,1);
      }
      uVar5 = uVar6;
    } while (lVar7 != 0);
  }
  return;
}


