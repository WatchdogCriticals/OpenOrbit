// FUN_140021850 @ 140021850 size=123

void FUN_140021850(byte *param_1,undefined8 param_2)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  undefined1 auStack_12 [10];
  
  lVar1 = 9;
  bVar2 = *param_1;
  do {
    lVar4 = lVar1;
    bVar3 = bVar2 >> 1;
    auStack_12[lVar4] = (&DAT_1404ba936)[bVar2 & 1];
    lVar1 = lVar4 + -1;
    bVar2 = bVar3;
  } while (bVar3 != 0);
  FUN_140013c00(param_2,1,&DAT_1404ba938,2,auStack_12 + lVar4,9 - (lVar4 + -1));
  return;
}


