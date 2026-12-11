// FUN_140452720 @ 140452720 size=147

void FUN_140452720(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong in_RAX;
  ulonglong uVar6;
  ulonglong *unaff_RBP;
  ulonglong *unaff_RDI;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar6 = -in_RAX;
  param_1 = param_1 >> 5;
  uVar8 = *unaff_RBP - 1;
  uVar9 = unaff_RBP[1];
  lVar7 = 0;
  uVar10 = unaff_RBP[2];
  uVar11 = unaff_RBP[3];
  while( true ) {
    uVar2 = (~uVar8 & uVar6) + *unaff_RDI;
    uVar8 = (ulonglong)(CARRY8(~uVar8 & uVar6,*unaff_RDI) || CARRY8(uVar2,(ulonglong)(lVar7 != 0)));
    uVar3 = (~uVar9 & uVar6) + unaff_RDI[1];
    uVar1 = (ulonglong)(CARRY8(~uVar9 & uVar6,unaff_RDI[1]) || CARRY8(uVar3,uVar8));
    uVar4 = (~uVar10 & uVar6) + unaff_RDI[2];
    uVar10 = (ulonglong)(CARRY8(~uVar10 & uVar6,unaff_RDI[2]) || CARRY8(uVar4,uVar1));
    uVar9 = unaff_RDI[3];
    uVar5 = (~uVar11 & uVar6) + unaff_RDI[3];
    *param_2 = uVar2 + (lVar7 != 0);
    unaff_RDI = unaff_RDI + 4;
    param_2[1] = uVar3 + uVar8;
    lVar7 = -(ulonglong)(CARRY8(~uVar11 & uVar6,uVar9) || CARRY8(uVar5,uVar10));
    param_2[2] = uVar4 + uVar1;
    param_2[3] = uVar5 + uVar10;
    param_2 = param_2 + 4;
    param_1 = param_1 + 1;
    if (param_1 == 0) break;
    uVar8 = unaff_RBP[4];
    uVar9 = unaff_RBP[5];
    uVar10 = unaff_RBP[6];
    uVar11 = unaff_RBP[7];
    unaff_RBP = unaff_RBP + 4;
  }
  return;
}


