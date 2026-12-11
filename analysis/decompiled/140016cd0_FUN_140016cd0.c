// FUN_140016cd0 @ 140016cd0 size=178

void FUN_140016cd0(ulonglong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_26 [14];
  
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  uVar3 = (uint)uVar1;
  if ((uVar1 & 0x800000) != 0) {
    if ((uVar1 & 0x8000000) == 0) {
      uVar3 = uVar3 | 0x9000000;
      *(undefined2 *)(param_2 + 0x14) = 0x12;
    }
    else {
      uVar3 = uVar3 | 0x1000000;
    }
  }
  *(uint *)(param_2 + 0x10) = uVar3 | 0x800000;
  lVar2 = 0x11;
  do {
    lVar4 = lVar2;
    uVar3 = (uint)param_1;
    param_1 = param_1 >> 4;
    auStack_26[lVar4 + -4] = (&DAT_140566f40)[uVar3 & 0xf];
    lVar2 = lVar4 + -1;
  } while (param_1 != 0);
  FUN_140013c00(param_2,CONCAT71((int7)((ulonglong)(lVar4 + -2) >> 8),1),&DAT_140571b40,2,
                auStack_26 + lVar4 + -4,0x11 - (lVar4 + -1));
  *(ulonglong *)(param_2 + 0x10) = uVar1;
  return;
}


