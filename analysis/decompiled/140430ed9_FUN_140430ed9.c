// FUN_140430ed9 @ 140430ed9 size=218

void FUN_140430ed9(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_22 [31];
  undefined1 auStack_3 [3];
  
  if ((*(uint *)(param_2 + 0x10) >> 0x19 & 1) == 0) {
    uVar2 = param_1[1];
    if ((*(uint *)(param_2 + 0x10) >> 0x1a & 1) == 0) {
      FUN_14001c3d0(*param_1,uVar2,param_2);
      return;
    }
    lVar3 = 0x21;
    uVar1 = *param_1;
    do {
      lVar5 = lVar3;
      uVar4 = uVar1 >> 4 | uVar2 << 0x3c;
      uVar2 = uVar2 >> 4;
      auStack_22[lVar5] = (&DAT_1404bab58)[(uint)uVar1 & 0xf];
      lVar3 = lVar5 + -1;
      uVar1 = uVar4;
    } while (uVar4 != 0 || uVar2 != 0);
  }
  else {
    uVar1 = param_1[1];
    lVar3 = 0x21;
    uVar4 = *param_1;
    do {
      lVar5 = lVar3;
      uVar2 = uVar4 >> 4 | uVar1 << 0x3c;
      uVar1 = uVar1 >> 4;
      auStack_22[lVar5] = (&DAT_140566f40)[(uint)uVar4 & 0xf];
      lVar3 = lVar5 + -1;
      uVar4 = uVar2;
    } while (uVar2 != 0 || uVar1 != 0);
  }
  FUN_140013c00(param_2,CONCAT71((int7)(uVar2 >> 8),1),&DAT_140571b40,2,auStack_22 + lVar5,
                0x21 - lVar3);
  return;
}


