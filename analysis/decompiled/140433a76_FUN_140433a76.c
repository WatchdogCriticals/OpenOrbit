// FUN_140433a76 @ 140433a76 size=857

void FUN_140433a76(int *param_1,ulonglong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  ushort *puVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  ulonglong unaff_R12;
  ushort *unaff_R13;
  ushort *puVar14;
  undefined *puVar15;
  undefined8 local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  ulonglong uStack_130;
  int local_128;
  undefined4 local_124;
  ushort *local_120;
  ulonglong local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  ulonglong local_100;
  ulonglong uStack_f8;
  int local_f0;
  undefined4 local_ec;
  ushort *local_e8;
  ulonglong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  undefined1 local_b8 [120];
  
  uVar9 = *param_2;
  if (uVar9 != 2) {
    do {
      while ((uVar9 & 1) == 0) {
LAB_140433ae9:
        if ((*(char *)((longlong)param_2 + 0x159) == '\x02') ||
           (FUN_1403fde93(&local_f0,param_2 + 0x22), local_f0 == -1)) {
LAB_140433cf0:
          if ((int)param_2[0x11] == 1) {
            uVar9 = param_2[0x12];
            if (param_2[0x13] != uVar9) {
              param_2[0x12] = uVar9 + 1;
              iVar11 = (int)param_2[uVar9 * 7 + 0x14];
              if (iVar11 != -2) {
                lVar6 = uVar9 * 7 + 0x14;
                goto LAB_140433d24;
              }
            }
            param_2[0x11] = 0;
          }
          goto LAB_140433d4c;
        }
        if (local_f0 == 9) {
          unaff_R12 = local_e0;
          if (local_e0 < 2) {
            uVar9 = 0;
            unaff_R13 = local_e8;
LAB_140433bd3:
            FUN_1403fe9ea(local_b8,local_e8,uVar9);
            FUN_1403fde93(&local_128,local_b8);
            if (unaff_R12 == 2) {
              uVar7 = (ushort)(*unaff_R13 << 8 | *unaff_R13 >> 8) == 0x2e2e ^ 9;
              unaff_R12 = 2;
            }
            else if (unaff_R12 == 1) {
              uVar7 = (uint)((byte)*unaff_R13 != 0x2e) * 2 + 7;
              unaff_R12 = 1;
            }
            else {
              uVar7 = 9;
              if (unaff_R12 == 0) goto LAB_140433c6d;
            }
          }
          else {
            puVar8 = local_e8;
            unaff_R13 = local_e8;
            do {
              puVar14 = unaff_R13 + 1;
              if (*(byte *)((longlong)unaff_R13 + 1) != 0x3a) goto LAB_140433bb5;
              if (0x19 < (byte)(((byte)*unaff_R13 & 0xdf) + 0xbf)) goto LAB_140433b75;
              if (unaff_R12 == 2) {
                unaff_R12 = 0;
                unaff_R13 = puVar14;
                goto LAB_140433bb5;
              }
              if ((char)(byte)*puVar14 < -0x40) {
                puVar15 = &DAT_140577430;
                uVar13 = 2;
                uVar9 = unaff_R12;
                goto LAB_140433dae;
              }
              puVar8 = puVar8 + 1;
              unaff_R12 = unaff_R12 - 2;
              unaff_R13 = puVar14;
            } while (1 < unaff_R12);
            unaff_R12 = 1;
LAB_140433b75:
            unaff_R13 = puVar8;
LAB_140433bb5:
            uVar9 = local_e0 - unaff_R12;
            if (uVar9 == 0) {
              uVar9 = 0;
              unaff_R12 = local_e0;
              goto LAB_140433bd3;
            }
            if (uVar9 < local_e0) {
              if ((char)*(byte *)((longlong)local_e8 + uVar9) < -0x40) goto LAB_140433db5;
              goto LAB_140433bd3;
            }
            if (unaff_R12 != 0) {
LAB_140433db5:
              puVar15 = &DAT_140577448;
              uVar13 = 0;
              unaff_R13 = local_e8;
              unaff_R12 = local_e0;
LAB_140433dae:
              FUN_14046c1c0(unaff_R13,unaff_R12,uVar13,uVar9,puVar15);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            FUN_1403fe9ea(local_b8,local_e8,uVar9);
            FUN_1403fde93(&local_128,local_b8);
LAB_140433c6d:
            uVar7 = 0xffffffff;
            unaff_R12 = 0;
          }
          local_148 = CONCAT44(uStack_10c,local_110);
          uStack_140 = CONCAT44(uStack_104,uStack_108);
          local_138 = local_100;
          uStack_130 = uStack_f8;
          puVar8 = local_120;
          uVar9 = local_118;
          iVar11 = local_128;
          uVar12 = local_124;
          if (local_128 == -2) goto LAB_140433cf0;
        }
        else {
          local_138 = local_c8;
          uStack_130 = uStack_c0;
          local_148 = local_d8;
          uStack_140 = uStack_d0;
          uVar7 = 0xffffffff;
          puVar8 = local_e8;
          uVar9 = local_e0;
          iVar11 = local_f0;
          uVar12 = local_ec;
        }
        *param_2 = 1;
        param_2[1] = 0;
        param_2[2] = 2;
        *(int *)(param_2 + 3) = iVar11;
        *(undefined4 *)((longlong)param_2 + 0x1c) = uVar12;
        param_2[4] = (ulonglong)puVar8;
        param_2[5] = uVar9;
        param_2[8] = local_138;
        param_2[9] = uStack_130;
        *(undefined4 *)(param_2 + 6) = (undefined4)local_148;
        *(undefined4 *)((longlong)param_2 + 0x34) = local_148._4_4_;
        *(undefined4 *)(param_2 + 7) = (undefined4)uStack_140;
        *(undefined4 *)((longlong)param_2 + 0x3c) = uStack_140._4_4_;
        *(uint *)(param_2 + 10) = uVar7;
        param_2[0xb] = (ulonglong)unaff_R13;
        param_2[0xc] = unaff_R12;
        uVar9 = 1;
      }
      uVar9 = param_2[1];
      if (param_2[2] == uVar9) {
LAB_140433ae2:
        *param_2 = 0;
        goto LAB_140433ae9;
      }
      param_2[1] = uVar9 + 1;
      iVar11 = (int)param_2[uVar9 * 7 + 3];
      if (iVar11 == -2) goto LAB_140433ae2;
      lVar6 = uVar9 * 7 + 3;
LAB_140433d24:
      puVar10 = param_2 + lVar6;
      if (iVar11 != -1) {
        *param_1 = iVar11;
        uVar13 = *(undefined8 *)((longlong)puVar10 + 0xc);
        uVar2 = *(undefined8 *)((longlong)puVar10 + 0x14);
        uVar3 = *(undefined8 *)((longlong)puVar10 + 0x1c);
        uVar4 = *(undefined8 *)((longlong)puVar10 + 0x24);
        uVar5 = *(undefined8 *)((longlong)puVar10 + 0x2c);
        *(undefined8 *)(param_1 + 1) = *(undefined8 *)((longlong)puVar10 + 4);
        *(undefined8 *)(param_1 + 3) = uVar13;
        *(undefined8 *)(param_1 + 5) = uVar2;
        *(undefined8 *)(param_1 + 7) = uVar3;
        *(undefined8 *)(param_1 + 9) = uVar4;
        *(undefined8 *)(param_1 + 0xb) = uVar5;
        param_1[0xd] = *(int *)((longlong)puVar10 + 0x34);
        return;
      }
      uVar9 = *param_2;
    } while (uVar9 != 2);
  }
LAB_140433d4c:
  *param_1 = -1;
  return;
}


