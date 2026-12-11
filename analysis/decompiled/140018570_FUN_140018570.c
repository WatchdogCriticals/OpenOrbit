// FUN_140018570 @ 140018570 size=205

ulonglong FUN_140018570(uint param_1)

{
  ulonglong uVar1;
  byte bVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_1 - 0xc0 < 0x1f340) {
    uVar4 = (ulonglong)
            (byte)(&DAT_1404b6ba0)
                  [(ulonglong)(param_1 >> 6 & 0xf) +
                   (ulonglong)(byte)(&DAT_1404b4487)[param_1 >> 10] * 0x10];
    if (uVar4 < 0x2e) {
      uVar5 = *(ulonglong *)(&DAT_1404b6a30 + uVar4 * 8);
    }
    else {
      uVar1 = uVar4 - 0x2e;
      if (0x46 < (byte)(&DAT_1404b6ba0)
                       [(ulonglong)(param_1 >> 6 & 0xf) +
                        (ulonglong)(byte)(&DAT_1404b4487)[param_1 >> 10] * 0x10]) {
        FUN_14046c139(uVar1,0x19,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4628);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar5 = (ulonglong)((0x1ffc3fdUL >> (uVar1 & 0x3f) & 1) != 0) - 1 ^
              *(ulonglong *)(&DAT_1404b6a30 + (ulonglong)(byte)(&DAT_1404b699c)[uVar4 * 2] * 8);
      if ((0x40fc02UL >> (uVar1 & 0x3f) & 1) == 0) {
        uVar5 = uVar5 >> ((&DAT_1404b699d)[uVar4 * 2] & 0x3f);
      }
      else {
        bVar2 = (&DAT_1404b699d)[uVar4 * 2] & 0x3f;
        uVar5 = uVar5 << bVar2 | uVar5 >> 0x40 - bVar2;
      }
    }
    uVar5 = uVar5 >> ((byte)param_1 & 0x3f);
  }
  else {
    uVar5 = 0;
  }
  return uVar5 & 0xffffffffffffff01;
}


