// FUN_140021000 @ 140021000 size=1465

undefined1
FUN_140021000(undefined8 *param_1,ulonglong param_2,uint param_3,uint param_4,undefined8 param_5,
             longlong param_6,longlong param_7,longlong param_8)

{
  uint uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  code *pcVar5;
  bool bVar6;
  short sVar7;
  char cVar8;
  undefined1 uVar9;
  byte bVar11;
  ulonglong uVar10;
  ushort uVar12;
  uint uVar13;
  longlong lVar14;
  ushort uVar15;
  uint uVar16;
  ushort uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  int iVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined8 *local_d0;
  undefined8 *local_c8;
  ulonglong *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  ulonglong local_98;
  longlong local_90;
  longlong local_88;
  undefined8 local_80;
  longlong local_78;
  ulonglong local_70;
  undefined8 *local_68;
  uint local_5c;
  undefined8 local_58;
  undefined8 local_50;
  byte local_48;
  
  local_80 = param_5;
  local_78 = param_6;
  local_90 = param_7;
  local_88 = param_8;
  local_50 = 0x3030303030303030;
  local_48 = 0x30;
  uVar1 = *(uint *)(param_1 + 2);
  if (param_3 == 0) {
    uVar23 = 0;
    local_58 = 0;
  }
  else {
    uVar23 = (ulonglong)*(ushort *)((longlong)param_1 + 0x16);
    local_58 = 9;
    if ((uVar1 & 0x10000000) != 0) {
      local_58 = uVar23;
    }
    if (local_58 == 0) {
      local_58 = 0;
      if (param_3 < param_4 * 5) {
        uVar23 = 0;
      }
      else if ((param_2 & 1) != 0 || param_3 != param_4 * 5) {
LAB_1400212a7:
        if (param_2 == 0xffffffffffffffff) {
          local_a0 = 0;
          bVar6 = false;
          goto LAB_14002137c;
        }
        param_2 = param_2 + 1;
      }
    }
    else {
      uVar19 = (ulonglong)param_3 % (ulonglong)param_4;
      uVar13 = (uint)uVar19;
      cVar8 = (char)(param_3 / param_4) + '0';
      local_50 = CONCAT71(0x30303030303030,cVar8);
      if (uVar13 == 0) {
        uVar23 = 1;
        local_58 = 1;
      }
      else {
        uVar10 = CONCAT44(0,param_4);
        uVar18 = uVar10 / 10;
        uVar22 = (uint)uVar18;
        iVar21 = (int)local_58;
        if (iVar21 == 1) {
LAB_140021206:
          if ((uVar22 * 5 <= uVar13) &&
             ((uVar19 = uVar23, uVar13 != uVar22 * 5 ||
              ((*(byte *)((longlong)&local_58 + local_58 + 7) & 1) != 0)))) {
            do {
              uVar10 = uVar19 - 1;
              bVar11 = *(byte *)((longlong)&local_58 + uVar19 + 7);
              cVar8 = bVar11 + 1;
              if (0x38 < bVar11) {
                cVar8 = '0';
              }
              *(char *)((longlong)&local_58 + uVar19 + 7) = cVar8;
            } while ((0x38 < bVar11) && (uVar19 = uVar10, uVar10 != 0));
            if (0x38 < bVar11) goto LAB_1400212a7;
          }
        }
        else {
          if (param_4 < 10) {
LAB_1400215ab:
            FUN_14046c3c0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404ba788);
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          uVar3 = uVar19 % uVar18;
          uVar13 = (uint)uVar3;
          local_50._0_2_ = CONCAT11((char)(uVar19 / uVar18) + '0',cVar8);
          local_50 = CONCAT62(0x303030303030,(undefined2)local_50);
          if (uVar13 == 0) {
            uVar23 = 2;
            local_58 = 2;
          }
          else {
            uVar19 = uVar10 / 100;
            uVar22 = (uint)uVar19;
            if (iVar21 == 2) goto LAB_140021206;
            if (param_4 < 100) goto LAB_1400215ab;
            uVar18 = uVar3 % uVar19;
            uVar13 = (uint)uVar18;
            local_50._0_3_ = CONCAT12((char)(uVar3 / uVar19) + '0',(undefined2)local_50);
            local_50 = CONCAT53(0x3030303030,(undefined3)local_50);
            if (uVar13 == 0) {
              uVar23 = 3;
              local_58 = 3;
            }
            else {
              uVar19 = uVar10 / 1000;
              uVar22 = (uint)uVar19;
              if (iVar21 == 3) goto LAB_140021206;
              if (param_4 < 1000) goto LAB_1400215ab;
              uVar3 = uVar18 % uVar19;
              uVar13 = (uint)uVar3;
              local_50._0_4_ = CONCAT13((char)(uVar18 / uVar19) + '0',(undefined3)local_50);
              local_50 = CONCAT44(0x30303030,(undefined4)local_50);
              if (uVar13 == 0) {
                uVar23 = 4;
                local_58 = 4;
              }
              else {
                uVar19 = uVar10 / 10000;
                uVar22 = (uint)uVar19;
                if (iVar21 == 4) goto LAB_140021206;
                if (param_4 < 10000) goto LAB_1400215ab;
                uVar13 = (uint)(uVar3 % uVar19);
                local_50._0_5_ = CONCAT14((char)(uVar3 / uVar19) + '0',(undefined4)local_50);
                local_50 = CONCAT35(0x303030,(undefined5)local_50);
                auVar4._8_8_ = 0;
                auVar4._0_8_ = uVar10;
                uVar22 = SUB164(auVar4 * ZEXT816(0xa7c5ac478000),8);
                if (uVar13 == 0) {
                  uVar23 = 5;
                  local_58 = 5;
                }
                else {
                  if (iVar21 == 5) goto LAB_140021206;
                  if (param_4 < 100000) goto LAB_1400215ab;
                  uVar17 = SUB162(auVar4 * ZEXT816(0xa7c5ac478000),8);
                  uVar15 = (ushort)(uVar3 % uVar19);
                  uVar13 = (uint)uVar15 % (uint)uVar17;
                  uVar12 = (ushort)uVar13;
                  local_50._0_6_ = CONCAT15((char)(uVar15 / uVar17) + '0',(undefined5)local_50);
                  local_50 = CONCAT26(0x3030,(undefined6)local_50);
                  if (uVar12 == 0) {
                    uVar23 = 6;
                    local_58 = 6;
                  }
                  else {
                    uVar22 = (uint)(uVar10 / 1000000);
                    if (iVar21 == 6) {
LAB_140021203:
                      uVar13 = (uint)uVar12;
                      goto LAB_140021206;
                    }
                    if (param_4 < 1000000) goto LAB_1400215ab;
                    uVar22 = (uint)(ushort)(uVar10 / 1000000);
                    uVar12 = (ushort)(uVar13 % uVar22);
                    local_50._0_7_ = CONCAT16((char)(uVar13 / uVar22) + '0',(undefined6)local_50);
                    local_50 = CONCAT17(0x30,(undefined7)local_50);
                    if (uVar12 == 0) {
                      uVar23 = 7;
                      local_58 = 7;
                    }
                    else {
                      uVar22 = (uint)(uVar10 / 10000000);
                      if (iVar21 == 7) goto LAB_140021203;
                      if (param_4 < 10000000) goto LAB_1400215ab;
                      uVar15 = (ushort)(byte)(uVar10 / 10000000);
                      bVar11 = (byte)((uVar12 & 0xff) % uVar15);
                      local_50 = CONCAT17((char)((uVar12 & 0xff) / uVar15) + '0',
                                          (undefined7)local_50);
                      if (bVar11 == 0) {
                        uVar23 = 8;
                        local_58 = 8;
                      }
                      else {
                        if (iVar21 == 8) {
                          uVar13 = (uint)bVar11;
                          uVar22 = (uint)(99999999 < param_4);
                          goto LAB_140021206;
                        }
                        if (param_4 < 100000000) goto LAB_1400215ab;
                        local_48 = bVar11 | 0x30;
                        uVar23 = 9;
                        local_58 = 9;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  bVar6 = true;
  local_a0 = 1;
  local_98 = param_2;
LAB_14002137c:
  local_70 = uVar23;
  if ((uVar1 & 0x10000000) != 0) {
    uVar15 = 9;
    if (*(ushort *)((longlong)param_1 + 0x16) < 9) {
      uVar15 = *(ushort *)((longlong)param_1 + 0x16);
    }
    local_70 = (ulonglong)uVar15;
  }
  local_d0 = &local_a0;
  local_c8 = &local_80;
  local_c0 = &local_70;
  local_b8 = &local_50;
  local_b0 = &local_58;
  local_a8 = &local_90;
  if ((uVar1 & 0x8000000) != 0) {
    lVar20 = 0;
    lVar14 = 0;
    do {
      lVar20 = lVar20 + (ulonglong)(-0x41 < *(char *)(param_7 + lVar14));
      lVar14 = lVar14 + 1;
    } while (param_8 != lVar14);
    uVar19 = 0x14;
    if (bVar6) {
      if (param_2 == 0) {
        uVar19 = 1;
      }
      else {
        uVar13 = 10;
        uVar19 = param_2 / 10000000000;
        if (param_2 >> 10 < 0x9502f9) {
          uVar13 = 0;
          uVar19 = param_2;
        }
        if (99999 < uVar19) {
          uVar19 = uVar19 / 100000;
          uVar13 = uVar13 | 5;
        }
        iVar21 = (int)uVar19;
        uVar19 = (ulonglong)
                 (((iVar21 + 0x7d8f0U & iVar21 + 0xdfc18U ^ iVar21 + 0x7ff9cU & iVar21 + 0x5fff6U)
                  >> 0x11) + uVar13 + 1);
      }
    }
    uVar10 = (ulonglong)*(ushort *)((longlong)param_1 + 0x16);
    if ((uVar1 & 0x10000000) == 0) {
      uVar10 = uVar23;
    }
    lVar14 = uVar10 + 1;
    if (local_70 == 0) {
      lVar14 = 0;
    }
    uVar23 = lVar14 + lVar20 + param_6 + uVar19;
    if (uVar23 < *(ushort *)((longlong)param_1 + 0x14)) {
      local_5c = (uint)*(ushort *)((longlong)param_1 + 0x14);
      uVar13 = local_5c - (int)uVar23;
      switch(uVar1 >> 0x1d & 3) {
      default:
        uVar22 = 0;
        break;
      case 1:
        uVar22 = uVar13;
        break;
      case 2:
        uVar22 = (uVar13 & 0xffff) >> 1;
      }
      uVar2 = *param_1;
      lVar14 = param_1[1];
      uVar16 = uVar22 + 1;
      local_68 = param_1;
      while (uVar15 = (short)uVar16 - 1, uVar16 = (uint)uVar15, uVar15 != 0) {
        cVar8 = (**(code **)(lVar14 + 0x20))(uVar2,uVar1 & 0x1fffff);
        if (cVar8 != '\0') {
          return true;
        }
      }
      cVar8 = FUN_1400215c0(&local_d0,local_68);
      if (cVar8 != '\0') {
        return true;
      }
      uVar12 = (short)uVar13 - (short)uVar22;
      sVar7 = (short)local_5c;
      uVar15 = 0xffff;
      do {
        if ((ushort)((short)uVar23 + ((short)uVar22 - sVar7) + uVar15) == -1) {
          uVar15 = uVar12;
          break;
        }
        cVar8 = (**(code **)(lVar14 + 0x20))(uVar2,uVar1 & 0x1fffff);
        uVar15 = uVar15 + 1;
      } while (cVar8 == '\0');
      return uVar15 < uVar12;
    }
  }
  uVar9 = FUN_1400215c0(&local_d0,param_1);
  return uVar9;
}


