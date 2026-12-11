// FUN_1403069ac @ 1403069ac size=384

void FUN_1403069ac(longlong *param_1,undefined8 *param_2)

{
  ushort *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  undefined8 *local_60;
  undefined1 local_58;
  undefined2 local_57;
  undefined1 local_55;
  longlong *local_50;
  longlong *local_48;
  
  local_58 = (**(code **)(param_2[1] + 0x18))(*param_2,"{",1);
  local_57 = 0;
  local_55 = 1;
  plVar5 = (longlong *)*param_1;
  bVar12 = plVar5 != (longlong *)0x0;
  lVar10 = 0;
  if (bVar12) {
    lVar10 = param_1[2];
  }
  uVar3 = param_1[1];
  plVar9 = (longlong *)0x0;
  local_60 = param_2;
  while( true ) {
    bVar11 = lVar10 == 0;
    lVar10 = lVar10 + -1;
    if (bVar11) {
      FUN_140015940(&local_60);
      return;
    }
    if (!bVar12) break;
    uVar4 = uVar3;
    plVar7 = plVar9;
    if (plVar9 == (longlong *)0x0) {
      for (; plVar7 = plVar5, uVar3 != 0; uVar3 = uVar3 - 1) {
        plVar5 = (longlong *)plVar7[0x70];
      }
      uVar4 = 0;
      plVar5 = (longlong *)0x0;
    }
    plVar9 = plVar7;
    if (*(ushort *)((longlong)plVar7 + 0x37a) <= uVar4) {
      do {
        plVar7 = (longlong *)*plVar9;
        if (plVar7 == (longlong *)0x0) {
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140560080;
          goto LAB_140306b1c;
        }
        plVar5 = (longlong *)((longlong)plVar5 + 1);
        puVar1 = (ushort *)(plVar9 + 0x6f);
        uVar4 = (ulonglong)*puVar1;
        plVar9 = plVar7;
      } while (*(ushort *)((longlong)plVar7 + 0x37a) <= *puVar1);
    }
    if (plVar5 == (longlong *)0x0) {
      uVar3 = uVar4 + 1;
      plVar9 = plVar7;
    }
    else {
      plVar8 = plVar7 + uVar4 + 0x71;
      do {
        plVar9 = (longlong *)*plVar8;
        plVar8 = plVar9 + 0x70;
        plVar5 = (longlong *)((longlong)plVar5 + -1);
      } while (plVar5 != (longlong *)0x0);
      uVar3 = 0;
    }
    local_50 = plVar7 + uVar4 * 3 + 1;
    local_48 = plVar7 + uVar4 * 7 + 0x22;
    FUN_140015760(&local_60,&local_50,&LAB_140349cad,&local_48,FUN_140306b2c);
    bVar12 = true;
    plVar5 = (longlong *)0x0;
  }
  ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140562870;
LAB_140306b1c:
  FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


