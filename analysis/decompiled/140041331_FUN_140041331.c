// FUN_140041331 @ 140041331 size=337

void FUN_140041331(longlong param_1,undefined4 *param_2)

{
  ulonglong *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48;
  
  local_b8 = *param_2;
  uStack_b4 = param_2[1];
  uStack_b0 = param_2[2];
  uStack_ac = param_2[3];
  local_a8 = param_2[4];
  uStack_a4 = param_2[5];
  uStack_a0 = param_2[6];
  uStack_9c = param_2[7];
  local_98 = param_2[8];
  uStack_94 = param_2[9];
  uStack_90 = (undefined4)*(longlong *)(param_2 + 10);
  uStack_8c = param_2[0xb];
  local_88 = *(longlong *)(param_2 + 0xc);
  uVar3 = FUN_140041482(local_b8,local_88 - *(longlong *)(param_2 + 10));
  FUN_14003b3a2(uVar3);
  puVar1 = (ulonglong *)(param_1 + 0xf0);
  uVar7 = *(ulonglong *)(param_1 + 0xf0);
  if (uVar7 < 0x3c) {
    lVar5 = param_1 + 4;
    uVar6 = 0x3b;
    puVar4 = puVar1;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x10);
    puVar4 = (ulonglong *)(param_1 + 8);
    uVar6 = uVar7;
    uVar7 = *(ulonglong *)(param_1 + 8);
  }
  if (uVar7 < uVar6) {
    do {
      iVar2 = FUN_1400414ed(&local_b8);
      if (iVar2 == -1) {
        *puVar4 = uVar7;
        return;
      }
      *(int *)(lVar5 + uVar7 * 4) = iVar2;
      uVar7 = uVar7 + 1;
    } while (uVar6 != uVar7);
    uVar7 = uVar6;
  }
  *puVar4 = uVar7;
  local_48 = local_88;
  local_68 = CONCAT44(uStack_a4,local_a8);
  uStack_60 = CONCAT44(uStack_9c,uStack_a0);
  local_58 = CONCAT44(uStack_94,local_98);
  uStack_50 = CONCAT44(uStack_8c,uStack_90);
  local_78 = local_b8;
  uStack_74 = uStack_b4;
  uStack_70 = uStack_b0;
  uStack_6c = uStack_ac;
  while (iVar2 = FUN_1400414ed(&local_78), iVar2 != -1) {
    uVar7 = *puVar1;
    if (uVar7 < 0x3c) {
      puVar4 = puVar1;
      lVar5 = param_1 + 4;
      if (uVar7 == 0x3b) {
        FUN_14046db47(param_1);
        uVar7 = *(ulonglong *)(param_1 + 8);
        lVar5 = *(longlong *)(param_1 + 0x10);
        puVar4 = (ulonglong *)(param_1 + 8);
      }
      *(int *)(lVar5 + uVar7 * 4) = iVar2;
      *puVar4 = *puVar4 + 1;
    }
    else {
      uVar6 = *(ulonglong *)(param_1 + 8);
      if (uVar6 == uVar7) {
        FUN_14046db47(param_1);
        uVar6 = *(ulonglong *)(param_1 + 8);
      }
      *(int *)(*(longlong *)(param_1 + 0x10) + uVar6 * 4) = iVar2;
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
    }
  }
  return;
}


