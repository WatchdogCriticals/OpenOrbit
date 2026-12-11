// FUN_140014ed0 @ 140014ed0 size=357

longlong FUN_140014ed0(longlong param_1,ulonglong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (0x4ff < param_2) {
    FUN_14046c120("assertion failed: digits < 20",0x1d,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar6 = param_2 >> 6;
  uVar7 = *(ulonglong *)(param_1 + 0xa0);
  if (uVar7 != 0) {
    uVar5 = uVar7;
    do {
      uVar5 = uVar5 - 1;
      if (0x14 < uVar7) goto LAB_14001500c;
      uVar4 = uVar5 + uVar6;
      if (0x13 < uVar4) goto LAB_14001501f;
      *(undefined8 *)(param_1 + uVar4 * 8) = *(undefined8 *)(param_1 + uVar5 * 8);
    } while (uVar5 != 0);
  }
  bVar3 = (byte)param_2 & 0x3f;
  if (uVar6 != 0) {
    FUN_14046a0b0(param_1,0,uVar6 * 8);
  }
  uVar4 = *(longlong *)(param_1 + 0xa0) + uVar6;
  if ((param_2 & 0x3f) != 0) {
    uVar5 = uVar4 - 1;
    if (0x13 < uVar5) {
LAB_14001500c:
      FUN_14046c139(uVar5,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar5 = *(ulonglong *)(param_1 + -8 + uVar4 * 8) >> (-bVar3 & 0x3f);
    uVar7 = uVar4;
    if (uVar5 != 0) {
      if (0x13 < uVar4) {
LAB_14001501f:
        FUN_14046c139(uVar4,0x14,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4af0);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *(ulonglong *)(param_1 + uVar4 * 8) = uVar5;
      uVar7 = uVar4 + 1;
    }
    if (uVar6 + 1 < uVar4) {
      do {
        *(ulonglong *)(param_1 + -8 + uVar4 * 8) =
             *(ulonglong *)(param_1 + -0x10 + uVar4 * 8) >> (0x40 - bVar3 & 0x3f) |
             *(longlong *)(param_1 + -8 + uVar4 * 8) << bVar3;
        uVar4 = uVar4 - 1;
      } while (uVar6 + 1 < uVar4);
    }
    plVar1 = (longlong *)(param_1 + uVar6 * 8);
    *plVar1 = *plVar1 << bVar3;
    uVar4 = uVar7;
  }
  *(ulonglong *)(param_1 + 0xa0) = uVar4;
  return param_1;
}


