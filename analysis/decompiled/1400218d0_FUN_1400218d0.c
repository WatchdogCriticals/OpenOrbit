// FUN_1400218d0 @ 1400218d0 size=124

void FUN_1400218d0(byte param_1,undefined8 param_2)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  undefined1 auStack_c [4];
  
  lVar1 = 3;
  do {
    lVar3 = lVar1;
    bVar2 = param_1 >> 4;
    auStack_c[lVar3] = (&DAT_140566f40)[param_1 & 0xf];
    lVar1 = lVar3 + -1;
    param_1 = bVar2;
  } while (bVar2 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_c + lVar3,3 - (lVar3 + -1));
  return;
}


