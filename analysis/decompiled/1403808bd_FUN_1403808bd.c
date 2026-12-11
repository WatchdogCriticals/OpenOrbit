// FUN_1403808bd @ 1403808bd size=831

void FUN_1403808bd(longlong param_1,char param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  code *unaff_RBP;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  longlong local_c8 [2];
  undefined4 *local_b8;
  undefined8 local_b0;
  longlong *local_a8;
  code *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  plVar1 = (longlong *)(param_1 + 0x88);
  if (*(longlong *)(param_1 + 0x88) == 0) {
    FUN_1403815cc(&local_98,0);
    FUN_140381661(plVar1);
    *(undefined4 *)(param_1 + 0xb8) = local_68;
    *(undefined4 *)(param_1 + 0xbc) = uStack_64;
    *(undefined4 *)(param_1 + 0xc0) = uStack_60;
    *(undefined4 *)(param_1 + 0xc4) = uStack_5c;
    *(undefined4 *)(param_1 + 0xa8) = local_78;
    *(undefined4 *)(param_1 + 0xac) = uStack_74;
    *(undefined4 *)(param_1 + 0xb0) = uStack_70;
    *(undefined4 *)(param_1 + 0xb4) = uStack_6c;
    *(undefined4 *)(param_1 + 0x98) = (undefined4)local_88;
    *(undefined4 *)(param_1 + 0x9c) = local_88._4_4_;
    *(undefined4 *)(param_1 + 0xa0) = uStack_80;
    *(undefined4 *)(param_1 + 0xa4) = uStack_7c;
    *(undefined4 *)plVar1 = (undefined4)local_98;
    *(undefined4 *)(param_1 + 0x8c) = local_98._4_4_;
    *(undefined4 *)(param_1 + 0x90) = (undefined4)uStack_90;
    *(undefined4 *)(param_1 + 0x94) = uStack_90._4_4_;
  }
  else {
    if (*(longlong *)(param_1 + 0x18) != -1) goto LAB_140380aa7;
    FUN_1403815cc(&local_98,1);
    FUN_140381661(plVar1);
    *(undefined4 *)(param_1 + 0xb8) = local_68;
    *(undefined4 *)(param_1 + 0xbc) = uStack_64;
    *(undefined4 *)(param_1 + 0xc0) = uStack_60;
    *(undefined4 *)(param_1 + 0xc4) = uStack_5c;
    *(undefined4 *)(param_1 + 0xa8) = local_78;
    *(undefined4 *)(param_1 + 0xac) = uStack_74;
    *(undefined4 *)(param_1 + 0xb0) = uStack_70;
    *(undefined4 *)(param_1 + 0xb4) = uStack_6c;
    *(undefined4 *)(param_1 + 0x98) = (undefined4)local_88;
    *(undefined4 *)(param_1 + 0x9c) = local_88._4_4_;
    *(undefined4 *)(param_1 + 0xa0) = uStack_80;
    *(undefined4 *)(param_1 + 0xa4) = uStack_7c;
    *(undefined4 *)plVar1 = (undefined4)local_98;
    *(undefined4 *)(param_1 + 0x8c) = local_98._4_4_;
    *(undefined4 *)(param_1 + 0x90) = (undefined4)uStack_90;
    *(undefined4 *)(param_1 + 0x94) = uStack_90._4_4_;
  }
  if (*plVar1 == 0) {
    return;
  }
  puVar3 = (undefined4 *)FUN_140361f10(0,0x1e);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0x1e;
  }
  else {
    *(undefined8 *)((longlong)puVar3 + 0xe) = 0x4920255c296c6174;
    *(undefined8 *)((longlong)puVar3 + 0x16) = 0x656d695420656c64;
    *puVar3 = 0x6f72505c;
    puVar3[1] = 0x73736563;
    puVar3[2] = 0x5f28726f;
    puVar3[3] = 0x61746f54;
    local_c8[1] = 0x1e;
    local_b0 = 0x1e;
    local_b8 = puVar3;
    uStack_90 = (code *)FUN_140361f10(0,5);
    if (uStack_90 != (code *)0x0) {
      uStack_90[4] = (code)0x30;
      *(undefined4 *)uStack_90 = 0x5f746f74;
      local_98 = (longlong *)&DAT_00000005;
      local_88 = 5;
      FUN_14038190b(local_c8 + 1,plVar1,param_1 + 0x18);
      FUN_140380bfc(param_1,CONCAT71((int7)((ulonglong)&local_98 >> 8),param_2) & 0xffffffff);
      if (*(longlong *)(param_1 + 0x10) != 0) {
        lVar6 = *(longlong *)(param_1 + 0x10) * 0x70;
        lVar9 = *(longlong *)(param_1 + 8) + 0x48;
        unaff_RBP = FUN_140021740;
        lVar7 = 0;
        do {
          uStack_90 = FUN_140021740;
          local_c8[0] = lVar7;
          local_98 = local_c8;
          FUN_140004220(local_c8 + 1,&DAT_14055c78b,&local_98);
          local_a0 = FUN_140021740;
          local_a8 = local_c8;
          FUN_140004220(&local_98,&DAT_14055c7a7,&local_a8);
          FUN_14038190b(local_c8 + 1,plVar1,lVar9,&local_98);
          lVar9 = lVar9 + 0x70;
          lVar6 = lVar6 + -0x70;
          lVar7 = lVar7 + 1;
        } while (lVar6 != 0);
      }
LAB_140380aa7:
      if (*plVar1 != 0) {
        PdhCollectQueryData(*(undefined8 *)(param_1 + 0xb8));
        if ((*(longlong *)(param_1 + 0x18) != -1) &&
           (uVar4 = FUN_1403817d3(plVar1,*(undefined8 *)(param_1 + 0x20),
                                  *(undefined8 *)(param_1 + 0x28)), (uVar4 & 1) != 0)) {
          *(float *)(param_1 + 0x30) = 100.0 - extraout_XMM0_Da;
        }
        FUN_140380bfc(param_1,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),param_2) & 0xffffffff);
        lVar7 = *(longlong *)(param_1 + 0x10);
        if (lVar7 != 0) {
          lVar6 = *(longlong *)(param_1 + 8);
          lVar9 = 0;
          do {
            if ((*(longlong *)(lVar6 + 0x48 + lVar9) != -1) &&
               (uVar4 = FUN_1403817d3(plVar1,*(undefined8 *)(lVar6 + 0x50 + lVar9),
                                      *(undefined8 *)(lVar6 + 0x58 + lVar9)), (uVar4 & 1) != 0)) {
              *(float *)(lVar6 + 0x60 + lVar9) = 100.0 - extraout_XMM0_Da_00;
            }
            lVar9 = lVar9 + 0x70;
          } while (lVar7 * 0x70 != lVar9);
        }
        if (param_2 != '\0') {
          lVar7 = *(longlong *)(param_1 + 0x10);
          FUN_140381465(&local_98,lVar7);
          if ((lVar7 != 0) && (local_88 != 0)) {
            lVar9 = *(longlong *)(param_1 + 8);
            lVar6 = 0;
            lVar8 = 0;
            do {
              *(undefined8 *)(lVar9 + 0x68 + lVar8) = *(undefined8 *)(uStack_90 + lVar6);
              if (lVar7 * 0x70 + -0x70 == lVar8) break;
              lVar8 = lVar8 + 0x70;
              bVar10 = local_88 * 8 + -8 != lVar6;
              lVar6 = lVar6 + 8;
            } while (bVar10);
          }
          FUN_1400011d8(local_98,uStack_90,8,8);
        }
      }
      return;
    }
    uVar5 = 5;
  }
  FUN_14046a627(1,uVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


