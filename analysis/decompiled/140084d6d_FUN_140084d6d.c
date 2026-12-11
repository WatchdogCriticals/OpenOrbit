// FUN_140084d6d @ 140084d6d size=133

void FUN_140084d6d(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1[7] != 0) {
    do {
      lVar3 = FUN_1403ba9e3(param_1 + 3);
      plVar1 = param_1 + 7;
      *plVar1 = *plVar1 + -1;
      lVar2 = *plVar1;
      FUN_1400011d8(*(undefined8 *)(lVar3 + -0x180),*(undefined8 *)(lVar3 + -0x178),1,1);
      FUN_140084d02(lVar3 + -0x168);
    } while (lVar2 != 0);
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return;
  }
  FUN_140006e1f(param_1[2]);
  return;
}


