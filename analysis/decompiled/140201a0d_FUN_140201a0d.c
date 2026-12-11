// FUN_140201a0d @ 140201a0d size=568

void FUN_140201a0d(longlong *param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong local_a0;
  longlong local_98;
  longlong local_70;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  longlong local_48;
  
  plVar8 = (longlong *)*param_2;
  do {
    plVar6 = plVar8;
    if (plVar6 == (longlong *)param_2[1]) {
      *param_1 = -1;
      return;
    }
    *param_2 = plVar6 + 0x1b;
    plVar8 = plVar6 + 0x1b;
  } while (plVar6[0x14] == 0);
  FUN_140003a50(&local_58,plVar6[0xe],plVar6[0xf]);
  lVar11 = local_48;
  uVar9 = FUN_1403faa49(local_50,local_48,0x5c);
  if (lVar11 < 0) {
    uVar9 = 0;
LAB_140201a8a:
    local_60 = lVar11;
  }
  else {
    if (lVar11 == 0) {
      lVar10 = 1;
      lVar12 = 0;
    }
    else {
      lVar10 = FUN_140361f10(0,lVar11);
      if (lVar10 == 0) {
        uVar9 = 1;
        goto LAB_140201a8a;
      }
      FUN_140469a10(lVar10,uVar9,lVar11);
      lVar12 = lVar11;
    }
    FUN_140003a50(&local_70,plVar6[3],plVar6[4]);
    if (-1 < local_60) {
      if (local_60 == 0) {
        local_98 = 1;
        local_a0 = 0;
      }
      else {
        local_98 = FUN_140361f10(0,local_60);
        if (local_98 == 0) {
          uVar9 = 1;
          goto LAB_140201b0a;
        }
        FUN_140469a10(local_98,local_68,local_60);
        local_a0 = local_60;
      }
      lVar3 = plVar6[0x14];
      bVar1 = (&DAT_14057a6e0)[*plVar6];
      iVar2 = *(int *)(&DAT_14057a6e4 + *plVar6 * 4);
      lVar7 = plVar6[0x1a];
      lVar4 = plVar6[0x15];
      if (local_70 != -1) {
        FUN_1400011d8(local_70,local_68,1,1);
      }
      if (local_58 != -1) {
        FUN_1400011d8(local_58,local_50,1,1);
      }
      *param_1 = lVar12;
      param_1[1] = lVar10;
      param_1[2] = lVar11;
      param_1[3] = local_a0;
      param_1[4] = local_98;
      param_1[5] = local_60;
      param_1[6] = (longlong)(&DAT_14057a6e4 + iVar2);
      param_1[7] = (ulonglong)bVar1;
      param_1[8] = lVar3;
      param_1[9] = lVar4;
      *(char *)(param_1 + 10) = (char)lVar7;
      return;
    }
    uVar9 = 0;
  }
LAB_140201b0a:
  FUN_14046a627(uVar9,local_60);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


