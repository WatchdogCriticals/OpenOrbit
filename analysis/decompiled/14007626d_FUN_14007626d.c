// FUN_14007626d @ 14007626d size=1699

void FUN_14007626d(undefined8 *param_1,int *param_2,char *param_3,ulonglong param_4)

{
  byte bVar1;
  LPVOID lpMem;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  longlong lVar6;
  HANDLE hHeap;
  undefined1 uVar7;
  ulonglong uVar8;
  char unaff_BPL;
  char unaff_DIL;
  longlong unaff_R12;
  undefined8 uVar9;
  char *unaff_R14;
  ulonglong unaff_R15;
  int local_1e8;
  int iStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  int local_1d8;
  undefined1 local_1d4;
  char local_1b8 [2];
  int iStack_1b6;
  undefined1 uStack_1b2;
  undefined1 uStack_1b1;
  undefined7 uStack_1b0;
  undefined1 uStack_1a9;
  ulonglong local_1a8;
  int local_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  undefined1 local_ee [174];
  
  cVar4 = (char)unaff_R12;
  if (*param_2 == -1) {
    uVar5 = (undefined1)param_2[2];
    uVar7 = *(undefined1 *)((longlong)param_2 + 9);
    uVar9 = 0xffffffffffffffff;
    goto LAB_14007685b;
  }
  uVar9 = *(undefined8 *)param_2;
  uVar5 = (undefined1)param_2[2];
  uVar7 = *(undefined1 *)((longlong)param_2 + 9);
  FUN_140469a10(local_ee,(longlong)param_2 + 10,0xae);
  bVar1 = *(byte *)(param_2 + 0x2e);
  lpMem = *(LPVOID *)(param_2 + 0x30);
  lVar2 = *(longlong *)(param_2 + 0x32);
  local_108 = param_2[0x34];
  iStack_104 = param_2[0x35];
  iStack_100 = param_2[0x36];
  iStack_fc = param_2[0x37];
  unaff_R14 = param_3;
  unaff_R15 = param_4;
  switch(param_4) {
  case 0:
    goto switchD_14007630d_caseD_0;
  default:
    if (param_4 < 0x10) {
      uStack_1b0 = 0;
      local_1b8[0] = '\0';
      local_1b8[1] = 0;
      iStack_1b6 = 0;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      cVar4 = FUN_14002ac33(param_3,param_4,local_1b8,0xf);
      if (cVar4 == '\0') {
        local_1e8 = iStack_1b6;
        iStack_1e4 = CONCAT31(iStack_1e4._1_3_,uStack_1b2);
        unaff_R12 = 10;
        param_3 = (char *)CONCAT71(uStack_1b0,uStack_1b1);
        unaff_BPL = local_1b8[0];
        unaff_DIL = local_1b8[1];
      }
      else {
        unaff_R12 = 0xff;
      }
LAB_1400767bf:
      cVar4 = (char)unaff_R12;
      unaff_R14 = param_3;
      unaff_R15 = param_4;
      if (cVar4 != -1) break;
    }
    else {
      unaff_R12 = FUN_140361f10(8,param_4);
      if (unaff_R12 == 0) {
        FUN_14046a627(1,param_4);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar8 = param_4;
      cVar4 = FUN_14002ac33(param_3,param_4,unaff_R12,param_4);
      if (cVar4 == '\0') {
        local_1b8[0] = (char)param_4;
        local_1b8[1] = (char)(param_4 >> 8);
        iStack_1b6 = (int)(param_4 >> 0x10);
        uStack_1b2 = (undefined1)(param_4 >> 0x30);
        uStack_1b1 = (undefined1)(param_4 >> 0x38);
        uStack_1b0 = (undefined7)unaff_R12;
        uStack_1a9 = (undefined1)((ulonglong)unaff_R12 >> 0x38);
        local_1a8 = param_4;
        param_3 = (char *)FUN_14034f6f0();
        cVar4 = '\v';
        param_4 = uVar8;
        break;
      }
      FUN_1400011d8(param_4,unaff_R12,1,1);
    }
    goto switchD_14007630d_caseD_0;
  case 3:
    if (*param_3 == 'G') {
      if ((param_3[1] != 'E') || (param_3[2] != 'T')) goto LAB_14007668a;
      cVar4 = '\x01';
    }
    else {
      if (((*param_3 != 'P') || (param_3[1] != 'U')) || (param_3[2] != 'T')) {
LAB_14007668a:
        lVar6 = 0;
        uStack_1b0 = 0;
        local_1b8[0] = '\0';
        local_1b8[1] = 0;
        iStack_1b6 = 0;
        uStack_1b2 = 0;
        uStack_1b1 = 0;
        do {
          if ((&DAT_1404c06a0)[(byte)param_3[lVar6]] == '\0') {
            unaff_R12 = 0xff;
            goto LAB_1400766dd;
          }
          local_1b8[lVar6] = (&DAT_1404c06a0)[(byte)param_3[lVar6]];
          lVar6 = lVar6 + 1;
        } while (lVar6 != 3);
        local_1e8 = iStack_1b6;
        iStack_1e4 = (uint)iStack_1e4._1_3_ << 8;
        unaff_R12 = 10;
        param_3 = (char *)0x0;
        unaff_BPL = local_1b8[0];
        unaff_DIL = local_1b8[1];
LAB_1400766dd:
        param_4 = 3;
        goto LAB_1400767bf;
      }
      cVar4 = '\x03';
    }
    break;
  case 4:
    if (*param_3 == 'H') {
      if (((param_3[1] != 'E') || (param_3[2] != 'A')) || (param_3[3] != 'D')) goto LAB_140076589;
      cVar4 = '\x05';
    }
    else {
      if (((*param_3 != 'P') || (param_3[1] != 'O')) || ((param_3[2] != 'S' || (param_3[3] != 'T')))
         ) {
LAB_140076589:
        lVar6 = 0;
        uStack_1b0 = 0;
        local_1b8[0] = '\0';
        local_1b8[1] = 0;
        iStack_1b6 = 0;
        uStack_1b2 = 0;
        uStack_1b1 = 0;
        do {
          if ((&DAT_1404c06a0)[(byte)param_3[lVar6]] == '\0') {
            unaff_R12 = 0xff;
            goto LAB_1400765dc;
          }
          local_1b8[lVar6] = (&DAT_1404c06a0)[(byte)param_3[lVar6]];
          lVar6 = lVar6 + 1;
        } while (lVar6 != 4);
        local_1e8 = iStack_1b6;
        iStack_1e4 = (uint)iStack_1e4._1_3_ << 8;
        unaff_R12 = 10;
        param_3 = (char *)0x0;
        unaff_BPL = local_1b8[0];
        unaff_DIL = local_1b8[1];
LAB_1400765dc:
        param_4 = 4;
        goto LAB_1400767bf;
      }
      cVar4 = '\x02';
    }
    break;
  case 5:
    cVar4 = *param_3;
    if (cVar4 == 'P') {
      if ((((param_3[1] != 'A') || (param_3[2] != 'T')) || (param_3[3] != 'C')) ||
         (param_3[4] != 'H')) goto LAB_140076766;
      cVar4 = '\b';
    }
    else if (cVar4 == 'Q') {
      if (((param_3[1] != 'U') || (param_3[2] != 'E')) ||
         ((param_3[3] != 'R' || (param_3[4] != 'Y')))) goto LAB_140076766;
      cVar4 = '\t';
    }
    else {
      if (((cVar4 != 'T') || (param_3[1] != 'R')) ||
         ((param_3[2] != 'A' || ((param_3[3] != 'C' || (param_3[4] != 'E')))))) {
LAB_140076766:
        lVar6 = 0;
        uStack_1b0 = 0;
        local_1b8[0] = '\0';
        local_1b8[1] = 0;
        iStack_1b6 = 0;
        uStack_1b2 = 0;
        uStack_1b1 = 0;
        do {
          if ((&DAT_1404c06a0)[(byte)param_3[lVar6]] == '\0') {
            unaff_R12 = 0xff;
            goto LAB_1400767b9;
          }
          local_1b8[lVar6] = (&DAT_1404c06a0)[(byte)param_3[lVar6]];
          lVar6 = lVar6 + 1;
        } while (lVar6 != 5);
        local_1e8 = iStack_1b6;
        iStack_1e4 = (uint)iStack_1e4._1_3_ << 8;
        unaff_R12 = 10;
        param_3 = (char *)0x0;
        unaff_BPL = local_1b8[0];
        unaff_DIL = local_1b8[1];
LAB_1400767b9:
        param_4 = 5;
        goto LAB_1400767bf;
      }
      cVar4 = '\x06';
    }
    break;
  case 6:
    if (((*param_3 != 'D') || (param_3[1] != 'E')) ||
       (((param_3[2] != 'L' || ((param_3[3] != 'E' || (param_3[4] != 'T')))) || (param_3[5] != 'E'))
       )) {
      lVar6 = 0;
      uStack_1b0 = 0;
      local_1b8[0] = '\0';
      local_1b8[1] = 0;
      iStack_1b6 = 0;
      uStack_1b2 = 0;
      uStack_1b1 = 0;
      do {
        if ((&DAT_1404c06a0)[(byte)param_3[lVar6]] == '\0') {
          unaff_R12 = 0xff;
          goto LAB_140076561;
        }
        local_1b8[lVar6] = (&DAT_1404c06a0)[(byte)param_3[lVar6]];
        lVar6 = lVar6 + 1;
      } while (lVar6 != 6);
      local_1e8 = iStack_1b6;
      iStack_1e4 = (uint)iStack_1e4._1_3_ << 8;
      unaff_R12 = 10;
      param_3 = (char *)0x0;
      unaff_BPL = local_1b8[0];
      unaff_DIL = local_1b8[1];
LAB_140076561:
      param_4 = 6;
      goto LAB_1400767bf;
    }
    cVar4 = '\x04';
    break;
  case 7:
    if (*param_3 == 'C') {
      if ((((param_3[1] != 'O') || (param_3[2] != 'N')) || (param_3[3] != 'N')) ||
         (((param_3[4] != 'E' || (param_3[5] != 'C')) || (param_3[6] != 'T')))) goto LAB_140076616;
      cVar4 = '\a';
    }
    else {
      if (((*param_3 != 'O') || (param_3[1] != 'P')) ||
         ((param_3[2] != 'T' ||
          ((((param_3[3] != 'I' || (param_3[4] != 'O')) || (param_3[5] != 'N')) ||
           (param_3[6] != 'S')))))) {
LAB_140076616:
        lVar6 = 0;
        uStack_1b0 = 0;
        local_1b8[0] = '\0';
        local_1b8[1] = 0;
        iStack_1b6 = 0;
        uStack_1b2 = 0;
        uStack_1b1 = 0;
        do {
          if ((&DAT_1404c06a0)[(byte)param_3[lVar6]] == '\0') {
            unaff_R12 = 0xff;
            goto LAB_140076669;
          }
          local_1b8[lVar6] = (&DAT_1404c06a0)[(byte)param_3[lVar6]];
          lVar6 = lVar6 + 1;
        } while (lVar6 != 7);
        local_1e8 = iStack_1b6;
        iStack_1e4 = CONCAT31(iStack_1e4._1_3_,uStack_1b2);
        unaff_R12 = 10;
        param_3 = (char *)0x0;
        unaff_BPL = local_1b8[0];
        unaff_DIL = local_1b8[1];
LAB_140076669:
        param_4 = 7;
        goto LAB_1400767bf;
      }
      cVar4 = '\0';
    }
  }
  if ((10 < bVar1) && (lVar2 != 0)) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_140469a10(local_1b8,local_ee,0xae);
  local_1d8 = local_1e8;
  local_1d4 = (undefined1)iStack_1e4;
  local_1e8 = local_108;
  iStack_1e4 = iStack_104;
  iStack_1e0 = iStack_100;
  iStack_1dc = iStack_fc;
  unaff_R14 = param_3;
  unaff_R15 = param_4;
LAB_14007685b:
  *param_1 = uVar9;
  *(undefined1 *)(param_1 + 1) = uVar5;
  *(undefined1 *)((longlong)param_1 + 9) = uVar7;
  FUN_140469a10((longlong)param_1 + 10,local_1b8,0xae);
  *(char *)(param_1 + 0x17) = cVar4;
  *(char *)((longlong)param_1 + 0xb9) = unaff_BPL;
  *(char *)((longlong)param_1 + 0xba) = unaff_DIL;
  *(int *)((longlong)param_1 + 0xbb) = local_1d8;
  *(undefined1 *)((longlong)param_1 + 0xbf) = local_1d4;
  param_1[0x18] = unaff_R14;
  param_1[0x19] = unaff_R15;
  param_1[0x1a] = CONCAT44(iStack_1e4,local_1e8);
  param_1[0x1b] = CONCAT44(iStack_1dc,iStack_1e0);
  return;
switchD_14007630d_caseD_0:
  cVar4 = (char)unaff_R12;
  FUN_140076be5();
  uVar7 = SUB81(param_2,0);
  uVar9 = 0xffffffffffffffff;
  uVar5 = 1;
  goto LAB_14007685b;
}


