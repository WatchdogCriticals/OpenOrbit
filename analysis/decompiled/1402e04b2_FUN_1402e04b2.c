// FUN_1402e04b2 @ 1402e04b2 size=865

void FUN_1402e04b2(longlong *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  undefined8 local_b0;
  longlong *local_a8;
  longlong *local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  longlong local_48;
  
  lVar8 = param_2[2];
  if (lVar8 == 0) {
    local_c8 = 0;
    lStack_c0 = 8;
    local_b8 = 0;
    uVar11 = *param_2;
    plVar5 = (longlong *)param_2[1];
    plVar9 = plVar5;
    plVar10 = plVar5;
  }
  else {
    local_a0 = param_1;
    lVar4 = FUN_140361f10(0,lVar8 * 0x18);
    if (lVar4 == 0) {
      FUN_14046a627(8,lVar8 * 0x18);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_b8 = 0;
    local_b0 = *param_2;
    plVar10 = (longlong *)param_2[1];
    local_78 = plVar10 + lVar8 * 4;
    lVar12 = 0;
    plVar9 = local_78;
    local_c8 = lVar8;
    lStack_c0 = lVar4;
    local_a8 = plVar10;
    do {
      plVar5 = plVar10 + 4;
      if (*plVar10 == 0) {
        local_88 = plVar10[3];
        local_98 = (undefined4)plVar10[1];
        uStack_94 = *(undefined4 *)((longlong)plVar10 + 0xc);
        uStack_90 = (undefined4)plVar10[2];
        uStack_8c = *(undefined4 *)((longlong)plVar10 + 0x14);
        if (lVar12 == local_c8) {
          FUN_140300f0c(&local_c8);
          lVar4 = lStack_c0;
        }
        *(longlong *)(lVar4 + 0x10 + lVar12 * 0x18) = local_88;
        puVar1 = (undefined4 *)(lVar4 + lVar12 * 0x18);
        *puVar1 = local_98;
        puVar1[1] = uStack_94;
        puVar1[2] = uStack_90;
        puVar1[3] = uStack_8c;
        lVar12 = lVar12 + 1;
        plVar10 = plVar5;
        local_b8 = lVar12;
      }
      else {
        if (*plVar10 == 2) break;
        local_88 = plVar10[3];
        local_98 = (undefined4)plVar10[1];
        uStack_94 = *(undefined4 *)((longlong)plVar10 + 0xc);
        uStack_90 = (undefined4)plVar10[2];
        uStack_8c = *(undefined4 *)((longlong)plVar10 + 0x14);
        local_80 = 0;
        FUN_1402e16ef(&local_68,&local_98);
        lVar8 = CONCAT44(uStack_64,local_68);
        plVar10 = (longlong *)CONCAT44(uStack_5c,uStack_60);
        if (lVar8 == -1) {
          local_a0[1] = (longlong)plVar10;
          *local_a0 = -1;
          FUN_1400011d8(CONCAT44(uStack_94,local_98),CONCAT44(uStack_8c,uStack_90),1,1);
          FUN_1402db9f2(plVar5,(ulonglong)((longlong)plVar9 - (longlong)plVar5) >> 5);
          FUN_1400011d8(local_b0,local_a8,8,0x20);
          lVar8 = lStack_c0;
          FUN_14034882c(lStack_c0,lVar12);
          FUN_1400011d8(local_c8,lVar8,8,0x18);
          return;
        }
        plVar6 = plVar10 + local_58 * 3;
        local_48 = lVar8;
        if (local_58 == 0) {
          plVar7 = plVar10;
        }
        else {
          lVar8 = lVar12 * 0x18;
          plVar9 = plVar10;
          local_70 = plVar5;
          do {
            plVar7 = plVar9 + 3;
            lVar2 = *plVar9;
            if (lVar2 == -1) goto LAB_1402e0637;
            local_68 = (undefined4)plVar9[1];
            uStack_64 = *(undefined4 *)((longlong)plVar9 + 0xc);
            uStack_60 = (undefined4)plVar9[2];
            uStack_5c = *(undefined4 *)((longlong)plVar9 + 0x14);
            if (lVar12 == local_c8) {
              FUN_140300f0c(&local_c8);
            }
            *(longlong *)(lStack_c0 + lVar8) = lVar2;
            puVar1 = (undefined4 *)(lStack_c0 + 8 + lVar8);
            *puVar1 = local_68;
            puVar1[1] = uStack_64;
            puVar1[2] = uStack_60;
            puVar1[3] = uStack_5c;
            lVar12 = lVar12 + 1;
            lVar8 = lVar8 + 0x18;
            lVar4 = lStack_c0;
            plVar9 = plVar7;
            local_b8 = lVar12;
          } while (plVar7 != plVar6);
          plVar7 = plVar6;
LAB_1402e0637:
          plVar9 = local_78;
          plVar5 = local_70;
        }
        FUN_14030c7ac(plVar7,((ulonglong)((longlong)plVar6 - (longlong)plVar7) >> 3) *
                             -0x5555555555555555);
        FUN_1400011d8(local_48,plVar10,8,0x18);
        FUN_1400011d8(CONCAT44(uStack_94,local_98),CONCAT44(uStack_8c,uStack_90),1,1);
        plVar10 = plVar5;
      }
      plVar5 = plVar9;
      plVar9 = plVar5;
    } while (plVar10 != plVar5);
    param_1 = local_a0;
    plVar10 = local_a8;
    uVar11 = local_b0;
  }
  FUN_1402db9f2(plVar5,(ulonglong)((longlong)plVar9 - (longlong)plVar5) >> 5);
  FUN_1400011d8(uVar11,plVar10,8,0x20);
  param_1[2] = local_b8;
  *param_1 = local_c8;
  param_1[1] = lStack_c0;
  return;
}


