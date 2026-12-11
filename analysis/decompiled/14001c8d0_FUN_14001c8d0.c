// FUN_14001c8d0 @ 14001c8d0 size=127

void FUN_14001c8d0(ushort *param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_e [6];
  
  lVar1 = 5;
  uVar2 = (uint)*param_1;
  do {
    lVar4 = lVar1;
    uVar3 = uVar2 >> 4;
    auStack_e[lVar4] = (&DAT_1404bab58)[uVar2 & 0xf];
    lVar1 = lVar4 + -1;
    uVar2 = uVar3;
  } while (uVar3 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_e + lVar4,5 - (lVar4 + -1));
  return;
}


