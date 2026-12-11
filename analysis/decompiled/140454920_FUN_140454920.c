// FUN_140454920 @ 140454920 size=84

void FUN_140454920(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  longlong lVar4;
  ulonglong *unaff_RBX;
  longlong *unaff_RDI;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong unaff_R12;
  longlong lVar9;
  ulonglong unaff_R13;
  ulonglong uVar10;
  ulonglong unaff_R14;
  ulonglong unaff_R15;
  
  lVar9 = unaff_R12 + *unaff_RBX;
  uVar8 = unaff_R13 + unaff_RBX[1];
  uVar10 = uVar8 + CARRY8(unaff_R12,*unaff_RBX);
  uVar8 = (ulonglong)
          (CARRY8(unaff_R13,unaff_RBX[1]) || CARRY8(uVar8,(ulonglong)CARRY8(unaff_R12,*unaff_RBX)));
  uVar6 = param_3 + unaff_RBX[2];
  uVar5 = uVar6 + uVar8;
  uVar8 = (ulonglong)(CARRY8(param_3,unaff_RBX[2]) || CARRY8(uVar6,uVar8));
  uVar6 = param_4 + unaff_RBX[3];
  uVar7 = uVar6 + uVar8;
  uVar1 = (ulonglong)(uVar10 < unaff_R14 || uVar10 - unaff_R14 < (ulonglong)(lVar9 != -1));
  uVar2 = (ulonglong)(uVar5 < uVar1);
  bVar3 = (CARRY8(param_4,unaff_RBX[3]) || CARRY8(uVar6,uVar8)) <
          (uVar7 < unaff_R15 || uVar7 - unaff_R15 < uVar2);
  uVar8 = (uVar10 - unaff_R14) - (ulonglong)(lVar9 != -1);
  lVar4 = lVar9 + 1;
  if (bVar3) {
    uVar8 = uVar10;
    lVar4 = lVar9;
  }
  *unaff_RDI = lVar4;
  uVar6 = uVar5 - uVar1;
  if (bVar3) {
    uVar6 = uVar5;
  }
  unaff_RDI[1] = uVar8;
  uVar8 = (uVar7 - unaff_R15) - uVar2;
  if (bVar3) {
    uVar8 = uVar7;
  }
  unaff_RDI[2] = uVar6;
  unaff_RDI[3] = uVar8;
  return;
}


