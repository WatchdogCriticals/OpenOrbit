// FUN_140321f1c @ 140321f1c size=693

void FUN_140321f1c(longlong *param_1,undefined8 param_2)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  longlong lVar5;
  ushort uVar6;
  undefined8 uVar7;
  ushort *puVar8;
  longlong lVar9;
  undefined1 *puVar10;
  longlong lVar11;
  char *pcVar12;
  undefined2 local_f0;
  undefined1 local_ee [30];
  undefined8 local_d0;
  ushort local_c0;
  undefined1 local_be [30];
  undefined1 *local_a0;
  ushort *local_98;
  undefined1 *local_90;
  ushort *local_88;
  longlong local_80;
  longlong local_78;
  undefined1 local_70 [32];
  undefined8 local_50;
  
  local_f0 = CONCAT11(local_f0._1_1_,0x1d);
  FUN_14031f7ea(local_70,&local_f0,param_2);
  pcVar12 = "\"";
  if (param_1[3] != -1) {
    pcVar12 = (char *)param_1[4];
  }
  lVar11 = 0x10;
  if (param_1[3] != -1) {
    lVar11 = param_1[5] << 2;
  }
  if (lVar11 != 0) {
    local_78 = param_1[6];
    local_98 = (ushort *)param_1[7];
    sVar1 = *(short *)((longlong)param_1 + 0x4c);
    uVar2 = *(undefined2 *)((longlong)param_1 + 0x4e);
    local_80 = *param_1;
    local_88 = (ushort *)param_1[1];
    lVar5 = param_1[9];
    local_a0 = (undefined1 *)(param_1[8] + (longlong)local_98);
    uVar4 = (ushort)param_1[2];
    local_90 = (undefined1 *)(param_1[2] + (longlong)local_88);
    uVar3 = *(undefined2 *)((longlong)param_1 + 0x4a);
    lVar9 = 0;
    do {
      uVar6 = *(ushort *)(pcVar12 + lVar9);
      if (uVar6 < 0x22) {
        if (uVar6 == 0x1a) {
          if ((short)lVar5 != -1) {
            local_f0 = 0x2b00;
            FUN_140348900(local_50,&local_f0,local_ee);
            local_c0 = CONCAT11(local_c0._1_1_,0x1d);
            FUN_14031f7ea(&local_f0,&local_c0,local_50);
            FUN_140321688((short)lVar5,uVar3,local_d0);
LAB_14032219a:
            FUN_1403215bc(&local_f0);
          }
        }
        else if ((uVar6 == 0x1b) && (local_80 != -1)) {
          local_f0 = 0x2c00;
          FUN_140348900(local_50,&local_f0,local_ee);
          local_c0 = CONCAT11(local_c0._1_1_,0x1d);
          FUN_14031f7ea(&local_f0,&local_c0,local_50);
          uVar7 = local_d0;
          local_c0 = uVar4 << 8 | uVar4 >> 8;
          FUN_140348900(local_d0,&local_c0,local_be);
          puVar8 = local_88;
          puVar10 = local_90;
          goto LAB_140322195;
        }
      }
      else if (uVar6 == 0x22) {
        if (sVar1 != -1) {
          local_f0 = 0x3300;
          FUN_140348900(local_50,&local_f0,local_ee);
          local_c0 = CONCAT11(local_c0._1_1_,0x1d);
          FUN_14031f7ea(&local_f0,&local_c0,local_50);
          uVar7 = local_d0;
          uVar6 = FUN_1402fd040(sVar1,uVar2);
          local_c0 = uVar6 << 8 | uVar6 >> 8;
          puVar10 = local_be;
          puVar8 = &local_c0;
          goto LAB_140322195;
        }
      }
      else if ((uVar6 == 0x29) && (local_78 != -2)) {
        local_f0 = 0xdfe;
        FUN_140348900(local_50,&local_f0,local_ee);
        local_c0 = CONCAT11(local_c0._1_1_,0x1d);
        FUN_14031f7ea(&local_f0,&local_c0,local_50);
        uVar7 = local_d0;
        puVar8 = local_98;
        puVar10 = local_a0;
LAB_140322195:
        FUN_140348900(uVar7,puVar8,puVar10);
        goto LAB_14032219a;
      }
      lVar9 = lVar9 + 4;
    } while (lVar11 != lVar9);
  }
  FUN_1403215bc(local_70);
  return;
}


