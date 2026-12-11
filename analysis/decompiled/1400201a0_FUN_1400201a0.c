// FUN_1400201a0 @ 1400201a0 size=124

void FUN_1400201a0(byte *param_1,undefined8 param_2)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  undefined1 auStack_c [4];
  
  lVar1 = 3;
  bVar2 = *param_1;
  do {
    lVar4 = lVar1;
    bVar3 = bVar2 >> 4;
    auStack_c[lVar4] = (&DAT_140566f40)[bVar2 & 0xf];
    lVar1 = lVar4 + -1;
    bVar2 = bVar3;
  } while (bVar3 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_c + lVar4,3 - (lVar4 + -1));
  return;
}


