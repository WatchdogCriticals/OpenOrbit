// FUN_14030a737 @ 14030a737 size=75

void FUN_14030a737(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if (*param_1 != -3) {
    lVar2 = 8;
    do {
      uVar1 = *(ulonglong *)((longlong)param_1 + lVar2 + -8);
      if (uVar1 < 0xfffffffffffffffe) {
        FUN_1400011d8(uVar1,*(undefined8 *)((longlong)param_1 + lVar2),1,1);
      }
      lVar2 = lVar2 + 0x108;
    } while (lVar2 != 0x638);
  }
  return;
}


