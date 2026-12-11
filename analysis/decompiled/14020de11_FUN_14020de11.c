// FUN_14020de11 @ 14020de11 size=461

void FUN_14020de11(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong _Size;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 local_b8;
  void *local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  void *local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  void *pvStack_60;
  ulonglong local_58;
  undefined8 uStack_50;
  
  FUN_140001e30(&local_88,param_2[4],param_2[5]);
  FUN_140001e30(&local_68,param_2[-6],param_2[-5]);
  lVar8 = local_78 - local_58;
  if (local_78 < local_58) {
    local_58 = local_78;
  }
  iVar5 = memcmp((void *)CONCAT44(uStack_7c,uStack_80),pvStack_60,local_58);
  if (iVar5 != 0) {
    lVar8 = (longlong)iVar5;
  }
  FUN_1400011d8(local_68,pvStack_60,1,1);
  FUN_1400011d8(CONCAT44(uStack_84,local_88),(void *)CONCAT44(uStack_7c,uStack_80),1,1);
  if (lVar8 < 0) {
    local_68 = *param_2;
    pvStack_60 = (void *)param_2[1];
    local_58 = param_2[2];
    uStack_50 = param_2[3];
    uVar1 = param_2[4];
    uVar2 = param_2[5];
    local_78 = param_2[8];
    uStack_70 = param_2[9];
    local_88 = *(undefined4 *)(param_2 + 6);
    uStack_84 = *(undefined4 *)((longlong)param_2 + 0x34);
    uStack_80 = *(undefined4 *)(param_2 + 7);
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0x3c);
    do {
      puVar9 = param_2;
      param_2 = puVar9 + -10;
      puVar6 = param_2;
      puVar7 = puVar9;
      for (lVar8 = 10; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      if (param_2 == param_1) break;
      FUN_140001e30(&local_b8,uVar1,uVar2);
      FUN_140001e30(&local_a0,puVar9[-0x10],puVar9[-0xf]);
      pvVar4 = local_98;
      pvVar3 = local_b0;
      lVar8 = local_a8 - local_90;
      _Size = local_90;
      if (local_a8 < local_90) {
        _Size = local_a8;
      }
      iVar5 = memcmp(local_b0,local_98,_Size);
      if (iVar5 != 0) {
        lVar8 = (longlong)iVar5;
      }
      FUN_1400011d8(local_a0,pvVar4,1,1);
      FUN_1400011d8(local_b8,pvVar3,1,1);
    } while (lVar8 < 0);
    puVar9[-8] = local_58;
    puVar9[-7] = uStack_50;
    puVar9[-10] = local_68;
    puVar9[-9] = pvStack_60;
    puVar9[-6] = uVar1;
    puVar9[-5] = uVar2;
    puVar9[-4] = CONCAT44(uStack_84,local_88);
    puVar9[-3] = CONCAT44(uStack_7c,uStack_80);
    puVar9[-2] = local_78;
    puVar9[-1] = uStack_70;
  }
  return;
}


