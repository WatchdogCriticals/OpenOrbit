// FUN_1403d0eb1 @ 1403d0eb1 size=237

ulonglong *
FUN_1403d0eb1(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  bool bVar5;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    param_1 = (ulonglong *)
              FUN_1403d0eb1(param_1,param_1 + param_4 * 8,param_1 + param_4 * 0xe,param_4);
    param_2 = (ulonglong *)
              FUN_1403d0eb1(param_2,param_2 + param_4 * 8,param_2 + param_4 * 0xe,param_4);
    param_3 = (ulonglong *)
              FUN_1403d0eb1(param_3,param_3 + param_4 * 8,param_3 + param_4 * 0xe,param_4);
  }
  uVar1 = *param_2;
  uVar2 = *param_1;
  bVar4 = uVar2 < uVar1;
  if (uVar2 == uVar1) {
    bVar4 = param_1[1] < param_2[1];
  }
  uVar3 = *param_3;
  bVar5 = uVar2 < uVar3;
  if (uVar2 == uVar3) {
    bVar5 = param_1[1] < param_3[1];
  }
  if (bVar4 == bVar5) {
    bVar5 = uVar1 < uVar3;
    if (uVar1 == uVar3) {
      bVar5 = param_2[1] < param_3[1];
    }
    param_1 = param_2;
    if (bVar4 != bVar5) {
      param_1 = param_3;
    }
  }
  return param_1;
}


