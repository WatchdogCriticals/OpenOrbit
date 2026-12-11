// FUN_14030c511 @ 14030c511 size=667

void FUN_14030c511(longlong param_1,longlong param_2)

{
  ushort uVar1;
  code *pcVar2;
  bool bVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  HANDLE pvVar7;
  longlong lVar8;
  undefined **ppuVar9;
  undefined8 *puVar10;
  longlong *unaff_RBX;
  ulonglong unaff_RDI;
  longlong *plVar11;
  longlong *unaff_R14;
  longlong lVar12;
  bool bVar13;
  
  if (param_2 != 0) {
    lVar8 = 0;
    do {
      if (*(longlong *)(param_1 + lVar8 * 0x98) != -1) {
        puVar10 = (undefined8 *)(lVar8 * 0x98 + param_1);
        if ((longlong *)puVar10[0xf] == (longlong *)0x0) {
          lVar12 = 0;
          bVar3 = false;
        }
        else {
          unaff_RDI = puVar10[0x10];
          lVar12 = puVar10[0x11];
          bVar3 = true;
          unaff_R14 = (longlong *)0x0;
          unaff_RBX = (longlong *)puVar10[0xf];
        }
        while (bVar13 = lVar12 != 0, lVar12 = lVar12 + -1, bVar13) {
          if (!bVar3) {
            ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_14030c79c:
            FUN_14046c1e0(ppuVar9);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          uVar6 = unaff_RDI;
          plVar11 = unaff_R14;
          if (unaff_R14 == (longlong *)0x0) {
            for (; plVar11 = unaff_RBX, unaff_RDI != 0; unaff_RDI = unaff_RDI - 1) {
              unaff_RBX = (longlong *)plVar11[0x70];
            }
            unaff_RBX = (longlong *)0x0;
            uVar6 = 0;
          }
          plVar5 = plVar11;
          if (*(ushort *)((longlong)plVar11 + 0x37a) <= uVar6) {
            do {
              plVar11 = (longlong *)*plVar5;
              if (plVar11 == (longlong *)0x0) {
                pvVar7 = GetProcessHeap();
                HeapFree(pvVar7,0,plVar5);
                ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
                goto LAB_14030c79c;
              }
              unaff_RBX = (longlong *)((longlong)unaff_RBX + 1);
              uVar1 = *(ushort *)(plVar5 + 0x6f);
              uVar6 = (ulonglong)uVar1;
              pvVar7 = GetProcessHeap();
              HeapFree(pvVar7,0,plVar5);
              plVar5 = plVar11;
            } while (*(ushort *)((longlong)plVar11 + 0x37a) <= uVar1);
          }
          if (unaff_RBX == (longlong *)0x0) {
            unaff_RDI = uVar6 + 1;
            unaff_R14 = plVar11;
          }
          else {
            plVar5 = plVar11 + uVar6 + 0x71;
            do {
              unaff_R14 = (longlong *)*plVar5;
              plVar5 = unaff_R14 + 0x70;
              unaff_RBX = (longlong *)((longlong)unaff_RBX + -1);
            } while (unaff_RBX != (longlong *)0x0);
            unaff_RDI = 0;
          }
          FUN_1400011d8(plVar11[uVar6 * 3 + 1],plVar11[uVar6 * 3 + 2],1,1);
          FUN_1400011d8(plVar11[uVar6 * 7 + 0x24],plVar11[uVar6 * 7 + 0x25],1,1);
          bVar3 = true;
          unaff_RBX = (longlong *)0x0;
        }
        if (bVar3) {
          plVar11 = unaff_R14;
          if ((unaff_R14 == (longlong *)0x0) && (plVar11 = unaff_RBX, unaff_RDI != 0)) {
            uVar6 = unaff_RDI;
            do {
              plVar11 = (longlong *)plVar11[0x70];
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          plVar5 = (longlong *)*plVar11;
          while (plVar4 = plVar5, plVar4 != (longlong *)0x0) {
            pvVar7 = GetProcessHeap();
            HeapFree(pvVar7,0,plVar11);
            plVar11 = plVar4;
            plVar5 = (longlong *)*plVar4;
          }
          pvVar7 = GetProcessHeap();
          HeapFree(pvVar7,0,plVar11);
        }
        FUN_1400011d8(*puVar10,puVar10[1],1,1);
        if (puVar10[0xc] != -1) {
          FUN_1400011d8(puVar10[0xc],puVar10[0xd],1,1);
        }
        FUN_1400011d8(puVar10[3],puVar10[4],1,1);
        FUN_1400011d8(puVar10[6],puVar10[7],1,1);
        FUN_1400011d8(puVar10[9],puVar10[10],1,1);
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != param_2);
  }
  return;
}


