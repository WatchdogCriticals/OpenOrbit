// FUN_14031691d @ 14031691d size=1353

void FUN_14031691d(undefined8 *param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  int iVar8;
  uint *puVar9;
  ushort *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  int *piVar13;
  longlong lVar14;
  char *pcVar15;
  int *piVar16;
  int *piVar17;
  longlong local_f8;
  undefined8 local_f0;
  int *local_e8;
  int *local_e0;
  undefined8 local_d8;
  uint local_cc;
  int *local_c8;
  longlong *local_c0;
  int *local_b8;
  undefined8 local_b0;
  undefined8 local_a8 [2];
  undefined8 local_98;
  longlong local_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined7 uStack_68;
  int local_60 [2];
  char local_58;
  undefined4 local_57;
  undefined4 uStack_53;
  undefined4 uStack_4f;
  undefined4 uStack_4b;
  undefined7 uStack_47;
  
  lVar12 = 4;
  puVar9 = (uint *)FUN_140312e79(param_2);
  if (puVar9 != (uint *)0x0 && lVar12 == 4) {
    uVar1 = *puVar9;
    lVar12 = 4;
    puVar9 = (uint *)FUN_140312e79(param_2);
    if (puVar9 != (uint *)0x0 && lVar12 == 4) {
      uVar2 = *puVar9;
      FUN_140318186(&local_f0,param_2);
      piVar16 = local_e0;
      piVar13 = local_e8;
      if ((int)local_f0 == 1) {
        param_1[1] = local_e8;
        param_1[2] = local_e0;
        param_1[3] = local_d8;
        goto LAB_1403169bd;
      }
      piVar17 = local_60;
      FUN_140318c03(piVar17,param_2);
      pcVar15 = (char *)(ulonglong)CONCAT31((int3)(uVar2 >> 8),local_58);
      if (local_60[0] == 1) {
        piVar17 = (int *)&DAT_00000015;
        if (local_58 != '\x17') {
          uStack_68 = uStack_47;
          local_78 = CONCAT44(uStack_53,local_57);
          uStack_70 = uStack_4f;
          uStack_6c = uStack_4b;
          piVar17 = (int *)pcVar15;
        }
        param_1[3] = CONCAT71(uStack_68,uStack_6c._3_1_);
        *(undefined4 *)((longlong)param_1 + 9) = (undefined4)local_78;
        *(undefined4 *)((longlong)param_1 + 0xd) = local_78._4_4_;
        *(undefined4 *)((longlong)param_1 + 0x11) = uStack_70;
        *(undefined4 *)((longlong)param_1 + 0x15) = uStack_6c;
        *(char *)(param_1 + 1) = (char)piVar17;
        *param_1 = 0xffffffffffffffff;
        goto LAB_140316de7;
      }
      local_c0 = (longlong *)FUN_140361f10(0,0x28);
      if (local_c0 == (longlong *)0x0) {
        FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      *local_c0 = 1;
      local_c0[1] = 1;
      *(char *)(local_c0 + 2) = local_58;
      *(undefined4 *)((longlong)local_c0 + 0x11) = local_57;
      *(undefined4 *)((longlong)local_c0 + 0x15) = uStack_53;
      *(undefined4 *)((longlong)local_c0 + 0x19) = uStack_4f;
      *(undefined4 *)((longlong)local_c0 + 0x1d) = uStack_4b;
      local_c0[4] = CONCAT71(uStack_47,uStack_4b._3_1_);
      local_a8[0] = 0;
      local_98 = 0;
      lVar12 = 2;
      puVar10 = (ushort *)FUN_140312e79(param_2);
      local_b8 = piVar13;
      if (lVar12 == 2 && puVar10 != (ushort *)0x0) {
        uVar11 = (ulonglong)(ushort)(*puVar10 << 8 | *puVar10 >> 8);
        lVar12 = FUN_140312e79(param_2);
        if (lVar12 == 0) {
          cVar7 = '\v';
          piVar17 = (int *)0x0;
          goto LAB_140316d88;
        }
        local_b0 = local_d8;
        local_80 = 0;
        local_f8 = 0;
        local_90 = lVar12;
        local_88 = uVar11;
        do {
          if (local_88 <= local_80) {
            param_2 = local_f8 << 0x20;
            pcVar15 = (char *)(ulonglong)local_cc;
            FUN_1403049eb(local_a8);
            goto LAB_140316e1d;
          }
          FUN_140318265(&local_f0,&local_90);
          uVar5 = local_f0._2_2_;
          uVar6 = local_f0._4_2_;
          if ((char)local_f0 == -1) {
            lVar12 = 2;
            puVar10 = (ushort *)FUN_140312e79(&local_90);
            if (puVar10 == (ushort *)0x0 || lVar12 != 2) {
              param_2 = param_2 & 0xffffffffffffff00 | 0xc;
              piVar17 = (int *)0x3;
              pcVar15 = "u16";
            }
            else {
              piVar13 = (int *)(ulonglong)(ushort)(*puVar10 << 8 | *puVar10 >> 8);
              uVar11 = FUN_140312e79(&local_90);
              if (uVar11 == 0) {
                param_2 = 0xb;
                piVar17 = (int *)0x0;
              }
              else {
                local_e0 = (int *)0x0;
                local_c8 = piVar16;
                local_f0 = uVar11;
                local_e8 = piVar13;
                if (uVar5 == 0x19) {
                  lVar12 = 0x18;
                  if (local_f8 == 0) {
                    lVar14 = 4;
                    puVar9 = (uint *)FUN_140312e79(&local_f0);
                    lVar12 = 0xc;
                    if (puVar9 != (uint *)0x0 && lVar14 == 4) {
                      uVar3 = *puVar9;
                      local_cc = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 |
                                 uVar3 << 0x18;
                      local_f8 = 1;
                      if (local_e8 <= local_e0) goto LAB_140316d10;
                      param_2 = param_2 & 0xffffffffffffff00 | 0xf;
                      local_f8 = 1;
                      piVar17 = (int *)&DAT_0000001a;
                      pcVar15 = &DAT_14054fe13;
                      goto LAB_140316d46;
                    }
                  }
                  param_2 = (param_2 & 0xffffffff0000ff00) + lVar12 + 0x2a0000;
                  piVar17 = (int *)0x3;
                  pcVar15 = "u32";
                }
                else {
                  iVar8 = FUN_1403031bd(uVar5,uVar6);
                  cVar7 = FUN_140318848(local_a8,iVar8);
                  if (cVar7 == '\0') {
LAB_140316d10:
                    param_2 = (param_2 & 0xffff00000000ff00 | (ulonglong)uVar5 << 0x10) +
                              ((ulonglong)uVar6 << 0x20) + 0xff;
                    piVar16 = local_c8;
                  }
                  else {
                    param_2 = (param_2 & 0xffffffff0000ff00) + (ulonglong)(uint)(iVar8 << 0x10) +
                              0x18;
                    piVar16 = local_c8;
                  }
                }
              }
            }
          }
          else {
            pcVar15 = (char *)local_e8;
            piVar17 = local_e0;
            param_2 = local_f0;
          }
LAB_140316d46:
          cVar7 = (char)param_2;
        } while (cVar7 == -1);
        FUN_1403049eb(local_a8);
        if (cVar7 == -1) {
LAB_140316e1d:
          *param_1 = local_b8;
          param_1[1] = piVar16;
          param_1[2] = local_b0;
          *(int *)(param_1 + 3) = (int)(param_2 >> 0x20);
          *(int *)((longlong)param_1 + 0x1c) = (int)pcVar15;
          param_1[4] = local_c0;
          *(uint *)(param_1 + 5) =
               uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
          *(uint *)((longlong)param_1 + 0x2c) =
               uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
          return;
        }
      }
      else {
        cVar7 = '\f';
        piVar17 = (int *)0x3;
LAB_140316d88:
        param_2 = 0;
        FUN_1403049eb(local_a8);
        pcVar15 = "u16";
      }
      piVar13 = local_b8;
      *(char *)((longlong)param_1 + 0xb) = (char)(param_2 >> 0x18);
      *(short *)((longlong)param_1 + 9) = (short)(param_2 >> 8);
      *(int *)((longlong)param_1 + 0x14) = (int)((ulonglong)pcVar15 >> 0x20);
      param_1[3] = piVar17;
      *(char *)(param_1 + 1) = cVar7;
      *(int *)((longlong)param_1 + 0xc) = (int)(param_2 >> 0x20);
      *(int *)(param_1 + 2) = (int)pcVar15;
      *param_1 = 0xffffffffffffffff;
      LOCK();
      *local_c0 = *local_c0 + -1;
      UNLOCK();
      if (*local_c0 == 0) {
        FUN_14002322d();
      }
LAB_140316de7:
      FUN_1400011d8(piVar13,piVar16,1,1);
      return;
    }
  }
  *(undefined1 *)(param_1 + 1) = 0xc;
  param_1[2] = "u32";
  param_1[3] = 3;
LAB_1403169bd:
  *param_1 = 0xffffffffffffffff;
  return;
}


