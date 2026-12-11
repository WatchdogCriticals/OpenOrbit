// FUN_1403d0791 @ 1403d0791 size=101

void FUN_1403d0791(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  ulonglong *puVar4;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  bVar3 = uVar1 < param_2[-2];
  if (uVar1 == param_2[-2]) {
    bVar3 = uVar2 < param_2[-1];
  }
  if (bVar3) {
    do {
      puVar4 = param_2;
      param_2 = puVar4 + -2;
      *puVar4 = *param_2;
      puVar4[1] = puVar4[-1];
      if (param_2 == param_1) break;
      bVar3 = uVar1 < puVar4[-4];
      if (uVar1 == puVar4[-4]) {
        bVar3 = uVar2 < puVar4[-3];
      }
    } while (bVar3);
    *param_2 = uVar1;
    puVar4[-1] = uVar2;
  }
  return;
}


