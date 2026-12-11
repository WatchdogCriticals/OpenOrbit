// FUN_14001d430 @ 14001d430 size=1132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14001d430(ulonglong *param_1,longlong param_2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint3 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint in_XMM0_Da;
  undefined1 auVar14 [12];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 local_358;
  byte local_350;
  undefined7 uStack_34f;
  byte local_347;
  uint local_50;
  char local_4c;
  uint local_44;
  
  uVar6 = 1;
  if (param_2 == 0) {
    uVar8 = 0;
    goto LAB_14001d6a2;
  }
  bVar1 = (byte)*param_1;
  if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
    param_2 = param_2 + -1;
    if (param_2 == 0) {
      uVar8 = 0x100;
      goto LAB_14001d6a2;
    }
    param_1 = (ulonglong *)((longlong)param_1 + 1);
  }
  auVar16._0_8_ = FUN_140018a40(&local_358,param_1,param_2);
  uVar6 = local_358;
  auVar16._8_8_ = extraout_XMM0_Qb;
  auVar15._4_12_ = auVar16._4_12_;
  if (local_347 != 2) {
    uVar8 = CONCAT71(uStack_34f,local_350);
    if ((uVar8 < 0x1000001 && (local_347 & 1) == 0) && 0xffffffffffffffe3 < local_358 - 0x12) {
      if ((longlong)local_358 < 0xb) {
        if ((longlong)local_358 < 0) {
          auVar15._0_4_ = (float)(longlong)uVar8 / *(float *)(&DAT_1404bac3c + local_358 * -4);
        }
        else {
          auVar15._0_4_ = (float)(longlong)uVar8 * *(float *)(&DAT_1404bac3c + local_358 * 4);
        }
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar8;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulonglong *)(&DAT_1404b44b8 + local_358 * 8);
        uVar6 = SUB168(auVar2 * auVar3,0);
        if (!(bool)(~(SUB168(auVar2 * auVar3,8) != 0) & uVar6 < 0x1000001)) {
          uVar5 = FUN_14001d8a0(local_358);
          iVar9 = (int)uVar8;
          uVar13 = (uint)bVar1;
          uVar10 = local_44;
          goto joined_r0x00014001d613;
        }
        auVar15._0_4_ = (float)(longlong)uVar6 * 1e+10;
      }
      auVar17 = auVar15;
      if (bVar1 == 0x2d) {
        auVar17._0_4_ = auVar15._0_4_ ^ 0x80000000;
        auVar17._4_4_ = 0;
        auVar17._8_4_ = auVar15._8_4_ ^ 0x80000000;
        auVar17._12_4_ = auVar15._12_4_ ^ 0x80000000;
      }
      in_XMM0_Da = auVar17._0_4_;
      uVar8 = 0x100;
    }
    else {
      local_44 = (uint)bVar1;
      uVar7 = uVar8;
      uVar5 = FUN_14001d8a0(local_358);
      iVar9 = (int)uVar7;
      uVar13 = local_44;
      uVar10 = local_44;
      if ((local_347 & -1 < iVar9) == 0) {
joined_r0x00014001d613:
        local_44 = uVar13;
        if (iVar9 < 0) goto LAB_14001d615;
      }
      else {
        iVar12 = (int)uVar8 + 1;
        uVar6 = FUN_14001d8a0(uVar6);
        uVar13 = local_44;
        uVar10 = local_44;
        if (uVar5 != uVar6 || iVar9 != iVar12) {
LAB_14001d615:
          local_44 = uVar10;
          FUN_140018640(&local_358,param_1,param_2);
          if ((int)local_50 < -0x144 || local_358 == 0) {
LAB_14001d63e:
            iVar9 = 0;
          }
          else {
            iVar9 = 0xff;
            iVar12 = 0;
            if ((int)local_50 < 0x136) {
              if (0 < (int)local_50) {
                iVar12 = 0;
                do {
                  uVar10 = 0x3c;
                  if (local_50 < 0x13) {
                    uVar10 = (uint)(byte)(&DAT_1404b46e0)[local_50];
                  }
                  FUN_140015bb0(&local_358,uVar10);
                  if ((int)local_50 < -0x7ff) goto LAB_14001d63e;
                  iVar12 = iVar12 + uVar10;
                } while (0 < (int)local_50);
              }
              do {
                if (local_50 == 0) {
                  if (4 < local_350) break;
                  uVar10 = (local_350 < 2) + 1;
                }
                else {
                  uVar10 = 0x3c;
                  if (-local_50 < 0x13) {
                    uVar10 = (uint)(byte)(&DAT_1404b46e0)[-local_50];
                  }
                }
                FUN_1400159a0(&local_358,uVar10);
                if (0x7ff < (int)local_50) goto LAB_14001d650;
                iVar12 = iVar12 - uVar10;
              } while ((int)local_50 < 1);
              uVar10 = iVar12 - 1;
              if ((int)uVar10 < -0x7e) {
                do {
                  uVar11 = -uVar10 - 0x7e;
                  if (0x3b < uVar11) {
                    uVar11 = 0x3c;
                  }
                  FUN_140015bb0(&local_358,uVar11);
                  uVar10 = uVar11 + uVar10;
                } while (uVar10 < 0xffffff82);
              }
              if ((int)(uVar10 + 0x7f) < 0xff) {
                FUN_1400159a0(&local_358);
                iVar9 = 0xff;
                if ((local_358 == 0) || (uVar6 = (ulonglong)local_50, (int)local_50 < 0)) {
                  iVar9 = uVar10 + 0x7e;
                  uVar5 = 0;
                  local_44 = uVar13;
                }
                else {
                  if (local_50 < 0x13) {
                    uVar8 = 0;
                    if (uVar6 != 0) {
                      uVar5 = 0;
                      do {
                        uVar8 = uVar8 * 10;
                        if (uVar5 < local_358) {
                          uVar8 = uVar8 + (&local_350)[uVar5];
                        }
                        uVar5 = uVar5 + 1;
                      } while (uVar6 != uVar5);
                    }
                    if (uVar6 < local_358) {
                      if (uVar6 + 1 == local_358 && (&local_350)[uVar6] == 5) {
                        if ((local_4c != '\0') ||
                           ((local_50 != 0 &&
                            ((*(byte *)((longlong)&local_358 + uVar6 + 7) & 1) != 0)))) {
LAB_14001d84b:
                          uVar8 = uVar8 + 1;
                        }
                      }
                      else if (4 < (&local_350)[uVar6]) goto LAB_14001d84b;
                    }
                    if (0xffffff < uVar8) goto LAB_14001d856;
                  }
                  else {
LAB_14001d856:
                    FUN_140015bb0(&local_358,1);
                    uVar8 = FUN_140015d90(&local_358);
                    if (0xfe < (int)(uVar10 + 0x80)) goto LAB_14001d650;
                    uVar10 = uVar10 + 1;
                  }
                  iVar9 = (uVar10 + 0x7f) - (uint)(uVar8 < 0x800000);
                  uVar5 = (ulonglong)((uint)uVar8 & 0x7fffff);
                  local_44 = uVar13;
                }
              }
              else {
                uVar5 = 0;
                iVar9 = 0xff;
                local_44 = uVar13;
              }
              goto LAB_14001d652;
            }
          }
LAB_14001d650:
          uVar5 = 0;
          local_44 = uVar13;
        }
      }
LAB_14001d652:
      in_XMM0_Da = (uint)uVar5 | iVar9 << 0x17;
      if ((char)local_44 == '-') {
        in_XMM0_Da = in_XMM0_Da ^ (uint)DAT_14048d050;
      }
      uVar8 = 0;
    }
    uVar6 = 0;
    goto LAB_14001d6a2;
  }
  uVar6 = 1;
  if (param_2 == 3) {
    uVar4 = (uint3)*param_1 & 0xdfdfdf;
    if (uVar4 == 0x464e49) goto LAB_14001d5af;
    if (uVar4 != 0x4e414e) goto LAB_14001d5c6;
    auVar14 = ZEXT812(0x7fc00000);
LAB_14001d5b7:
    auVar16._12_4_ = 0;
    auVar16._0_12_ = auVar14;
    if (bVar1 == 0x2d) {
      auVar16._0_4_ = auVar14._0_4_ ^ 0x80000000;
      auVar16._4_4_ = 0;
      auVar16._8_4_ = auVar14._8_4_ ^ 0x80000000;
      auVar16._12_4_ = 0x80000000;
    }
    uVar6 = 0;
  }
  else if ((param_2 == 8) && ((*param_1 & 0xdfdfdfdfdfdfdfdf) == 0x5954494e49464e49)) {
LAB_14001d5af:
    auVar14 = ZEXT812(0x7f800000);
    goto LAB_14001d5b7;
  }
LAB_14001d5c6:
  in_XMM0_Da = auVar16._0_4_;
  uVar8 = 0x100;
LAB_14001d6a2:
  return (ulonglong)in_XMM0_Da << 0x20 | uVar8 | uVar6;
}


