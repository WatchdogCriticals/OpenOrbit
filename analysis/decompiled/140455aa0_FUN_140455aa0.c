// FUN_140455aa0 @ 140455aa0 size=87

void FUN_140455aa0(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  longlong lVar5;
  ulonglong *unaff_RBX;
  longlong *unaff_RDI;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong unaff_R12;
  ulonglong unaff_R13;
  ulonglong uVar10;
  ulonglong unaff_R14;
  ulonglong unaff_R15;
  
  lVar1 = unaff_R12 + *unaff_RBX;
  uVar9 = unaff_R13 + unaff_RBX[1];
  uVar10 = uVar9 + CARRY8(unaff_R12,*unaff_RBX);
  uVar9 = (ulonglong)
          (CARRY8(unaff_R13,unaff_RBX[1]) || CARRY8(uVar9,(ulonglong)CARRY8(unaff_R12,*unaff_RBX)));
  uVar7 = param_3 + unaff_RBX[2];
  uVar6 = uVar7 + uVar9;
  uVar9 = (ulonglong)(CARRY8(param_3,unaff_RBX[2]) || CARRY8(uVar7,uVar9));
  uVar7 = param_4 + unaff_RBX[3];
  uVar8 = uVar7 + uVar9;
  uVar2 = (ulonglong)(uVar10 < unaff_R14 || uVar10 - unaff_R14 < (ulonglong)(lVar1 != -1));
  uVar3 = (ulonglong)(uVar6 < uVar2);
  bVar4 = (CARRY8(param_4,unaff_RBX[3]) || CARRY8(uVar7,uVar9)) <
          (uVar8 < unaff_R15 || uVar8 - unaff_R15 < uVar3);
  uVar9 = (uVar10 - unaff_R14) - (ulonglong)(lVar1 != -1);
  lVar5 = lVar1 + 1;
  if (bVar4) {
    uVar9 = uVar10;
    lVar5 = lVar1;
  }
  *unaff_RDI = lVar5;
  uVar7 = uVar6 - uVar2;
  if (bVar4) {
    uVar7 = uVar6;
  }
  unaff_RDI[1] = uVar9;
  uVar9 = (uVar8 - unaff_R15) - uVar3;
  if (bVar4) {
    uVar9 = uVar8;
  }
  unaff_RDI[2] = uVar7;
  unaff_RDI[3] = uVar9;
  return;
}


