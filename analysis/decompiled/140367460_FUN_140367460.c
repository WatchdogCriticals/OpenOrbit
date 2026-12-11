// FUN_140367460 @ 140367460 size=547

void FUN_140367460(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  short *psVar3;
  short *psVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_58;
  ulonglong local_50;
  longlong *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  
  uVar2 = 0;
  do {
    local_58 = param_2;
    local_50 = param_3;
    if ((*(char *)(param_2 + uVar2) == '\\') || (*(char *)(param_2 + uVar2) == '/')) {
      local_48 = &local_58;
      local_40 = &LAB_140367690;
      FUN_14046bfb0(&DAT_14055ad68,&local_48,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad98);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = uVar2 + 1;
  } while (param_3 != uVar2);
  uVar2 = param_1[1];
  uVar6 = param_1[2];
  psVar3 = (short *)FUN_140366de0(uVar2);
  if (psVar3 != (short *)0x0) {
    psVar4 = psVar3;
    if ((uVar6 == 2) && (*psVar3 == 0x2e2e)) {
      uVar7 = 2;
      psVar3 = (short *)0x0;
    }
    else {
      uVar7 = uVar6;
      do {
        uVar5 = uVar7;
        if (uVar5 == 0) {
          psVar4 = (short *)0x0;
          uVar7 = 0;
          goto LAB_140367520;
        }
        uVar7 = uVar5 - 1;
      } while (*(char *)((longlong)psVar3 + (uVar5 - 1)) != '.');
      if (uVar7 == 0) {
        uVar7 = uVar6;
        psVar3 = (short *)0x0;
      }
      else {
        uVar6 = uVar6 - uVar5;
        psVar3 = (short *)((longlong)psVar3 + uVar5);
      }
    }
LAB_140367520:
    if (psVar4 != (short *)0x0) {
      psVar3 = psVar4;
    }
    if (psVar3 != (short *)0x0) {
      if (psVar4 == (short *)0x0) {
        uVar7 = uVar6;
      }
      FUN_1403676b0(param_1,(longlong)psVar3 + (uVar7 - uVar2));
      uVar2 = *param_1;
      uVar6 = param_1[2];
      if (param_3 < uVar2 - uVar6) {
        if (uVar2 == uVar6) {
          FUN_14047e490(param_1,uVar6,1,1,1);
          uVar7 = *param_1;
          uVar6 = param_1[2];
        }
        else {
          uVar7 = uVar2;
        }
      }
      else {
        uVar7 = param_3 + 1 + uVar6;
        if (CARRY8(param_3 + 1,uVar6)) {
          FUN_14046a627(0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        FUN_14047e520(&local_48,uVar2,param_1[1],uVar7,1,1);
        if ((int)local_48 == 1) {
          FUN_14046a627(local_40,local_38);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        param_1[1] = (ulonglong)local_40;
        *param_1 = uVar7;
      }
      uVar2 = param_1[1];
      *(undefined1 *)(uVar2 + uVar6) = 0x2e;
      uVar6 = uVar6 + 1;
      param_1[2] = uVar6;
      if (uVar7 - uVar6 < param_3) {
        FUN_14047e490(param_1,uVar6,param_3,1,1);
        uVar2 = param_1[1];
        uVar6 = param_1[2];
      }
      FUN_140469a10(uVar2 + uVar6,param_2,param_3);
      param_1[2] = uVar6 + param_3;
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  return;
}


