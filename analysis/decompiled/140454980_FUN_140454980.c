// FUN_140454980 @ 140454980 size=79

void FUN_140454980(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  bool bVar2;
  ulonglong *unaff_RBX;
  longlong *unaff_RDI;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong unaff_R12;
  longlong lVar6;
  ulonglong unaff_R13;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong unaff_R14;
  longlong unaff_R15;
  bool bVar9;
  
  lVar6 = unaff_R12 - *unaff_RBX;
  uVar1 = unaff_R13 - unaff_RBX[1];
  uVar7 = uVar1 - (unaff_R12 < *unaff_RBX);
  uVar1 = (ulonglong)(unaff_R13 < unaff_RBX[1] || uVar1 < (unaff_R12 < *unaff_RBX));
  uVar8 = param_3 - unaff_RBX[2];
  uVar3 = uVar8 - uVar1;
  uVar1 = (ulonglong)(param_3 < unaff_RBX[2] || uVar8 < uVar1);
  bVar9 = unaff_RBX[3] <= param_4;
  param_4 = param_4 - unaff_RBX[3];
  bVar2 = uVar1 <= param_4;
  lVar4 = param_4 - uVar1;
  uVar1 = (ulonglong)(CARRY8(uVar7,unaff_R14) || CARRY8(uVar7 + unaff_R14,(ulonglong)(lVar6 != 0)));
  uVar8 = uVar7 + unaff_R14 + (ulonglong)(lVar6 != 0);
  lVar5 = lVar6 + -1;
  if (bVar9 && bVar2) {
    uVar8 = uVar7;
    lVar5 = lVar6;
  }
  *unaff_RDI = lVar5;
  uVar7 = uVar3 + uVar1;
  if (bVar9 && bVar2) {
    uVar7 = uVar3;
  }
  unaff_RDI[1] = uVar8;
  lVar5 = lVar4 + unaff_R15 + (ulonglong)CARRY8(uVar3,uVar1);
  if (bVar9 && bVar2) {
    lVar5 = lVar4;
  }
  unaff_RDI[2] = uVar7;
  unaff_RDI[3] = lVar5;
  return;
}


