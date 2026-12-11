// FUN_140361ad0 @ 140361ad0 size=221

void FUN_140361ad0(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_16 [14];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      FUN_140021740();
      return;
    }
    uVar1 = *param_1;
    lVar4 = 0x11;
    do {
      lVar2 = lVar4;
      uVar3 = (uint)uVar1;
      uVar1 = uVar1 >> 4;
      auStack_16[lVar2 + -4] = (&DAT_1404bab58)[uVar3 & 0xf];
      lVar4 = lVar2 + -1;
    } while (uVar1 != 0);
  }
  else {
    uVar1 = *param_1;
    lVar4 = 0x11;
    do {
      lVar2 = lVar4;
      uVar3 = (uint)uVar1;
      uVar1 = uVar1 >> 4;
      auStack_16[lVar2 + -4] = (&DAT_140566f40)[uVar3 & 0xf];
      lVar4 = lVar2 + -1;
    } while (uVar1 != 0);
  }
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_16 + lVar2 + -4,0x11 - lVar4);
  return;
}


