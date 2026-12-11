// FUN_1401e1e3b @ 1401e1e3b size=317

void FUN_1401e1e3b(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  byte bVar2;
  longlong *plVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  byte bVar10;
  longlong local_60;
  longlong *local_58;
  code *local_50;
  longlong local_48;
  undefined8 *local_40;
  longlong local_38;
  
  plVar3 = *(longlong **)(param_2 + 0x18);
  plVar1 = *(longlong **)(param_2 + 8);
  do {
    while( true ) {
      plVar8 = plVar1;
      if (plVar8 == plVar3) {
        *param_1 = -1;
        return;
      }
      lVar4 = *plVar8;
      lVar9 = plVar8[1];
      plVar1 = plVar8 + 4;
      bVar2 = *(byte *)(plVar8 + 3);
      *(longlong **)(param_2 + 8) = plVar1;
      if ((bVar2 & 1) != 0) break;
      FUN_1400011d8(lVar4,lVar9,1,1);
    }
  } while (lVar4 == -1);
  lVar6 = plVar8[1];
  lVar7 = plVar8[2];
  bVar2 = *(byte *)((longlong)plVar8 + 0x19);
  lVar9 = *(longlong *)(param_2 + 0x20);
  local_60 = lVar9 + 1;
  *(longlong *)(param_2 + 0x20) = local_60;
  if (lVar9 == 0) {
    lVar9 = 0x11;
    local_40 = (undefined8 *)FUN_140361f10(0,0x11);
    if (local_40 == (undefined8 *)0x0) {
      FUN_14046a627(1,0x11);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *local_40 = 0x2079616c70736944;
    local_40[1] = 0x7461726765746e69;
    *(undefined1 *)(local_40 + 2) = 0x6f;
    local_48 = 0x11;
  }
  else {
    local_58 = &local_60;
    local_50 = FUN_140021740;
    FUN_140004220(&local_48,&DAT_1404f7fee);
    lVar9 = local_38;
  }
  bVar10 = 100;
  if (bVar2 < 100) {
    bVar10 = bVar2;
  }
  param_1[1] = lVar6;
  param_1[2] = lVar7;
  *param_1 = lVar4;
  param_1[3] = local_48;
  param_1[4] = (longlong)local_40;
  param_1[5] = lVar9;
  *(undefined1 *)(param_1 + 6) = 0;
  *(byte *)((longlong)param_1 + 0x31) = bVar10;
  return;
}


