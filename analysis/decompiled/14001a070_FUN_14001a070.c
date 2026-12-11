// FUN_14001a070 @ 14001a070 size=377

void FUN_14001a070(undefined8 *param_1,undefined1 *param_2,ulonglong param_3,ulonglong param_4,
                  short param_5,short param_6,ulonglong param_7,ulonglong param_8,ulonglong param_9)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined **ppuVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  
  if ((param_9 < param_8) && (param_9 < param_8 - param_9)) {
    if ((param_7 < param_8 - param_7) && (param_9 * 2 <= param_8 + param_7 * -2)) {
      if (param_3 < param_4) {
        ppuVar3 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba770;
        goto LAB_14001a1da;
      }
      *param_1 = param_2;
    }
    else {
      uVar4 = param_7 - param_9;
      if ((param_7 < param_9 || uVar4 == 0) || (uVar4 < param_8 - uVar4)) goto LAB_14001a0d5;
      if (param_3 < param_4) {
        ppuVar3 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba758;
LAB_14001a1da:
        FUN_14046c060(0,param_4,param_3,ppuVar3);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar4 = param_4;
      do {
        uVar2 = uVar4;
        if (uVar2 == 0) {
          if (param_4 == 0) {
            uVar5 = 0x31;
          }
          else {
            *param_2 = 0x31;
            uVar5 = 0x30;
            FUN_14046a0b0(param_2 + 1,CONCAT71((int7)((ulonglong)(param_2 + 1) >> 8),0x30),
                          param_4 - 1);
          }
          param_5 = param_5 + 1;
          if (param_4 < param_3 && param_6 < param_5) {
            param_2[param_4] = uVar5;
            param_4 = param_4 + 1;
          }
          goto LAB_14001a1ac;
        }
        uVar4 = uVar2 - 1;
      } while (param_2[uVar2 - 1] == '9');
      param_2[uVar2 - 1] = param_2[uVar2 - 1] + '\x01';
      FUN_14046a0b0(param_2 + uVar2,0x30,param_4 - uVar2);
LAB_14001a1ac:
      if (param_3 < param_4) {
        ppuVar3 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba740;
        goto LAB_14001a1da;
      }
      *param_1 = param_2;
    }
    param_1[1] = param_4;
    *(short *)(param_1 + 2) = param_5;
  }
  else {
LAB_14001a0d5:
    *param_1 = 0;
  }
  return;
}


