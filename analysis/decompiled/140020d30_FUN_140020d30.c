// FUN_140020d30 @ 140020d30 size=125

void FUN_140020d30(ulonglong *param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_16 [14];
  
  uVar2 = *param_1;
  lVar1 = 0x11;
  do {
    lVar4 = lVar1;
    uVar3 = (uint)uVar2;
    uVar2 = uVar2 >> 4;
    auStack_16[lVar4 + -4] = (&DAT_1404bab58)[uVar3 & 0xf];
    lVar1 = lVar4 + -1;
  } while (uVar2 != 0);
  FUN_140013c00(param_2,1,&DAT_140571b40,2,auStack_16 + lVar4 + -4,0x11 - (lVar4 + -1));
  return;
}


