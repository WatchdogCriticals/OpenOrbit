// FUN_140451240 @ 140451240 size=155

void FUN_140451240(undefined8 param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong in_RAX;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong *unaff_RBP;
  longlong unaff_RDI;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  puVar7 = (ulonglong *)(unaff_RDI + param_4);
  uVar6 = -in_RAX;
  param_4 = param_4 >> 5;
  uVar9 = *unaff_RBP - 1;
  lVar8 = 0;
  uVar10 = unaff_RBP[1];
  uVar11 = unaff_RBP[2];
  uVar12 = unaff_RBP[3];
  while( true ) {
    uVar2 = (~uVar9 & uVar6) + *puVar7;
    uVar9 = (ulonglong)(CARRY8(~uVar9 & uVar6,*puVar7) || CARRY8(uVar2,(ulonglong)(lVar8 != 0)));
    uVar3 = (~uVar10 & uVar6) + puVar7[1];
    uVar1 = (ulonglong)(CARRY8(~uVar10 & uVar6,puVar7[1]) || CARRY8(uVar3,uVar9));
    uVar4 = (~uVar11 & uVar6) + puVar7[2];
    uVar11 = (ulonglong)(CARRY8(~uVar11 & uVar6,puVar7[2]) || CARRY8(uVar4,uVar1));
    uVar10 = puVar7[3];
    uVar5 = (~uVar12 & uVar6) + puVar7[3];
    *param_2 = uVar2 + (lVar8 != 0);
    puVar7 = puVar7 + 4;
    param_2[1] = uVar3 + uVar9;
    lVar8 = -(ulonglong)(CARRY8(~uVar12 & uVar6,uVar10) || CARRY8(uVar5,uVar11));
    param_2[2] = uVar4 + uVar1;
    param_2[3] = uVar5 + uVar11;
    param_2 = param_2 + 4;
    param_4 = param_4 + 1;
    if (param_4 == 0) break;
    uVar9 = unaff_RBP[4];
    uVar10 = unaff_RBP[5];
    uVar11 = unaff_RBP[6];
    uVar12 = unaff_RBP[7];
    unaff_RBP = unaff_RBP + 4;
  }
  return;
}


