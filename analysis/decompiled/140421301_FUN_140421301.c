// FUN_140421301 @ 140421301 size=449

void FUN_140421301(undefined4 *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 *local_e8;
  undefined4 *puStack_e0;
  longlong local_d8;
  undefined4 *puStack_d0;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  longlong local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  local_c0 = &local_b8;
  local_b8 = CONCAT31(local_b8._1_3_,0xff);
  puVar3 = (undefined4 *)*param_2;
  puVar5 = (undefined4 *)param_2[1];
  local_d8 = param_2[2];
  puVar2 = (undefined4 *)param_2[3];
  puVar1 = (undefined4 *)param_2[4];
  puVar4 = puVar3;
  local_c8 = puVar1;
  local_98 = local_d8;
  if (puVar5 != puVar2) {
    local_e8 = puVar3;
    puStack_e0 = puVar5;
    puStack_d0 = puVar2;
    do {
      local_68 = *puVar5;
      uStack_64 = puVar5[1];
      uStack_60 = puVar5[2];
      uStack_5c = puVar5[3];
      local_58 = puVar5[4];
      uStack_54 = puVar5[5];
      uStack_50 = puVar5[6];
      uStack_4c = puVar5[7];
      puVar5 = puVar5 + 8;
      FUN_14042150d(&local_90,&local_68,*puVar1);
      if (local_90 == 1) {
        if ((char)local_b8 != -1) {
          FUN_140420b76(&local_b8);
        }
        local_a8 = local_78;
        uStack_a0 = uStack_70;
        local_b8 = (undefined4)uStack_88;
        uStack_b4 = uStack_88._4_4_;
        uStack_b0 = (undefined4)uStack_80;
        uStack_ac = uStack_80._4_4_;
        break;
      }
      *(undefined8 *)(puVar4 + 4) = local_78;
      *(undefined8 *)(puVar4 + 6) = uStack_70;
      *puVar4 = (undefined4)uStack_88;
      puVar4[1] = uStack_88._4_4_;
      puVar4[2] = (undefined4)uStack_80;
      puVar4[3] = uStack_80._4_4_;
      puVar4 = puVar4 + 8;
    } while (puVar5 != puVar2);
  }
  local_d8 = 0;
  local_e8 = (undefined4 *)0x8;
  puStack_e0 = (undefined4 *)0x8;
  puStack_d0 = (undefined4 *)0x8;
  if ((longlong)puVar2 - (longlong)puVar5 != 0) {
    uVar6 = (ulonglong)((longlong)puVar2 - (longlong)puVar5) >> 5;
    do {
      FUN_140421266(puVar5);
      puVar5 = puVar5 + 8;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  local_90 = local_98;
  uStack_88 = puVar3;
  uStack_80 = (ulonglong)((longlong)puVar4 - (longlong)puVar3) >> 5;
  FUN_1404214c2(&local_e8);
  if ((char)local_b8 == -1) {
    *(ulonglong *)(param_1 + 6) = uStack_80;
    *(longlong *)(param_1 + 2) = local_90;
    *(undefined4 **)(param_1 + 4) = uStack_88;
    *(undefined1 *)param_1 = 0xff;
  }
  else {
    param_1[4] = (undefined4)local_a8;
    param_1[5] = local_a8._4_4_;
    param_1[6] = (undefined4)uStack_a0;
    param_1[7] = uStack_a0._4_4_;
    *param_1 = local_b8;
    param_1[1] = uStack_b4;
    param_1[2] = uStack_b0;
    param_1[3] = uStack_ac;
    FUN_140421219(&local_90);
  }
  return;
}


