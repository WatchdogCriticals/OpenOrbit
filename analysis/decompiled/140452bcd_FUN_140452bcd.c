// FUN_140452bcd @ 140452bcd size=137

void FUN_140452bcd(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  
  lVar8 = -*param_2;
  uVar1 = -param_2[1];
  uVar4 = uVar1 - (*param_2 != 0);
  uVar1 = (ulonglong)(param_2[1] != 0 || uVar1 < (*param_2 != 0));
  uVar5 = -param_2[2];
  uVar6 = uVar5 - uVar1;
  uVar1 = (ulonglong)(param_2[2] != 0 || uVar5 < uVar1);
  bVar9 = param_2[3] == 0;
  uVar5 = -param_2[3];
  bVar2 = uVar1 <= uVar5;
  lVar7 = uVar5 - uVar1;
  uVar1 = (ulonglong)
          (0xffffffff00000000 < uVar4 || CARRY8(uVar4 + 0xffffffff,(ulonglong)(lVar8 != 0)));
  uVar5 = uVar4 + 0xffffffff + (ulonglong)(lVar8 != 0);
  lVar3 = lVar8 + -1;
  if (bVar9 && bVar2) {
    uVar5 = uVar4;
    lVar3 = lVar8;
  }
  *param_1 = lVar3;
  uVar4 = uVar6 + uVar1;
  if (bVar9 && bVar2) {
    uVar4 = uVar6;
  }
  param_1[1] = uVar5;
  lVar8 = lVar7 + -0xffffffff + (ulonglong)CARRY8(uVar6,uVar1);
  if (bVar9 && bVar2) {
    lVar8 = lVar7;
  }
  param_1[2] = uVar4;
  param_1[3] = lVar8;
  return;
}


