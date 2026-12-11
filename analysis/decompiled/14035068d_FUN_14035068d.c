// FUN_14035068d @ 14035068d size=266

longlong FUN_14035068d(int *param_1)

{
  ushort *puVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    lVar5 = 0;
  }
  else {
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    if (*param_1 != 1) {
      ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140562870;
LAB_140350787:
      FUN_14046c1e0(ppuVar6);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar5 = *(longlong *)(param_1 + 2);
    if (lVar5 == 0) {
      lVar5 = *(longlong *)(param_1 + 4);
      for (lVar8 = *(longlong *)(param_1 + 6); lVar8 != 0; lVar8 = lVar8 + -1) {
        lVar5 = *(longlong *)(lVar5 + 0x278);
      }
      param_1[0] = 1;
      param_1[1] = 0;
      *(longlong *)(param_1 + 2) = lVar5;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      uVar7 = 0;
      lVar8 = 0;
    }
    else {
      lVar8 = *(longlong *)(param_1 + 4);
      uVar7 = *(ulonglong *)(param_1 + 6);
    }
    lVar3 = lVar5;
    if (*(ushort *)(lVar5 + 0x272) <= uVar7) {
      do {
        lVar5 = *(longlong *)(lVar3 + 0x160);
        if (lVar5 == 0) {
          ppuVar6 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140560080;
          goto LAB_140350787;
        }
        lVar8 = lVar8 + 1;
        puVar1 = (ushort *)(lVar3 + 0x270);
        uVar7 = (ulonglong)*puVar1;
        lVar3 = lVar5;
      } while (*(ushort *)(lVar5 + 0x272) <= *puVar1);
    }
    if (lVar8 == 0) {
      lVar3 = uVar7 + 1;
      lVar9 = lVar5;
    }
    else {
      plVar4 = (longlong *)(lVar5 + uVar7 * 8 + 0x280);
      lVar3 = 0;
      do {
        lVar9 = *plVar4;
        plVar4 = (longlong *)(lVar9 + 0x278);
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    lVar5 = lVar5 + uVar7 * 0x18 + 0x168;
    *(longlong *)(param_1 + 2) = lVar9;
    param_1[4] = 0;
    param_1[5] = 0;
    *(longlong *)(param_1 + 6) = lVar3;
  }
  return lVar5;
}


