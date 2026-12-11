// FUN_140021ae0 @ 140021ae0 size=127

void FUN_140021ae0(uint param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auStack_e [6];
  
  lVar1 = 5;
  do {
    lVar3 = lVar1;
    uVar2 = (param_1 & 0xffff) >> 4;
    auStack_e[lVar3] = (&DAT_140566f40)[param_1 & 0xf];
    lVar1 = lVar3 + -1;
    param_1 = uVar2;
  } while (uVar2 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_e + lVar3,5 - (lVar3 + -1));
  return;
}


