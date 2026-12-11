// FUN_140455bc0 @ 140455bc0 size=84

void FUN_140455bc0(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *unaff_RDI;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong unaff_R12;
  ulonglong unaff_R13;
  ulonglong uVar9;
  ulonglong unaff_R14;
  ulonglong unaff_R15;
  
  lVar3 = unaff_R12 * 2;
  uVar9 = unaff_R13 * 2 + (ulonglong)CARRY8(unaff_R12,unaff_R12);
  uVar8 = (ulonglong)
          (CARRY8(unaff_R13,unaff_R13) ||
          CARRY8(unaff_R13 * 2,(ulonglong)CARRY8(unaff_R12,unaff_R12)));
  uVar5 = param_3 * 2 + uVar8;
  uVar8 = (ulonglong)(CARRY8(param_3,param_3) || CARRY8(param_3 * 2,uVar8));
  uVar7 = param_4 * 2 + uVar8;
  uVar6 = (ulonglong)(uVar9 < unaff_R14 || uVar9 - unaff_R14 < (ulonglong)(lVar3 != -1));
  uVar1 = (ulonglong)(uVar5 < uVar6);
  bVar2 = (CARRY8(param_4,param_4) || CARRY8(param_4 * 2,uVar8)) <
          (uVar7 < unaff_R15 || uVar7 - unaff_R15 < uVar1);
  uVar8 = (uVar9 - unaff_R14) - (ulonglong)(lVar3 != -1);
  lVar4 = lVar3 + 1;
  if (bVar2) {
    uVar8 = uVar9;
    lVar4 = lVar3;
  }
  *unaff_RDI = lVar4;
  uVar6 = uVar5 - uVar6;
  if (bVar2) {
    uVar6 = uVar5;
  }
  unaff_RDI[1] = uVar8;
  uVar8 = (uVar7 - unaff_R15) - uVar1;
  if (bVar2) {
    uVar8 = uVar7;
  }
  unaff_RDI[2] = uVar6;
  unaff_RDI[3] = uVar8;
  return;
}


