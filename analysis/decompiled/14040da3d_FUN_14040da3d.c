// FUN_14040da3d @ 14040da3d size=1757

void FUN_14040da3d(longlong *param_1,longlong *param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  code *pcVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  byte bVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong local_140;
  ulonglong local_138;
  ulonglong local_130;
  longlong local_128;
  ulonglong local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  longlong local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  longlong local_d0;
  longlong lStack_c8;
  longlong local_c0;
  ulonglong local_b8;
  longlong local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong local_a0;
  longlong lStack_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  longlong local_78;
  undefined1 local_70;
  undefined4 local_6f;
  undefined2 local_6b;
  undefined1 local_69;
  ulonglong local_68;
  
  uVar4 = param_2[1];
  uVar12 = param_2[2];
  if (uVar12 < uVar4) {
    lVar10 = *param_2;
    bVar1 = *(byte *)(lVar10 + uVar12);
    uStack_a8 = CONCAT31(uStack_a8._1_3_,0x12);
    local_b0 = -0x7fffffffffffffe1;
    param_2[2] = uVar12 + 1;
    param_4 = 0x800000000000001f;
    if (((~bVar1 & 0x1f) == 0) || (uVar4 <= uVar12 + 1)) goto LAB_14040db65;
    uVar11 = uVar12 + 2;
    param_2[2] = uVar11;
    bVar9 = *(byte *)(lVar10 + 1 + uVar12);
    if ((char)bVar9 < '\0') {
      uVar13 = (ulonglong)(bVar9 - 0x81);
      param_4 = uVar13;
      if (bVar9 - 0x81 < 4) {
        param_4 = (longlong)&switchD_14040dc0e::switchdataD_140587cb4 +
                  (longlong)(int)(&switchD_14040dc0e::switchdataD_140587cb4)[uVar13];
        switch(uVar13) {
        case 0:
          if (uVar11 < uVar4) {
            uVar11 = uVar12 + 3;
            param_2[2] = uVar11;
            bVar9 = *(byte *)(lVar10 + 2 + uVar12);
            if ((char)bVar9 < '\0') goto LAB_14040dabd;
          }
          break;
        case 1:
          if ((uVar11 < uVar4) && (param_2[2] = uVar12 + 3, uVar12 + 3 < uVar4)) {
            bVar9 = *(byte *)(lVar10 + 2 + uVar12);
            uVar11 = uVar12 + 4;
            param_2[2] = uVar11;
            param_4 = 0;
            if (bVar9 != 0) {
              uVar12 = (ulonglong)*(byte *)(lVar10 + 3 + uVar12);
              param_4 = (ulonglong)bVar9 << 8;
LAB_14040de25:
              param_4 = param_4 | uVar12;
              if ((uint)param_4 < 0xffff) goto LAB_14040dac1;
            }
          }
          break;
        case 2:
          if ((uVar11 < uVar4) && (param_2[2] = uVar12 + 3, uVar12 + 3 < uVar4)) {
            bVar9 = *(byte *)(lVar10 + 2 + uVar12);
            param_2[2] = uVar12 + 4;
            if (uVar12 + 4 < uVar4) {
              bVar2 = *(byte *)(lVar10 + 3 + uVar12);
              param_4 = (ulonglong)bVar2;
              uVar11 = uVar12 + 5;
              param_2[2] = uVar11;
              if (bVar9 != 0) {
                uVar12 = (ulonglong)*(byte *)(lVar10 + 4 + uVar12);
                param_4 = (ulonglong)((uint)bVar2 << 8 | (uint)bVar9 << 0x10);
                goto LAB_14040de25;
              }
            }
          }
          break;
        case 3:
          if ((uVar11 < uVar4) && (param_2[2] = uVar12 + 3, uVar12 + 3 < uVar4)) {
            bVar9 = *(byte *)(lVar10 + 2 + uVar12);
            param_2[2] = uVar12 + 4;
            if (uVar12 + 4 < uVar4) {
              bVar2 = *(byte *)(lVar10 + 3 + uVar12);
              param_2[2] = uVar12 + 5;
              if (uVar12 + 5 < uVar4) {
                bVar3 = *(byte *)(lVar10 + 4 + uVar12);
                param_4 = (ulonglong)bVar3;
                uVar11 = uVar12 + 6;
                param_2[2] = uVar11;
                if (bVar9 != 0) {
                  uVar12 = (ulonglong)*(byte *)(lVar10 + 5 + uVar12);
                  param_4 = (ulonglong)
                            ((uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar9 << 0x18);
                  goto LAB_14040de25;
                }
              }
            }
          }
        }
      }
      goto LAB_14040db65;
    }
LAB_14040dabd:
    param_4 = (ulonglong)bVar9;
LAB_14040dac1:
    if (!(bool)(~CARRY8(param_4,uVar11) & param_4 + uVar11 <= uVar4)) goto LAB_14040db65;
    param_2[2] = param_4 + uVar11;
    if ((byte)(bVar1 - 0x17) < 2) {
      local_140 = lVar10 + uVar11;
      local_130 = 0;
      local_138 = param_4;
      if (bVar1 == 0x17) {
        FUN_14040e11a(&local_128,&local_140,0,99);
        if (local_128 != -1) goto LAB_14040dcb2;
        lVar10 = 2000;
        if (0x31 < local_120) {
          lVar10 = 0x76c;
        }
LAB_14040dc83:
        uVar4 = local_120;
        FUN_14040e11a(&local_128,&local_140,1,0xc);
        uVar12 = local_120;
        if (local_128 != -1) goto LAB_14040dcb2;
        if (0xc < local_120) {
LAB_14040e100:
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s____cargo_registry_src_index_crat_140572ac8);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        uVar11 = lVar10 + uVar4;
        uVar14 = 0x1f;
        if ((0x15aaUL >> (local_120 & 0x3f) & 1) == 0) {
          if ((0xa50UL >> (local_120 & 0x3f) & 1) == 0) {
            if (local_120 != 2) goto LAB_14040e100;
            if ((uVar4 & 3) == 0) {
              uVar14 = 0x1d;
              if ((0x28f5c28f5c28f5c <
                   (uVar11 * -0x70a3d70a3d70a3d7 >> 2 | uVar11 * -0x70a3d70a3d70a3d7 << 0x3e)) ||
                 (uVar11 == (uVar11 / 400) * 400)) goto LAB_14040de6d;
            }
            uVar14 = 0x1c;
          }
          else {
            uVar14 = 0x1e;
          }
        }
LAB_14040de6d:
        FUN_14040e11a(&local_128,&local_140,1,uVar14);
        uVar4 = local_120;
        if (local_128 != -1) goto LAB_14040de92;
        FUN_14040e11a(&local_128,&local_140,0,0x17);
        uVar13 = local_120;
        if (local_128 != -1) {
          local_c0 = local_f8;
          local_d0 = local_108;
          lStack_c8 = lStack_100;
          local_e0 = local_118;
          uStack_d8 = uStack_110;
          goto LAB_14040dcdc;
        }
        FUN_14040e11a(&local_128,&local_140,0,0x3b);
        uVar7 = local_120;
        if (local_128 != -1) {
          local_c0 = local_f8;
          local_d0 = local_108;
          lStack_c8 = lStack_100;
          local_e0 = local_118;
          uStack_d8 = uStack_110;
          goto LAB_14040dcdc;
        }
        FUN_14040e11a(&local_128,&local_140,0,0x3b);
        uVar6 = local_130;
        if (local_128 != -1) {
          local_c0 = local_f8;
          local_d0 = local_108;
          lStack_c8 = lStack_100;
          local_e0 = local_118;
          uStack_d8 = uStack_110;
          uVar12 = local_120;
          goto LAB_14040dcdf;
        }
        local_128 = -0x7fffffffffffffff;
        local_b8 = local_138;
        if (((local_138 <= local_130) || (*(char *)(local_140 + local_130) != 'Z')) ||
           (FUN_14040e19d(&local_f0,uVar11,uVar12,uVar4,uVar13,uVar7,local_120), uVar12 = local_e8,
           local_128 = local_f0, local_f0 != -1)) goto LAB_14040dcdf;
        if (uVar6 + 1 != local_b8) {
          param_1[6] = local_80;
          param_1[4] = local_90;
          param_1[5] = lStack_88;
          param_1[2] = local_a0;
          param_1[3] = lStack_98;
          *param_1 = local_b0;
          param_1[1] = CONCAT44(uStack_a4,uStack_a8);
          return;
        }
        param_1[1] = local_e8;
        *param_1 = -1;
      }
      else {
        FUN_14040e11a(&local_128,&local_140,0,99);
        uVar4 = local_120;
        if (local_128 == -1) {
          FUN_14040e11a(&local_128,&local_140,0,99);
          if (local_128 == -1) {
            lVar10 = uVar4 * 100;
            goto LAB_14040dc83;
          }
LAB_14040de92:
          local_c0 = local_f8;
          local_d0 = local_108;
          lStack_c8 = lStack_100;
          local_e0 = local_118;
          uStack_d8 = uStack_110;
          goto LAB_14040dcdc;
        }
LAB_14040dcb2:
        local_c0 = local_f8;
        local_d0 = local_108;
        lStack_c8 = lStack_100;
        local_e0 = local_118;
        uStack_d8 = uStack_110;
LAB_14040dcdc:
        uVar12 = local_120;
LAB_14040dcdf:
        param_1[6] = local_c0;
        param_1[4] = local_d0;
        param_1[5] = lStack_c8;
        *(undefined4 *)(param_1 + 2) = (undefined4)local_e0;
        *(undefined4 *)((longlong)param_1 + 0x14) = local_e0._4_4_;
        *(undefined4 *)(param_1 + 3) = (undefined4)uStack_d8;
        *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_d8._4_4_;
        *param_1 = local_128;
        param_1[1] = uVar12;
      }
      plVar8 = &local_b0;
      goto LAB_14040dbd1;
    }
  }
  else {
LAB_14040db65:
    local_70 = 0;
    local_69 = 0;
    local_6b = 0;
    local_6f = 0;
    local_68 = param_4;
  }
  local_78 = -0x8000000000000000;
  uStack_a8 = CONCAT31(uStack_a8._1_3_,0x12);
  local_b0 = -0x7fffffffffffffe1;
  param_1[6] = local_80;
  param_1[4] = local_90;
  param_1[5] = lStack_88;
  param_1[2] = local_a0;
  param_1[3] = lStack_98;
  *(undefined4 *)param_1 = 0x1f;
  *(undefined4 *)((longlong)param_1 + 4) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = uStack_a8;
  *(undefined4 *)((longlong)param_1 + 0xc) = uStack_a4;
  plVar8 = &local_78;
LAB_14040dbd1:
  FUN_14040b347(plVar8);
  return;
}


