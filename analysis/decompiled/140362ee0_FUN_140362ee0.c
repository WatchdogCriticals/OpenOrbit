// FUN_140362ee0 @ 140362ee0 size=222

void FUN_140362ee0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_12 [10];
  
  if ((*(uint *)(param_2 + 0x10) & 0x2000000) == 0) {
    if ((*(uint *)(param_2 + 0x10) & 0x4000000) == 0) {
      FUN_14001c2a0();
      return;
    }
    lVar1 = 9;
    uVar4 = *(uint *)*param_1;
    do {
      lVar2 = lVar1;
      uVar3 = uVar4 >> 4;
      auStack_12[lVar2] = (&DAT_1404bab58)[uVar4 & 0xf];
      lVar1 = lVar2 + -1;
      uVar4 = uVar3;
    } while (uVar3 != 0);
  }
  else {
    lVar1 = 9;
    uVar4 = *(uint *)*param_1;
    do {
      lVar2 = lVar1;
      uVar3 = uVar4 >> 4;
      auStack_12[lVar2] = (&DAT_140566f40)[uVar4 & 0xf];
      lVar1 = lVar2 + -1;
      uVar4 = uVar3;
    } while (uVar3 != 0);
  }
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_12 + lVar2,9 - lVar1);
  return;
}


