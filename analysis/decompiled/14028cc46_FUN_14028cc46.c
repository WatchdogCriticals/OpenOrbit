// FUN_14028cc46 @ 14028cc46 size=430

void FUN_14028cc46(longlong *param_1,longlong param_2,undefined8 param_3)

{
  int *piVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 unaff_RBP;
  ulonglong uVar7;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  longlong local_a0;
  undefined8 *local_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar2 = *(longlong *)(param_2 + 0x88);
  plVar5 = (longlong *)FUN_14027cab3(*(longlong *)(lVar2 + 0x14b8) + 0x10);
  if (plVar5 == (longlong *)0x0) {
    FUN_140478d01();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140193de0(&local_a0,*plVar5 + 0x30);
  puVar4 = local_98;
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_90);
  FUN_1401f889a();
  FUN_14028cdf4(&local_a0,puVar4[2],puVar4[3],param_3);
  if (local_a0 == -1) {
    local_98[9] = 0;
    *local_98 = 0;
    local_98[2] = 0;
    *(undefined1 *)((longlong)local_98 + 0x51) = 0;
    uVar6 = FUN_1401f889a();
    puVar4[4] = uVar6;
    FUN_1401f8910(&local_68,puVar4[2],puVar4[3]);
    local_48 = puVar4[5];
    uStack_50 = uVar6;
    FUN_1400246e3(puVar4,uVar7 & 0xffffffff);
    local_a8 = local_48;
    local_b8 = local_58;
    uStack_b4 = uStack_54;
    uStack_b0 = (undefined4)uStack_50;
    uStack_ac = uStack_50._4_4_;
    local_c8 = local_68;
    uStack_c4 = uStack_64;
    uStack_c0 = uStack_60;
    uStack_bc = uStack_5c;
    FUN_1401f8a6b(*(undefined8 *)(*plVar5 + 0x18),*(undefined8 *)(*plVar5 + 0x20),&local_68);
    FUN_1401f8c44(&local_a0,lVar2,&local_c8);
    if (local_a0 != -1) {
      FUN_1400827b6(&local_a0);
    }
    lVar2 = *plVar5;
    LOCK();
    piVar1 = (int *)(lVar2 + 0x60);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    WakeByAddressAll(lVar2 + 0x60);
    *param_1 = -1;
    uVar6 = CONCAT44(uStack_bc,uStack_c0);
    FUN_1401f8ee9(uVar6,CONCAT44(uStack_b4,local_b8));
    FUN_1400011d8(CONCAT44(uStack_c4,local_c8),uVar6,8,0x58);
  }
  else {
    *param_1 = local_a0;
    param_1[1] = (longlong)local_98;
    param_1[2] = CONCAT71(uStack_8f,local_90);
    FUN_1400246e3(puVar4,uVar7 & 0xffffffff);
  }
  FUN_14007ea27(param_2);
  return;
}


