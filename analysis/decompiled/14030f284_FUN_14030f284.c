// FUN_14030f284 @ 14030f284 size=198

uint * FUN_14030f284(uint *param_1,uint *param_2,uint *param_3,ulonglong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  if (7 < param_4) {
    param_4 = param_4 >> 3;
    param_1 = (uint *)FUN_14030f284(param_1,param_1 + param_4 * 8,param_1 + param_4 * 0xe,param_4);
    param_2 = (uint *)FUN_14030f284(param_2,param_2 + param_4 * 8,param_2 + param_4 * 0xe,param_4);
    param_3 = (uint *)FUN_14030f284(param_3,param_3 + param_4 * 8,param_3 + param_4 * 0xe,param_4);
  }
  uVar1 = *param_1;
  uVar2 = *param_2;
  bVar4 = uVar1 < uVar2;
  if (uVar1 == uVar2) {
    bVar4 = param_1[1] < param_2[1];
  }
  uVar3 = *param_3;
  bVar5 = uVar1 < uVar3;
  if (uVar1 == uVar3) {
    bVar5 = param_1[1] < param_3[1];
  }
  if (bVar4 == bVar5) {
    bVar5 = uVar2 < uVar3;
    if (uVar2 == uVar3) {
      bVar5 = param_2[1] < param_3[1];
    }
    param_1 = param_2;
    if (bVar4 != bVar5) {
      param_1 = param_3;
    }
  }
  return param_1;
}


