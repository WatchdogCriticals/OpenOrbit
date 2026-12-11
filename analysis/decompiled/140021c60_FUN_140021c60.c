// FUN_140021c60 @ 140021c60 size=122

void FUN_140021c60(uint param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 auStack_12 [10];
  
  uVar3 = (ulonglong)param_1;
  lVar1 = 9;
  do {
    lVar2 = lVar1;
    uVar3 = uVar3 >> 4;
    auStack_12[lVar2] = (&DAT_140566f40)[param_1 & 0xf];
    param_1 = (uint)uVar3;
    lVar1 = lVar2 + -1;
  } while (param_1 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_12 + lVar2,9 - (lVar2 + -1));
  return;
}


