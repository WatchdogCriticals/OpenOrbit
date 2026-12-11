// FUN_140364570 @ 140364570 size=362

ulonglong FUN_140364570(ulonglong *param_1,ulonglong param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (DAT_1405c9a70 == 0) {
    uVar3 = FUN_14047ea80();
    if (1000000000 < uVar3) goto LAB_1403645be;
LAB_140364595:
    uVar5 = (uint)(1000000000 / (uVar3 & 0xffffffff));
  }
  else {
    uVar3 = DAT_1405c9a70;
    if (DAT_1405c9a70 < 0x3b9aca01) goto LAB_140364595;
LAB_1403645be:
    uVar5 = 0;
  }
  uVar7 = uVar5 + 0xc4653600;
  if (uVar3 >= 2) {
    uVar7 = uVar5;
  }
  uVar4 = *param_1;
  uVar5 = (uint)param_1[1];
  bVar2 = uVar4 < param_2;
  if (param_2 == uVar4) {
    bVar2 = uVar5 < param_3;
  }
  if (bVar2) {
    uVar8 = param_2 - uVar4;
    if (param_2 < uVar4) {
LAB_1403646c0:
      FUN_14046c280("overflow when subtracting durations",0x23,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056b160);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (param_3 < uVar5) {
      if (uVar8 == 0) goto LAB_1403646c0;
      uVar8 = uVar8 - 1;
      uVar6 = param_3 + 1000000000;
    }
    else {
      uVar6 = param_3;
    }
    uVar6 = uVar6 - uVar5;
    if (999999999 < uVar6) {
      if (uVar8 == 0xffffffffffffffff) goto LAB_1403646a6;
      uVar8 = uVar8 + 1;
      uVar6 = uVar6 + 0xc4653600;
    }
    uVar3 = (ulonglong)(uVar3 < 2);
    bVar2 = uVar8 <= uVar3;
    if (uVar8 == uVar3) {
      bVar2 = uVar6 <= uVar7;
    }
    if (bVar2) {
      return 0;
    }
  }
  if (param_2 <= uVar4) {
    uVar4 = uVar4 - param_2;
    if (uVar5 < param_3) {
      if (uVar4 == 0) {
        return 0;
      }
      uVar4 = uVar4 - 1;
      uVar5 = uVar5 + 1000000000;
    }
    if (999999999 < uVar5 - param_3) {
      if (uVar4 == 0xffffffffffffffff) {
LAB_1403646a6:
        FUN_14046c280("overflow in Duration::new",0x19,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af90);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar4 = uVar4 + 1;
    }
  }
  return uVar4;
}


