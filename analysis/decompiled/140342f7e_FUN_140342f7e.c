// FUN_140342f7e @ 140342f7e size=1190

void FUN_140342f7e(undefined8 *param_1,undefined8 param_2,char param_3,byte param_4)

{
  undefined *puVar1;
  undefined1 uVar2;
  char *pcVar3;
  ushort uVar4;
  longlong lVar5;
  undefined *puVar6;
  undefined *puVar7;
  ushort uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined *puVar13;
  ulonglong uVar14;
  ushort uVar15;
  byte bVar16;
  undefined *local_f0;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined *local_c8;
  ulonglong local_98;
  undefined *local_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  int local_60 [2];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *local_48;
  
  if (param_3 == '\0') {
    FUN_140318c03(&local_88,param_2);
    puVar7 = puStack_70;
    puVar13 = local_78;
    puVar6 = puStack_80;
    if ((int)local_88 == 1) {
      uStack_d0 = local_78;
      local_c8 = puStack_70;
      puVar7 = (undefined *)((ulonglong)local_78 & 0xffffffff);
      puVar13 = puStack_80;
    }
    else {
      local_f0 = local_78;
      FUN_140318c03(&local_88,param_2);
      puVar1 = puStack_70;
      if ((int)local_88 == 1) {
        local_d8 = puStack_80;
        uStack_d0 = local_78;
        local_c8 = puStack_70;
        local_e0 = 0xffffffffffffffff;
        FUN_1400011d8(puVar6,puVar13,1,1);
        puVar7 = (undefined *)((ulonglong)local_78 & 0xffffffff);
        puVar13 = puStack_80;
      }
      else {
        local_90 = local_78;
        FUN_140318c03(local_60,param_2);
        if (local_60[0] == 1) {
          local_c8 = local_48;
          local_d8 = (undefined *)CONCAT44(uStack_54,local_58);
          uStack_d0 = (undefined *)CONCAT44(uStack_4c,uStack_50);
          local_e0 = 0xffffffffffffffff;
          FUN_1400011d8(puStack_80,local_90,1,1);
          FUN_1400011d8(puVar6,puVar13,1,1);
          puVar7 = (undefined *)((ulonglong)uStack_d0 & 0xff);
          puVar13 = local_d8;
        }
        else {
          local_78 = (undefined *)CONCAT44(uStack_4c,uStack_50);
          uStack_d0 = puVar7;
          local_c8 = puStack_80;
          if (puVar6 != (undefined *)0xffffffffffffffff) {
            local_98 = (ulonglong)local_90 >> 0x30;
            uVar11 = (undefined1)((ulonglong)local_90 >> 0x28);
            uVar10 = (undefined1)((ulonglong)local_90 >> 0x20);
            uVar15 = (ushort)((ulonglong)local_90 >> 0x10);
            uVar2 = (undefined1)((ulonglong)puVar7 >> 0x38);
            bVar16 = (byte)((ulonglong)puVar7 >> 0x30);
            uVar4 = (ushort)((ulonglong)puVar7 >> 0x20);
            local_e0._2_2_ = (ushort)((ulonglong)puVar7 >> 0x10);
            param_4 = (byte)((ulonglong)puVar7 >> 8);
            puStack_70 = local_48;
            local_88 = puVar1;
            puStack_80 = (undefined *)CONCAT44(uStack_54,local_58);
LAB_1403433c3:
            *param_1 = puVar6;
            param_1[1] = local_f0;
            *(char *)(param_1 + 2) = (char)puVar7;
            *(byte *)((longlong)param_1 + 0x11) = param_4;
            *(ushort *)((longlong)param_1 + 0x12) = local_e0._2_2_;
            *(ushort *)((longlong)param_1 + 0x14) = uVar4;
            *(byte *)((longlong)param_1 + 0x16) = bVar16;
            *(undefined1 *)((longlong)param_1 + 0x17) = uVar2;
            param_1[3] = local_c8;
            *(short *)(param_1 + 4) = (short)local_90;
            *(ushort *)((longlong)param_1 + 0x22) = uVar15;
            *(undefined1 *)((longlong)param_1 + 0x24) = uVar10;
            *(undefined1 *)((longlong)param_1 + 0x25) = uVar11;
            *(short *)((longlong)param_1 + 0x26) = (short)local_98;
            param_1[5] = local_88;
            param_1[6] = puStack_80;
            param_1[7] = local_78;
            param_1[8] = puStack_70;
            return;
          }
        }
      }
    }
    *(char *)(param_1 + 2) = (char)puVar7;
    *(undefined1 *)((longlong)param_1 + 0x11) = uStack_d0._1_1_;
    *(undefined4 *)((longlong)param_1 + 0x12) = uStack_d0._2_4_;
    *(undefined2 *)((longlong)param_1 + 0x16) = uStack_d0._6_2_;
    param_1[3] = local_c8;
    param_1[1] = puVar13;
    goto LAB_140343318;
  }
  lVar5 = 1;
  pcVar3 = (char *)FUN_140312e79(param_2);
  bVar16 = pcVar3 != (char *)0x0;
  uVar4 = (ushort)CONCAT71((int7)((ulonglong)lVar5 >> 8),lVar5 == 1 && (bool)bVar16);
  uVar8 = 0xb;
  puVar13 = &DAT_140554398;
  if (lVar5 == 1 && (bool)bVar16) {
    if (*pcVar3 != '\x03') {
      local_e0._0_1_ = '\x13';
      goto LAB_1403430ed;
    }
    FUN_14031a179(&local_e0,param_2);
    uVar8 = local_e0._2_2_;
    uVar15 = local_e0._4_2_;
    if ((char)local_e0 == -1) {
      puVar13 = (undefined *)(ulonglong)local_e0._2_2_;
      FUN_14031b705(&local_e0,param_2);
      pcVar3 = (char *)(ulonglong)local_d8._7_1_;
      if ((char)local_e0 == '\0') {
        pcVar3 = (char *)((ulonglong)uStack_d0 >> 0x38);
        uVar2 = (undefined1)((ulonglong)uStack_d0 >> 0x38);
        bVar16 = (byte)((ulonglong)uStack_d0 >> 0x30);
        uVar4 = (ushort)((ulonglong)uStack_d0 >> 0x20);
        local_e0._2_2_ = (ushort)((ulonglong)uStack_d0 >> 0x10);
        param_4 = (byte)((ulonglong)uStack_d0 >> 8);
        uVar14 = (ulonglong)local_d8._1_1_ * 0x100 + ((ulonglong)local_d8 & 0xff);
        local_98 = (ulonglong)local_d8._4_2_ << 0x20 | (ulonglong)local_d8._2_2_ << 0x10 | uVar14;
        local_f0 = (undefined *)
                   ((ulonglong)local_d8._7_1_ << 0x38 | (ulonglong)local_d8._6_1_ << 0x30 | local_98
                   );
        puVar6 = (undefined *)0xffffffffffffffff;
        uVar10 = 2;
        uVar9 = 2;
        local_e0._0_1_ = (char)uStack_d0;
        uVar12 = 3;
        uVar11 = 3;
        puVar7 = uStack_d0;
        local_90 = puVar13;
        puVar13 = local_c8;
        if (local_f0 != (undefined *)0xffffffffffffffff) goto LAB_1403433c3;
      }
      else {
        uVar8 = (ushort)local_c8;
        uVar15 = (ushort)((ulonglong)local_c8 >> 0x10);
        uVar9 = (undefined1)((ulonglong)local_c8 >> 0x20);
        uVar12 = (undefined1)((ulonglong)local_c8 >> 0x28);
        uVar14 = (ulonglong)local_c8 >> 0x30;
        puVar13 = uStack_d0;
        local_e0._0_1_ = (char)local_d8;
        param_4 = local_d8._1_1_;
        local_e0._2_2_ = local_d8._2_2_;
        uVar4 = local_d8._4_2_;
        bVar16 = local_d8._6_1_;
      }
    }
    else {
      pcVar3 = (char *)(local_e0 >> 0x38);
      uVar14 = (ulonglong)uStack_d0 >> 0x30;
      puVar13 = local_d8;
      param_4 = local_e0._1_1_;
      uVar4 = local_e0._4_2_;
      bVar16 = local_e0._6_1_;
      uVar8 = (ushort)uStack_d0;
      uVar15 = uStack_d0._2_2_;
      uVar9 = uStack_d0._4_1_;
      uVar12 = uStack_d0._5_1_;
    }
  }
  else {
    local_e0._0_1_ = '\f';
LAB_1403430ed:
    uVar15 = 0;
    uVar9 = 0;
    uVar12 = 0;
    uVar14 = 0;
    local_e0._2_2_ = 0;
  }
  *(char *)(param_1 + 1) = (char)local_e0;
  *(byte *)((longlong)param_1 + 9) = param_4;
  *(ushort *)((longlong)param_1 + 10) = local_e0._2_2_;
  *(ushort *)((longlong)param_1 + 0xc) = uVar4;
  *(byte *)((longlong)param_1 + 0xe) = bVar16;
  *(char *)((longlong)param_1 + 0xf) = (char)pcVar3;
  param_1[2] = puVar13;
  *(ushort *)(param_1 + 3) = uVar8;
  *(ushort *)((longlong)param_1 + 0x1a) = uVar15;
  *(undefined1 *)((longlong)param_1 + 0x1c) = uVar9;
  *(undefined1 *)((longlong)param_1 + 0x1d) = uVar12;
  *(short *)((longlong)param_1 + 0x1e) = (short)uVar14;
LAB_140343318:
  *param_1 = 0xfffffffffffffffe;
  return;
}


