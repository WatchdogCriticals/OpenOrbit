// FUN_14035dd20 @ 14035dd20 size=194

void FUN_14035dd20(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auStack_26 [14];
  
  uVar3 = *param_1;
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  uVar4 = (uint)uVar1;
  if ((uVar1 & 0x800000) != 0) {
    if ((uVar1 & 0x8000000) == 0) {
      uVar4 = uVar4 | 0x9000000;
      *(undefined2 *)(param_2 + 0x14) = 0x12;
    }
    else {
      uVar4 = uVar4 | 0x1000000;
    }
  }
  *(uint *)(param_2 + 0x10) = uVar4 | 0x800000;
  lVar2 = 0x11;
  do {
    lVar5 = lVar2;
    uVar4 = (uint)uVar3;
    uVar3 = uVar3 >> 4;
    auStack_26[lVar5 + -4] = (&DAT_140566f40)[uVar4 & 0xf];
    lVar2 = lVar5 + -1;
  } while (uVar3 != 0);
  FUN_140013c00(param_2,CONCAT71((int7)((ulonglong)(lVar5 + -2) >> 8),1),&DAT_140571b40,2,
                auStack_26 + lVar5 + -4,0x11 - (lVar5 + -1));
  *(ulonglong *)(param_2 + 0x10) = uVar1;
  return;
}


