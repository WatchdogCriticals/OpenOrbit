// FUN_140021ce0 @ 140021ce0 size=126

void FUN_140021ce0(uint *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_12 [10];
  
  lVar1 = 9;
  uVar4 = *param_1;
  do {
    lVar2 = lVar1;
    uVar3 = uVar4 >> 4;
    auStack_12[lVar2] = (&DAT_1404bab58)[uVar4 & 0xf];
    lVar1 = lVar2 + -1;
    uVar4 = uVar3;
  } while (uVar3 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_12 + lVar2,9 - (lVar2 + -1));
  return;
}


