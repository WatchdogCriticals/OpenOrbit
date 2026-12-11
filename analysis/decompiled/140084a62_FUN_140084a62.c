// FUN_140084a62 @ 140084a62 size=133

void FUN_140084a62(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1[7] != 0) {
    do {
      lVar3 = FUN_1403ba994(param_1 + 3);
      plVar1 = param_1 + 7;
      *plVar1 = *plVar1 + -1;
      lVar2 = *plVar1;
      FUN_1400011d8(*(undefined8 *)(lVar3 + -0x230),*(undefined8 *)(lVar3 + -0x228),1,1);
      FUN_1400849c3(lVar3 + -0x218);
    } while (lVar2 != 0);
  }
  if ((*param_1 == 0) || (param_1[1] == 0)) {
    return;
  }
  FUN_140006e1f(param_1[2]);
  return;
}


