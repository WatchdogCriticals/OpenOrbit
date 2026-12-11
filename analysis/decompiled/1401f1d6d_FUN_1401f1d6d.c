// FUN_1401f1d6d @ 1401f1d6d size=725

void FUN_1401f1d6d(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined **local_60;
  undefined1 *local_58;
  longlong *local_50;
  code *local_48;
  
  lVar2 = *param_2;
  if (lVar2 != -1) {
    lVar3 = param_2[1];
    lVar15 = param_2[2];
    lVar4 = param_2[3];
    lVar5 = param_2[4];
    lVar14 = param_2[5];
    if (DAT_1405c9168 != 0) {
      FUN_140476222();
    }
    lVar10 = FUN_140305b66(DAT_1405c9158,DAT_1405c9160,lVar5,lVar14);
    lVar10 = lVar10 + (ulonglong)(lVar10 == 0);
    *(bool *)(param_1 + 0x50) =
         *(byte *)(param_1 + 0x51) < 0xc && lVar10 == *(longlong *)(param_1 + 0x48);
    *(longlong *)(param_1 + 0x40) = lVar10;
    local_80 = lVar10;
    FUN_1401f4afe(&local_60);
    uVar8 = local_50._0_1_;
    puVar7 = local_58;
    lVar11 = *(longlong *)((longlong)local_58 + 0x10);
    lVar9 = *(longlong *)((longlong)local_58 + 0x18) * 0x28;
    do {
      lVar13 = lVar9;
      if (lVar13 == 0) {
        puVar12 = (undefined8 *)FUN_140361f10(0,0x28);
        if (puVar12 == (undefined8 *)0x0) {
          FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        *puVar12 = 1;
        puVar12[1] = 1;
        puVar12[2] = lVar4;
        puVar12[3] = lVar5;
        puVar12[4] = lVar14;
        lVar14 = *(longlong *)((longlong)local_58 + 0x18);
        if (lVar14 == *(longlong *)((longlong)local_58 + 8)) {
          FUN_1401f4b62((longlong)local_58 + 8);
        }
        lVar11 = *(longlong *)((longlong)local_58 + 0x10);
        *(longlong *)(lVar11 + lVar14 * 0x28) = lVar2;
        *(longlong *)(lVar11 + 8 + lVar14 * 0x28) = lVar3;
        *(longlong *)(lVar11 + 0x10 + lVar14 * 0x28) = lVar15;
        *(undefined8 **)(lVar11 + 0x18 + lVar14 * 0x28) = puVar12;
        *(longlong *)(lVar11 + 0x20 + lVar14 * 0x28) = lVar10;
        *(longlong *)((longlong)local_58 + 0x18) = lVar14 + 1;
        if (3 < lVar14) {
          lVar14 = lVar14 + -3;
          *(undefined8 *)((longlong)local_58 + 0x18) = 0;
          puVar12 = (undefined8 *)(*(longlong *)((longlong)local_58 + 0x10) + 0x18);
          lVar15 = lVar14;
          do {
            FUN_1400011d8(puVar12[-3],puVar12[-2],1,1);
            plVar1 = (longlong *)*puVar12;
            LOCK();
            *plVar1 = *plVar1 + -1;
            UNLOCK();
            if (*plVar1 == 0) {
              FUN_14002322d(*puVar12);
            }
            puVar12 = puVar12 + 5;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
          lVar15 = *(longlong *)((longlong)local_58 + 0x18);
          if (lVar14 != lVar15) {
            FUN_140469a10(*(longlong *)((longlong)local_58 + 0x10) + lVar15 * 0x28,
                          *(longlong *)((longlong)local_58 + 0x10) + lVar14 * 0x28,0xa0);
          }
          *(longlong *)((longlong)local_58 + 0x18) = lVar15 + 4;
        }
        break;
      }
      plVar1 = (longlong *)(lVar11 + 0x20);
      lVar11 = lVar11 + 0x28;
      lVar9 = lVar13 + -0x28;
    } while (*plVar1 != lVar10);
    local_60 = &PTR_s_http___orbitart_localhost_140540d00;
    local_58 = &LAB_1402fc805;
    local_50 = &local_80;
    local_48 = FUN_140020e30;
    FUN_140004220(&local_78,&DAT_140540d10);
    FUN_1400246e3(puVar7,uVar8);
    if (lVar13 != 0) {
      FUN_1400011d8(lVar4,lVar5,1,1);
      FUN_1400011d8(lVar2,lVar3,1,1);
    }
    if (*(longlong *)(param_1 + 0x18) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),1,1);
    }
    *(undefined8 *)(param_1 + 0x28) = local_68;
    *(undefined8 *)(param_1 + 0x18) = local_78;
    *(undefined8 *)(param_1 + 0x20) = uStack_70;
  }
  return;
}


