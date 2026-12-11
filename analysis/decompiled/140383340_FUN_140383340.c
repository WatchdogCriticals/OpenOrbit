// FUN_140383340 @ 140383340 size=84

ulonglong FUN_140383340(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar1 = *param_1;
  bVar5 = uVar1 < 5;
  uVar2 = *param_2;
  bVar3 = uVar1 == uVar2 && !bVar5;
  if (uVar2 < 5) {
    bVar3 = bVar5;
  }
  uVar4 = (ulonglong)bVar3;
  if ((bVar5 & bVar3) == 1) {
    if (uVar1 == uVar2) {
                    /* WARNING: Could not recover jumptable at 0x00014038338f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&DAT_140585ef8 + *(int *)(&DAT_140585ef8 + (ulonglong)uVar1 * 4)))();
      return uVar4;
    }
    uVar4 = 0;
  }
  return uVar4;
}


