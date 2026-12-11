// FUN_14028ce74 @ 14028ce74 size=901

void FUN_14028ce74(longlong *param_1,longlong param_2,byte param_3,undefined8 *param_4,
                  longlong param_5,byte param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  code *pcVar6;
  undefined1 uVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong local_f0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if ((~param_3 & 0x15752618 < param_5 - 1000U) != 0) {
    puVar10 = (undefined4 *)FUN_140361f10(0,0x2b);
    if (puVar10 == (undefined4 *)0x0) {
      FUN_14046a627(1,0x2b);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    *(undefined8 *)((longlong)puVar10 + 0x1b) = 0x312061206f646e6f;
    *(undefined8 *)((longlong)puVar10 + 0x23) = 0x2e2965726f203030;
    *(undefined8 *)(puVar10 + 4) = 0x2031206164282061;
    *(undefined8 *)(puVar10 + 6) = 0x206f646e6f636573;
    *puVar10 = 0x61727544;
    puVar10[1] = 0x6e206174;
    puVar10[2] = 0x76206e6f;
    puVar10[3] = 0x64696c61;
    *param_1 = 0x2b;
    param_1[1] = (longlong)puVar10;
    param_1[2] = 0x2b;
    FUN_1400011d8(*param_4,param_4[1],1,1);
    FUN_14007ea27(param_2);
    return;
  }
  lVar3 = *(longlong *)(param_2 + 0x88);
  plVar8 = (longlong *)FUN_14027cab3(*(longlong *)(lVar3 + 0x14b8) + 0x10);
  if (plVar8 == (longlong *)0x0) {
    FUN_140478d01();
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  FUN_140193de0(&local_d0,*plVar8 + 0x30);
  uVar7 = local_c0;
  pcVar6 = uStack_c8;
  uVar9 = FUN_1401f889a();
  uVar4 = *(ulonglong *)(pcVar6 + 0x18);
  if (uVar4 < 0x14) {
    local_f0 = *(longlong *)(pcVar6 + 0x28);
    *(longlong *)(pcVar6 + 0x28) = local_f0 + 1;
    FUN_14028d4c4(&uStack_c8,param_4[1],param_4[2]);
    if (param_3 != 0) {
      param_5 = 0;
    }
    if (uVar4 == *(ulonglong *)(pcVar6 + 8)) {
      FUN_14004401d(pcVar6 + 8);
    }
    lVar5 = *(longlong *)(pcVar6 + 0x10);
    lVar11 = uVar4 * 0x58;
    *(ulonglong *)(lVar5 + lVar11) = (ulonglong)param_6;
    *(undefined8 *)(lVar5 + 8 + lVar11) = uVar9;
    *(undefined8 *)(lVar5 + 0x10 + lVar11) = 0;
    puVar10 = (undefined4 *)(lVar5 + 0x18 + lVar11);
    *puVar10 = (undefined4)local_d0;
    puVar10[1] = local_d0._4_4_;
    puVar10[2] = (undefined4)uStack_c8;
    puVar10[3] = uStack_c8._4_4_;
    puVar2 = (undefined8 *)(lVar5 + 0x28 + lVar11);
    *puVar2 = CONCAT71(uStack_bf,local_c0);
    puVar2[1] = uStack_b8;
    *(longlong *)(lVar5 + 0x38 + lVar11) = local_f0;
    *(longlong *)(lVar5 + 0x40 + lVar11) = param_5;
    *(undefined8 *)(lVar5 + 0x48 + lVar11) = 0;
    *(byte *)(lVar5 + 0x50 + lVar11) = param_3;
    *(byte *)(lVar5 + 0x51 + lVar11) = param_6;
    *(ulonglong *)(pcVar6 + 0x18) = uVar4 + 1;
  }
  else {
    local_d0 = &DAT_1404f7cc8;
    uStack_c8 = FUN_140021740;
    FUN_140004220(&local_68,&DAT_1404f7cd0);
    local_f0 = CONCAT44(uStack_5c,uStack_60);
    if (CONCAT44(uStack_64,local_68) != -1) {
      *param_1 = CONCAT44(uStack_64,local_68);
      param_1[1] = local_f0;
      param_1[2] = CONCAT44(uStack_54,local_58);
      FUN_1400246e3(pcVar6,CONCAT71((int7)((ulonglong)local_f0 >> 8),uVar7));
      goto LAB_14028d1ac;
    }
  }
  uVar9 = FUN_1401f889a();
  *(undefined8 *)(pcVar6 + 0x20) = uVar9;
  FUN_1401f8910(&local_68,*(undefined8 *)(pcVar6 + 0x10),*(undefined8 *)(pcVar6 + 0x18));
  local_48 = *(undefined8 *)(pcVar6 + 0x28);
  uStack_50 = uVar9;
  FUN_1400246e3(pcVar6,uVar7);
  local_78 = local_48;
  local_88 = local_58;
  uStack_84 = uStack_54;
  uStack_80 = (undefined4)uStack_50;
  uStack_7c = uStack_50._4_4_;
  local_98 = local_68;
  uStack_94 = uStack_64;
  uStack_90 = uStack_60;
  uStack_8c = uStack_5c;
  FUN_1401f8a6b(*(undefined8 *)(*plVar8 + 0x18),*(undefined8 *)(*plVar8 + 0x20),&local_68);
  FUN_1401f8c44(&local_d0,lVar3,&local_98);
  if (local_d0 != (undefined *)0xffffffffffffffff) {
    FUN_1400827b6(&local_d0);
  }
  lVar3 = *plVar8;
  LOCK();
  piVar1 = (int *)(lVar3 + 0x60);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  WakeByAddressAll(lVar3 + 0x60);
  param_1[1] = local_f0;
  *param_1 = -1;
  uVar9 = CONCAT44(uStack_8c,uStack_90);
  FUN_1401f8ee9(uVar9,CONCAT44(uStack_84,local_88));
  FUN_1400011d8(CONCAT44(uStack_94,local_98),uVar9,8,0x58);
LAB_14028d1ac:
  FUN_1400011d8(*param_4,param_4[1],1,1);
  FUN_14007ea27(param_2);
  return;
}


