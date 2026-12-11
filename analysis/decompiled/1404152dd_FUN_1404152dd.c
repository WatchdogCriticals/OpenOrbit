// FUN_1404152dd @ 1404152dd size=680

void FUN_1404152dd(longlong *param_1,byte *param_2,longlong param_3)

{
  undefined4 *puVar1;
  void *_Size;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  byte bVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_110;
  longlong lStack_108;
  longlong local_100;
  byte *local_f8;
  void *local_f0;
  longlong local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  longlong local_90;
  longlong lStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  longlong lStack_50;
  
  lVar9 = 0;
  local_110 = 0;
  lStack_108 = 8;
  local_100 = 0;
  local_f0 = *(void **)(param_2 + 8);
  _Size = *(void **)(param_2 + 0x10);
  bVar5 = 1;
  lVar7 = 8;
  local_f8 = param_2;
  do {
    lVar8 = local_100;
    if (*(longlong *)(param_3 + 0x10) == *(longlong *)(param_3 + 8)) {
      FUN_140415585(param_3);
      lVar7 = lStack_108;
      if ((bVar5 & *local_f8) == 0) {
        lVar9 = *(longlong *)local_f8;
        lVar8 = *(longlong *)(local_f8 + 8);
        lVar7 = *(longlong *)(local_f8 + 0x10);
        *param_1 = -0x7fffffffffffffe3;
        param_1[1] = lVar9;
        param_1[2] = lVar8;
        param_1[3] = lVar7;
        param_1[4] = local_110;
        param_1[5] = lStack_108;
        param_1[6] = local_100;
        return;
      }
      *param_1 = -1;
      if (lVar8 != 0) {
        puVar6 = (undefined8 *)(lStack_108 + 8);
        do {
          FUN_1400011d8(puVar6[-1],*puVar6,8,8);
          puVar6 = puVar6 + 3;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
LAB_140415559:
      FUN_1400011d8(local_110,lVar7,8,0x18);
      return;
    }
    FUN_14040bb1f(&local_b8,param_3,6);
    pvVar3 = local_a8;
    pvVar2 = local_b0;
    if (local_b8 != -1) {
      local_58 = local_90;
      lStack_50 = lStack_88;
      local_68 = (undefined4)local_a0;
      uStack_64 = local_a0._4_4_;
      uStack_60 = uStack_98;
      uStack_5c = uStack_94;
      param_1[5] = local_90;
      param_1[6] = lStack_88;
      *(undefined4 *)(param_1 + 3) = (undefined4)local_a0;
      *(undefined4 *)((longlong)param_1 + 0x1c) = local_a0._4_4_;
      *(undefined4 *)(param_1 + 4) = uStack_98;
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_94;
      *param_1 = local_b8;
      param_1[1] = (longlong)local_b0;
      param_1[2] = (longlong)local_a8;
LAB_140415522:
      FUN_140415585(param_3);
      lVar7 = lStack_108;
      if (lVar8 != 0) {
        puVar6 = (undefined8 *)(lStack_108 + 8);
        do {
          FUN_1400011d8(puVar6[-1],*puVar6,8,8);
          puVar6 = puVar6 + 3;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      goto LAB_140415559;
    }
    if ((_Size == local_a8) && (iVar4 = memcmp(local_f0,local_b0,(size_t)_Size), iVar4 == 0)) {
      *param_1 = -1;
      goto LAB_140415522;
    }
    local_b8 = 0;
    local_a8 = pvVar2;
    local_a0 = pvVar3;
    uStack_98 = CONCAT31(uStack_98._1_3_,1);
    FUN_14041433a(&local_80,&local_b8);
    if (lVar8 == local_110) {
      FUN_140300f0c(&local_110);
      lVar7 = lStack_108;
    }
    *(undefined8 *)(lVar7 + 0x10 + lVar9) = local_70;
    puVar1 = (undefined4 *)(lVar7 + lVar9);
    *puVar1 = local_80;
    puVar1[1] = uStack_7c;
    puVar1[2] = uStack_78;
    puVar1[3] = uStack_74;
    local_100 = lVar8 + 1;
    lVar9 = lVar9 + 0x18;
    bVar5 = 0;
  } while( true );
}


