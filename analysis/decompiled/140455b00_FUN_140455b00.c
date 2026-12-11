// FUN_140455b00 @ 140455b00 size=88

void FUN_140455b00(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  bool bVar3;
  ulonglong *unaff_RBX;
  longlong *unaff_RDI;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong unaff_R12;
  ulonglong unaff_R13;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong unaff_R14;
  longlong unaff_R15;
  
  lVar7 = unaff_R12 - *unaff_RBX;
  uVar1 = unaff_R13 - unaff_RBX[1];
  uVar8 = uVar1 - (unaff_R12 < *unaff_RBX);
  uVar1 = (ulonglong)(unaff_R13 < unaff_RBX[1] || uVar1 < (unaff_R12 < *unaff_RBX));
  uVar9 = param_3 - unaff_RBX[2];
  uVar4 = uVar9 - uVar1;
  uVar9 = (ulonglong)(param_3 < unaff_RBX[2] || uVar9 < uVar1);
  uVar5 = param_4 - unaff_RBX[3];
  lVar6 = uVar5 - uVar9;
  uVar1 = (ulonglong)(CARRY8(uVar8,unaff_R14) || CARRY8(uVar8 + unaff_R14,(ulonglong)(lVar7 != 0)));
  bVar3 = unaff_RBX[3] <= param_4 && uVar9 <= uVar5;
  uVar9 = uVar8 + unaff_R14 + (ulonglong)(lVar7 != 0);
  lVar2 = lVar7 + -1;
  if (bVar3) {
    uVar9 = uVar8;
    lVar2 = lVar7;
  }
  *unaff_RDI = lVar2;
  uVar5 = uVar4 + uVar1;
  if (bVar3) {
    uVar5 = uVar4;
  }
  unaff_RDI[1] = uVar9;
  lVar7 = lVar6 + unaff_R15 + (ulonglong)CARRY8(uVar4,uVar1);
  if (bVar3) {
    lVar7 = lVar6;
  }
  unaff_RDI[2] = uVar5;
  unaff_RDI[3] = lVar7;
  return;
}


