// FUN_140056a81 @ 140056a81 size=67

void FUN_140056a81(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      FUN_1400011d8(*(undefined8 *)(param_1 + lVar1),*(undefined8 *)(param_1 + 8 + lVar1),1,1);
      lVar1 = lVar1 + 0x20;
    } while (param_2 * 0x20 != lVar1);
  }
  return;
}


