// FUN_14040f169 @ 14040f169 size=1487

void FUN_14040f169(longlong *param_1,longlong param_2,ulonglong param_3,longlong *param_4,
                  undefined4 *param_5)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  longlong lVar11;
  void *_Buf1;
  undefined4 *_Size;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  longlong local_1e0;
  ulonglong local_1d8;
  ulonglong local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  undefined4 *local_190;
  longlong local_188;
  undefined4 *puStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  ulonglong local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  longlong local_128;
  undefined4 *puStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  ulonglong local_108;
  longlong local_f8;
  longlong lStack_f0;
  ulonglong local_e8;
  undefined4 *puStack_e0;
  undefined1 *local_d0;
  void *local_c8;
  undefined4 *local_c0;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  
  local_1d0 = 0;
  _Size = &local_1c8;
  local_1e0 = param_2;
  local_1d8 = param_3;
  FUN_14040f084(_Size,&local_1e0);
  _Buf1 = (void *)(ulonglong)(byte)uStack_1c0;
  if ((undefined1 *)CONCAT44(uStack_1c4,local_1c8) == (undefined1 *)0xffffffffffffffff) {
    if ((byte)uStack_1c0 == 1) {
      FUN_14040bb1f(&local_1c8,&local_1e0,0x30);
      puVar14 = (undefined1 *)CONCAT44(uStack_1c4,local_1c8);
      _Buf1 = (void *)CONCAT44(uStack_1bc,uStack_1c0);
      _Size = (undefined4 *)CONCAT44(uStack_1b4,local_1b8);
      if (puVar14 == (undefined1 *)0xffffffffffffffff) {
        puVar14 = &DAT_800000000000001e;
        if ((_Size == *(undefined4 **)(param_5 + 6)) &&
           (iVar10 = memcmp(_Buf1,*(void **)(param_5 + 4),(size_t)_Size), iVar10 == 0)) {
          FUN_14040bb1f(&local_1c8,&local_1e0,0x30);
          puVar14 = (undefined1 *)CONCAT44(uStack_1c4,local_1c8);
          uVar7 = CONCAT44(uStack_1bc,uStack_1c0);
          _Size = (undefined4 *)CONCAT44(uStack_1b4,local_1b8);
          if (puVar14 == (undefined1 *)0xffffffffffffffff) {
            FUN_14040da3d(&local_1c8,&local_1e0);
            puVar14 = (undefined1 *)CONCAT44(uStack_1c4,local_1c8);
            if (puVar14 != (undefined1 *)0xffffffffffffffff) {
              _Buf1 = (void *)CONCAT44(uStack_1bc,uStack_1c0);
              _Size = (undefined4 *)CONCAT44(uStack_1b4,local_1b8);
              local_208 = CONCAT44(uStack_1ac,uStack_1b0);
              uStack_200 = CONCAT44(uStack_1a4,uStack_1a8);
              local_1f8 = CONCAT44(uStack_19c,uStack_1a0);
              uStack_1f0 = uStack_198;
              goto LAB_14040f23a;
            }
            FUN_14040da3d(&local_1c8,&local_1e0);
            puVar14 = (undefined1 *)CONCAT44(uStack_1c4,local_1c8);
            local_168 = CONCAT44(uStack_1bc,uStack_1c0);
            if (puVar14 != (undefined1 *)0xffffffffffffffff) {
              _Size = (undefined4 *)CONCAT44(uStack_1b4,local_1b8);
              local_208 = CONCAT44(uStack_1ac,uStack_1b0);
              uStack_200 = CONCAT44(uStack_1a4,uStack_1a8);
              local_1f8 = CONCAT44(uStack_19c,uStack_1a0);
              uStack_1f0 = uStack_198;
              uVar12 = local_168 >> 8;
              _Buf1 = (void *)(ulonglong)uStack_1c0;
              goto LAB_14040f274;
            }
            lVar11 = 1;
            if ((local_1d8 <= local_1d0) || (*(char *)(local_1e0 + local_1d0) != '0')) {
              puVar13 = (undefined4 *)0x0;
LAB_14040f40f:
              local_1c8 = *param_5;
              uStack_1c4 = param_5[1];
              uStack_1c0 = param_5[2];
              uStack_1bc = param_5[3];
              local_1b8 = param_5[4];
              uStack_1b4 = param_5[5];
              uStack_1b0 = param_5[6];
              uStack_1ac = param_5[7];
              uStack_1a8 = param_5[8];
              uStack_1a4 = param_5[9];
              uStack_1a0 = param_5[10];
              uStack_19c = param_5[0xb];
              local_178 = 0;
              local_78 = 0x8000000000000014;
              uStack_198 = (undefined4 *)uVar7;
              local_190 = _Size;
              local_188 = lVar11;
              puStack_180 = puVar13;
              FUN_14040f738(&local_d0,&local_1e0);
              if (local_d0 != (undefined1 *)0xffffffffffffffff) {
                uVar12 = (ulonglong)local_c8 >> 8;
                local_208 = local_b8;
                uStack_200 = lStack_b0;
                _Buf1 = local_c8;
                _Size = local_c0;
                puVar14 = local_d0;
                uStack_198._0_4_ = uStack_a0;
                uStack_198._4_4_ = uStack_9c;
                goto LAB_14040f1e4;
              }
              puVar14 = (undefined1 *)CONCAT44(uStack_1bc,uStack_1c0);
              _Buf1 = (void *)CONCAT44(uStack_1b4,local_1b8);
              _Size = (undefined4 *)CONCAT44(uStack_1ac,uStack_1b0);
              local_208 = CONCAT44(uStack_1a4,uStack_1a8);
              uStack_200 = CONCAT44(uStack_19c,uStack_1a0);
              local_1f8 = (ulonglong)uStack_198;
              uStack_1f0 = local_190;
              local_128 = local_188;
              puStack_120 = puStack_180;
              local_118 = local_178;
              uStack_110 = uStack_170;
              local_108 = local_168;
              if (CONCAT44(uStack_1c4,local_1c8) != 0) {
                local_158 = local_188;
                lVar11 = local_158;
                uStack_150 = puStack_180;
                puVar13 = uStack_150;
                local_148 = local_178;
                uVar8 = local_148;
                uStack_140 = uStack_170;
                uVar9 = uStack_140;
                local_138 = local_168;
                local_e8 = (ulonglong)uStack_198;
                puStack_e0 = local_190;
                if (local_1d0 != local_1d8) {
                  param_1[7] = param_4[6];
                  lVar11 = *param_4;
                  lVar3 = param_4[1];
                  lVar4 = param_4[2];
                  lVar5 = param_4[3];
                  lVar6 = param_4[5];
                  param_1[5] = param_4[4];
                  param_1[6] = lVar6;
                  param_1[3] = lVar4;
                  param_1[4] = lVar5;
                  param_1[1] = lVar11;
                  param_1[2] = lVar3;
                  *param_1 = 0;
                  return;
                }
                param_1[6] = (longlong)uStack_198;
                param_1[7] = (longlong)local_190;
                param_1[4] = local_208;
                param_1[5] = uStack_200;
                local_158._0_4_ = (undefined4)local_188;
                local_158._4_4_ = (undefined4)((ulonglong)local_188 >> 0x20);
                uStack_150._0_4_ = SUB84(puStack_180,0);
                uStack_150._4_4_ = (undefined4)((ulonglong)puStack_180 >> 0x20);
                local_148._0_4_ = (undefined4)local_178;
                local_148._4_4_ = (undefined4)((ulonglong)local_178 >> 0x20);
                uStack_140._0_4_ = (undefined4)uStack_170;
                uStack_140._4_4_ = (undefined4)((ulonglong)uStack_170 >> 0x20);
                *(undefined4 *)(param_1 + 8) = (undefined4)local_158;
                *(undefined4 *)((longlong)param_1 + 0x44) = local_158._4_4_;
                *(undefined4 *)(param_1 + 9) = (undefined4)uStack_150;
                *(undefined4 *)((longlong)param_1 + 0x4c) = uStack_150._4_4_;
                *(undefined4 *)(param_1 + 10) = (undefined4)local_148;
                *(undefined4 *)((longlong)param_1 + 0x54) = local_148._4_4_;
                *(undefined4 *)(param_1 + 0xb) = (undefined4)uStack_140;
                *(undefined4 *)((longlong)param_1 + 0x5c) = uStack_140._4_4_;
                param_1[0xc] = local_168;
                *param_1 = CONCAT44(uStack_1c4,local_1c8);
                param_1[1] = (longlong)puVar14;
                param_1[2] = (longlong)_Buf1;
                param_1[3] = (longlong)_Size;
                local_158 = lVar11;
                uStack_150 = puVar13;
                local_148 = uVar8;
                uStack_140 = uVar9;
                local_f8 = local_208;
                lStack_f0 = uStack_200;
                goto LAB_14040f2b3;
              }
              goto LAB_14040f23a;
            }
            if (local_1d0 + 1 < local_1d8) {
              uVar12 = local_1d0 + 2;
              bVar1 = *(byte *)(local_1e0 + 1 + local_1d0);
              puVar13 = (undefined4 *)(ulonglong)bVar1;
              if ((char)bVar1 < '\0') {
                switch(bVar1) {
                case 0x81:
                  if ((uVar12 < local_1d8) &&
                     (puVar13 = (undefined4 *)(ulonglong)*(byte *)(local_1e0 + uVar12),
                     (char)*(byte *)(local_1e0 + uVar12) < '\0')) {
                    uVar12 = local_1d0 + 3;
                    goto LAB_14040f3e5;
                  }
                  break;
                case 0x82:
                  if (((uVar12 < local_1d8) && (local_1d0 + 3 < local_1d8)) &&
                     (cVar2 = *(char *)(local_1e0 + 2 + local_1d0), cVar2 != '\0')) {
                    uVar12 = local_1d0 + 4;
                    puVar13 = (undefined4 *)
                              (ulonglong)CONCAT11(cVar2,*(undefined1 *)(local_1e0 + 3 + local_1d0));
                    goto LAB_14040f3e5;
                  }
                  break;
                case 0x83:
                  if (((uVar12 < local_1d8) && (local_1d0 + 3 < local_1d8)) &&
                     ((local_1d0 + 4 < local_1d8 &&
                      (bVar1 = *(byte *)(local_1e0 + 2 + local_1d0), bVar1 != 0)))) {
                    uVar12 = local_1d0 + 5;
                    puVar13 = (undefined4 *)
                              ((ulonglong)
                               ((uint)*(byte *)(local_1e0 + 3 + local_1d0) << 8 |
                               (uint)bVar1 << 0x10) |
                              (ulonglong)*(byte *)(local_1e0 + 4 + local_1d0));
                    goto LAB_14040f3e5;
                  }
                  break;
                case 0x84:
                  if (((uVar12 < local_1d8) && (local_1d0 + 3 < local_1d8)) &&
                     (local_1d0 + 4 < local_1d8)) {
                    uVar12 = 0;
                    _Buf1 = (void *)0x0;
                    if ((local_1d8 <= local_1d0 + 5) ||
                       (bVar1 = *(byte *)(local_1e0 + 2 + local_1d0), bVar1 == 0)) {
                      puVar14 = (undefined1 *)0x8000000000000000;
                      goto LAB_14040f274;
                    }
                    puVar13 = (undefined4 *)
                              ((ulonglong)
                               ((uint)*(byte *)(local_1e0 + 3 + local_1d0) << 0x10 |
                                (uint)bVar1 << 0x18 |
                               (uint)*(byte *)(local_1e0 + 4 + local_1d0) << 8) |
                              (ulonglong)*(byte *)(local_1e0 + 5 + local_1d0));
                    if (puVar13 != (undefined4 *)0xffffffff) {
                      uVar12 = local_1d0 + 6;
                      goto LAB_14040f3e5;
                    }
                  }
                }
                goto switchD_14040f5f1_default;
              }
LAB_14040f3e5:
              if ((longlong)puVar13 + uVar12 <= local_1d8 && !CARRY8((ulonglong)puVar13,uVar12)) {
                lVar11 = local_1e0 + uVar12;
                local_1d0 = (longlong)puVar13 + uVar12;
                goto LAB_14040f40f;
              }
              _Size = puVar13;
            }
            else {
switchD_14040f5f1_default:
            }
            puVar14 = (undefined1 *)0x8000000000000000;
            _Buf1 = (void *)0x0;
            uVar12 = 0;
          }
          else {
            local_208 = CONCAT44(uStack_1ac,uStack_1b0);
            uStack_200 = CONCAT44(uStack_1a4,uStack_1a8);
            local_1f8 = CONCAT44(uStack_19c,uStack_1a0);
            uStack_1f0 = uStack_198;
            uVar12 = uVar7 >> 8;
            _Buf1 = (void *)(ulonglong)uStack_1c0;
          }
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        local_208 = CONCAT44(uStack_1ac,uStack_1b0);
        uStack_200 = CONCAT44(uStack_1a4,uStack_1a8);
        local_1f8 = CONCAT44(uStack_19c,uStack_1a0);
        uStack_1f0 = uStack_198;
LAB_14040f23a:
        uVar12 = (ulonglong)_Buf1 >> 8;
      }
    }
    else {
      uVar12 = 0;
      puVar14 = (undefined1 *)0x8000000000000025;
    }
  }
  else {
    uVar12 = (ulonglong)CONCAT43(uStack_1bc,uStack_1c0._1_3_);
    local_208 = CONCAT44(uStack_1ac,uStack_1b0);
    uStack_200 = CONCAT44(uStack_1a4,uStack_1a8);
    _Size = (undefined4 *)CONCAT44(uStack_1b4,local_1b8);
    puVar14 = (undefined1 *)CONCAT44(uStack_1c4,local_1c8);
    local_a8 = uStack_1a0;
    uStack_a4 = uStack_19c;
LAB_14040f1e4:
    local_1f8 = CONCAT44(uStack_a4,local_a8);
    uStack_1f0 = (undefined4 *)CONCAT44(uStack_198._4_4_,(undefined4)uStack_198);
  }
LAB_14040f274:
  local_88 = (undefined4)local_1f8;
  uStack_84 = local_1f8._4_4_;
  uStack_80 = (undefined4)uStack_1f0;
  uStack_7c = uStack_1f0._4_4_;
  local_98 = (undefined4)local_208;
  uStack_94 = local_208._4_4_;
  uStack_90 = (undefined4)uStack_200;
  uStack_8c = uStack_200._4_4_;
  *(undefined4 *)(param_1 + 6) = (undefined4)local_1f8;
  *(undefined4 *)((longlong)param_1 + 0x34) = local_1f8._4_4_;
  *(undefined4 *)(param_1 + 7) = (undefined4)uStack_1f0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uStack_1f0._4_4_;
  *(undefined4 *)(param_1 + 4) = (undefined4)local_208;
  *(undefined4 *)((longlong)param_1 + 0x24) = local_208._4_4_;
  *(undefined4 *)(param_1 + 5) = (undefined4)uStack_200;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_200._4_4_;
  param_1[1] = (longlong)puVar14;
  param_1[2] = (ulonglong)_Buf1 & 0xff | uVar12 << 8;
  param_1[3] = (longlong)_Size;
  *param_1 = 0;
LAB_14040f2b3:
  FUN_14040b347(param_4);
  return;
}


