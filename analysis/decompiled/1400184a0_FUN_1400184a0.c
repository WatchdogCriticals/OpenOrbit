// FUN_1400184a0 @ 1400184a0 size=198

ulonglong FUN_1400184a0(uint param_1)

{
  ulonglong uVar1;
  byte bVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if (param_1 < 0x1ec00) {
    uVar4 = (ulonglong)
            (byte)(&DAT_1404b68b8)
                  [(ulonglong)(param_1 >> 6 & 0xf) +
                   (ulonglong)(byte)(&DAT_1404b440c)[param_1 >> 10] * 0x10];
    if (uVar4 < 0x3e) {
      uVar5 = *(ulonglong *)(&DAT_1404b66c8 + uVar4 * 8);
    }
    else {
      uVar1 = uVar4 - 0x3e;
      if (0x52 < (byte)(&DAT_1404b68b8)
                       [(ulonglong)(param_1 >> 6 & 0xf) +
                        (ulonglong)(byte)(&DAT_1404b440c)[param_1 >> 10] * 0x10]) {
        FUN_14046c139(uVar1,0x15,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4628);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar5 = (ulonglong)((0xff7feUL >> (uVar1 & 0x3f) & 1) != 0) - 1 ^
              *(ulonglong *)(&DAT_1404b66c8 + (ulonglong)(byte)(&DAT_1404b6620)[uVar4 * 2] * 8);
      if ((0x130801UL >> (uVar1 & 0x3f) & 1) == 0) {
        uVar5 = uVar5 >> ((&DAT_1404b6621)[uVar4 * 2] & 0x3f);
      }
      else {
        bVar2 = (&DAT_1404b6621)[uVar4 * 2] & 0x3f;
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


