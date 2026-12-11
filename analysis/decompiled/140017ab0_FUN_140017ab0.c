// FUN_140017ab0 @ 140017ab0 size=125

void FUN_140017ab0(ulonglong param_1,undefined8 param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auStack_16 [14];
  
  lVar1 = 0x11;
  do {
    lVar3 = lVar1;
    uVar2 = (uint)param_1;
    param_1 = param_1 >> 4;
    auStack_16[lVar3 + -4] = (&DAT_140566f40)[uVar2 & 0xf];
    lVar1 = lVar3 + -1;
  } while (param_1 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_16 + lVar3 + -4,0x11 - (lVar3 + -1));
  return;
}


