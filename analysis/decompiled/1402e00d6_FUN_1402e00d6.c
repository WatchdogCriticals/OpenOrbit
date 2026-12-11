// FUN_1402e00d6 @ 1402e00d6 size=830

void FUN_1402e00d6(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  longlong lVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined8 local_e0;
  longlong lStack_d8;
  longlong local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulonglong uStack_98;
  char local_80;
  undefined7 uStack_7f;
  ulonglong *local_78;
  longlong local_70;
  
  local_e0 = 0;
  lStack_d8 = 8;
  local_d0 = 0;
  uVar1 = *param_2;
  plVar2 = (longlong *)param_2[1];
  plVar10 = plVar2 + param_2[2] * 4;
  plVar12 = plVar2;
  if (param_2[2] != 0) {
    plVar11 = plVar2;
    do {
      plVar12 = plVar11 + 4;
      if (*plVar11 == 0) {
        uStack_98 = plVar11[3];
        local_a8 = plVar11[1];
        uStack_a0 = (undefined4)plVar11[2];
        uStack_9c = *(undefined4 *)((longlong)plVar11 + 0x14);
        FUN_14032a637(&local_80,&local_e0,&local_a8);
        if (local_80 != -1) {
          local_a8 = local_a8 & 0xffffffffffff0000;
          puVar5 = (ulonglong *)FUN_1402afd31(&local_a8,&local_80);
          goto LAB_1402e0366;
        }
      }
      else {
        if (*plVar11 == 2) goto LAB_1402e02b3;
        local_b8 = plVar11[3];
        local_c8 = (undefined4)plVar11[1];
        uStack_c4 = *(undefined4 *)((longlong)plVar11 + 0xc);
        uStack_c0 = (undefined4)plVar11[2];
        uStack_bc = *(undefined4 *)((longlong)plVar11 + 0x14);
        local_b0 = 0;
        FUN_1402e16ef(&local_80,&local_c8);
        puVar4 = local_78;
        lVar3 = CONCAT71(uStack_7f,local_80);
        puVar5 = local_78;
        if (lVar3 == -1) {
LAB_1402e034b:
          FUN_1400011d8(CONCAT44(uStack_c4,local_c8),CONCAT44(uStack_bc,uStack_c0),1,1);
LAB_1402e0366:
          param_1[1] = puVar5;
          *param_1 = 0xffffffffffffffff;
          FUN_1402db9f2(plVar12,(ulonglong)((longlong)plVar10 - (longlong)plVar12) >> 5);
          FUN_1400011d8(uVar1,plVar2,8,0x20);
          lVar3 = lStack_d8;
          if (local_d0 != 0) {
            lVar6 = local_d0;
            lVar9 = lStack_d8;
            do {
              FUN_14032a110(lVar9);
              lVar9 = lVar9 + 0x48;
              lVar6 = lVar6 + -1;
            } while (lVar6 != 0);
          }
          FUN_1400011d8(local_e0,lVar3,8,0x48);
          return;
        }
        puVar7 = local_78 + local_70 * 3;
        puVar8 = local_78;
        if (local_70 != 0) {
          do {
            puVar8 = puVar5 + 3;
            if (*puVar5 == 0xffffffffffffffff) goto LAB_1402e0215;
            uStack_a0 = (undefined4)puVar5[1];
            uStack_9c = *(undefined4 *)((longlong)puVar5 + 0xc);
            uStack_98 = puVar5[2];
            local_a8 = *puVar5;
            FUN_14032a637(&local_80,&local_e0,&local_a8);
            if (local_80 != -1) {
              local_a8 = local_a8 & 0xffffffffffff0000;
              puVar5 = (ulonglong *)FUN_1402afd31(&local_a8,&local_80);
              FUN_14030c7ac(puVar8,((ulonglong)((longlong)puVar7 - (longlong)puVar8) >> 3) *
                                   -0x5555555555555555);
              FUN_1400011d8(lVar3,puVar4,8,0x18);
              goto LAB_1402e034b;
            }
            puVar5 = puVar8;
          } while (puVar8 != puVar7);
          puVar8 = puVar7;
        }
LAB_1402e0215:
        FUN_14030c7ac(puVar8,((ulonglong)((longlong)puVar7 - (longlong)puVar8) >> 3) *
                             -0x5555555555555555);
        FUN_1400011d8(lVar3,puVar4,8,0x18);
        FUN_1400011d8(CONCAT44(uStack_c4,local_c8),CONCAT44(uStack_bc,uStack_c0),1,1);
      }
      plVar11 = plVar12;
    } while (plVar12 != plVar10);
    plVar12 = plVar10;
  }
LAB_1402e02b3:
  FUN_1402db9f2(plVar12,(ulonglong)((longlong)plVar10 - (longlong)plVar12) >> 5);
  FUN_1400011d8(uVar1,plVar2,8,0x20);
  param_1[2] = local_d0;
  *param_1 = local_e0;
  param_1[1] = lStack_d8;
  return;
}


