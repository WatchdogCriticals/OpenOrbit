// FUN_14008e572 @ 14008e572 size=620

void FUN_14008e572(undefined8 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong local_e0;
  longlong local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  undefined8 *local_b0;
  longlong local_a8;
  undefined8 *local_a0;
  longlong *local_98;
  undefined1 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [48];
  
  lVar6 = *(longlong *)(*(longlong *)(param_2 + 0x150) + 0x14b0);
  uVar1 = *(undefined8 *)(lVar6 + 0x10);
  uVar2 = *(undefined8 *)(lVar6 + 0x18);
  local_d8 = FUN_140361f10(0,0x80);
  if (local_d8 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_e0 = 0x80;
  local_d0 = 0;
  FUN_14004d488(&local_e0,"[","KeyPurposeId(");
  if (param_5 != 0) {
    bVar4 = true;
    lVar6 = 0;
    do {
      if (!bVar4) {
        FUN_14004d488(&local_e0,&DAT_140566f3f,&DAT_140566f40);
      }
      lVar5 = FUN_14004888d(*(undefined4 *)(param_4 + lVar6),&local_c8);
      FUN_14004d488(&local_e0,local_70 + lVar5 + -0x58,(longlong)&uStack_c0 + 2);
      lVar6 = lVar6 + 4;
      bVar4 = false;
    } while (param_5 * 4 != lVar6);
  }
  FUN_14004d488(&local_e0,"]",
                ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
  lVar5 = local_d8;
  lVar6 = local_e0;
  if (local_e0 == -1) {
    *param_1 = 0x8000000000000005;
    param_1[1] = local_d8;
  }
  else {
    local_c8 = &local_88;
    local_e0 = local_d8;
    local_d8 = local_d0;
    uStack_c0 = &LAB_1402fc805;
    local_a8 = param_3 + 0x18;
    local_b0 = &DAT_1400058a5;
    local_a0 = &DAT_1400058a5;
    local_90 = &LAB_1402fc805;
    local_b8 = param_3;
    local_98 = &local_e0;
    local_88 = uVar1;
    local_80 = uVar2;
    FUN_140004220(local_70,&DAT_140561325);
    local_78 = 0xffffffffffffffff;
    FUN_14008e7de(&local_c8,param_2,local_70);
    if ((int)local_c8 == -1) {
      FUN_1400011d8(lVar6,lVar5,1,1);
      *param_1 = 0xffffffffffffffff;
    }
    else {
      param_1[3] = local_b8;
      *(int *)(param_1 + 1) = (int)local_c8;
      *(undefined4 *)((longlong)param_1 + 0xc) = local_c8._4_4_;
      *(undefined4 *)(param_1 + 2) = (undefined4)uStack_c0;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_c0._4_4_;
      *param_1 = 0x8000000000000000;
      FUN_1400011d8(lVar6,lVar5,1,1);
    }
  }
  return;
}


