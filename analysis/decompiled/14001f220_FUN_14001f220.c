// FUN_14001f220 @ 14001f220 size=1200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14001f220(undefined2 *param_1,ulonglong *param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined2 *puVar3;
  uint3 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  double dVar11;
  int iVar12;
  undefined2 *puVar13;
  ulonglong uVar14;
  undefined8 local_360;
  byte local_358;
  undefined7 uStack_357;
  byte local_34f;
  uint local_58;
  char local_54;
  undefined2 *local_50;
  uint local_44;
  
  if (param_3 == 0) {
    *param_1 = 1;
    return;
  }
  local_44 = (uint)(byte)*param_2;
  if ((local_44 == 0x2d) || (local_44 == 0x2b)) {
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      *param_1 = 0x101;
      return;
    }
    param_2 = (ulonglong *)((longlong)param_2 + 1);
  }
  FUN_140018a40(&local_360,param_2,param_3);
  uVar14 = local_360;
  if (local_34f == 2) {
    if (param_3 == 3) {
      uVar4 = (uint3)*param_2 & 0xdfdfdf;
      if (uVar4 != 0x464e49) {
        if (uVar4 != 0x4e414e) goto LAB_14001f3ac;
        uVar14 = 0x7ff8000000000000;
        goto LAB_14001f3c3;
      }
    }
    else if ((param_3 != 8) || ((*param_2 & 0xdfdfdfdfdfdfdfdf) != 0x5954494e49464e49)) {
LAB_14001f3ac:
      *(undefined1 *)((longlong)param_1 + 1) = 1;
      *(undefined1 *)param_1 = 1;
      return;
    }
    uVar14 = 0x7ff0000000000000;
LAB_14001f3c3:
    if ((char)local_44 == '-') {
      uVar14 = uVar14 ^ (ulonglong)DAT_14048d090;
    }
    *(ulonglong *)(param_1 + 4) = uVar14;
    *(undefined1 *)param_1 = 0;
                    /* WARNING: Read-only address (ram,0x00014048d090) is written */
    return;
  }
  uVar6 = CONCAT71(uStack_357,local_358);
  if ((uVar6 < 0x20000000000001 && 0xffffffffffffffc3 < local_360 - 0x26) && (local_34f & 1) == 0) {
    if ((longlong)local_360 < 0x17) {
      if ((longlong)local_360 < 0) {
        dVar11 = (double)(longlong)uVar6 / *(double *)(&DAT_1404ba7a8 + local_360 * -8);
        local_50 = param_1;
      }
      else {
        dVar11 = (double)(longlong)uVar6 * *(double *)(&DAT_1404ba7a8 + local_360 * 8);
        local_50 = param_1;
      }
      goto LAB_14001f476;
    }
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar6;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = *(ulonglong *)(&DAT_1404b4458 + local_360 * 8);
    uVar14 = SUB168(auVar1 * auVar2,0);
    if ((bool)(~(SUB168(auVar1 * auVar2,8) != 0) & uVar14 < 0x20000000000001)) {
      dVar11 = (double)(longlong)uVar14 * 1e+22;
      local_50 = param_1;
      goto LAB_14001f476;
    }
    uVar5 = FUN_14001f6d0(local_360);
    uVar10 = uVar6 & 0xffffffff;
    iVar7 = (int)uVar6;
    puVar13 = param_1;
    puVar3 = local_50;
joined_r0x00014001f42b:
    local_50 = puVar13;
    puVar13 = local_50;
    if (iVar7 < 0) {
LAB_14001f42d:
      local_50 = puVar3;
      FUN_140018640(&local_360,param_2,param_3);
      if ((int)local_58 < -0x144 || local_360 == 0) {
LAB_14001f456:
        uVar10 = 0;
      }
      else {
        uVar10 = 0x7ff;
        iVar7 = 0;
        if ((int)local_58 < 0x136) {
          if (0 < (int)local_58) {
            iVar7 = 0;
            do {
              uVar8 = 0x3c;
              if (local_58 < 0x13) {
                uVar8 = (uint)(byte)(&DAT_1404b46e0)[local_58];
              }
              FUN_140015bb0(&local_360,uVar8);
              if ((int)local_58 < -0x7ff) goto LAB_14001f456;
              iVar7 = iVar7 + uVar8;
            } while (0 < (int)local_58);
          }
          do {
            if (local_58 == 0) {
              if (4 < local_358) break;
              uVar8 = (local_358 < 2) + 1;
            }
            else {
              uVar8 = 0x3c;
              if (-local_58 < 0x13) {
                uVar8 = (uint)(byte)(&DAT_1404b46e0)[-local_58];
              }
            }
            FUN_1400159a0(&local_360,uVar8);
            if (0x7ff < (int)local_58) goto LAB_14001f468;
            iVar7 = iVar7 - uVar8;
          } while ((int)local_58 < 1);
          uVar8 = iVar7 - 1;
          if ((int)uVar8 < -0x3fe) {
            do {
              uVar9 = -uVar8 - 0x3fe;
              if (0x3b < uVar9) {
                uVar9 = 0x3c;
              }
              FUN_140015bb0(&local_360,uVar9);
              uVar8 = uVar9 + uVar8;
            } while (uVar8 < 0xfffffc02);
          }
          if ((int)(uVar8 + 0x3ff) < 0x7ff) {
            FUN_1400159a0(&local_360);
            uVar10 = 0x7ff;
            if ((local_360 == 0) || (uVar14 = (ulonglong)local_58, (int)local_58 < 0)) {
              uVar5 = 0;
              uVar10 = (ulonglong)(uVar8 + 0x3fe);
              local_50 = puVar13;
            }
            else {
              if (local_58 < 0x13) {
                uVar5 = 0;
                if (uVar14 != 0) {
                  uVar6 = 0;
                  do {
                    uVar5 = uVar5 * 10;
                    if (uVar6 < local_360) {
                      uVar5 = uVar5 + (&local_358)[uVar6];
                    }
                    uVar6 = uVar6 + 1;
                  } while (uVar14 != uVar6);
                }
                if (uVar14 < local_360) {
                  if (uVar14 + 1 == local_360 && (&local_358)[uVar14] == 5) {
                    if ((local_54 != '\0') ||
                       ((local_58 != 0 && ((*(byte *)((longlong)&local_360 + uVar14 + 7) & 1) != 0))
                       )) {
LAB_14001f673:
                      uVar5 = uVar5 + 1;
                    }
                  }
                  else if (4 < (&local_358)[uVar14]) goto LAB_14001f673;
                }
                if (0x1fffffffffffff < uVar5) goto LAB_14001f67e;
              }
              else {
LAB_14001f67e:
                FUN_140015bb0(&local_360,1);
                uVar5 = FUN_140015d90(&local_360);
                if (0x7fe < (int)(uVar8 + 0x400)) goto LAB_14001f468;
                uVar8 = uVar8 + 1;
              }
              uVar10 = (ulonglong)((uVar8 + 0x3ff) - (uint)(uVar5 < 0x10000000000000));
              uVar5 = uVar5 & 0xfffffffffffff;
              local_50 = puVar13;
            }
          }
          else {
            uVar5 = 0;
            uVar10 = 0x7ff;
            local_50 = puVar13;
          }
          goto LAB_14001f46a;
        }
      }
LAB_14001f468:
      uVar5 = 0;
      local_50 = puVar13;
    }
  }
  else {
    uVar10 = uVar6;
    local_50 = param_1;
    uVar5 = FUN_14001f6d0(local_360);
    iVar7 = (int)uVar10;
    uVar10 = uVar10 & 0xffffffff;
    puVar13 = local_50;
    puVar3 = local_50;
    if ((local_34f & -1 < iVar7) == 0) goto joined_r0x00014001f42b;
    iVar12 = (int)uVar6 + 1;
    uVar14 = FUN_14001f6d0(uVar14);
    puVar13 = local_50;
    puVar3 = local_50;
    if (uVar5 != uVar14 || iVar7 != iVar12) goto LAB_14001f42d;
  }
LAB_14001f46a:
  dVar11 = (double)(uVar10 << 0x34 | uVar5);
LAB_14001f476:
  if ((char)local_44 == '-') {
    dVar11 = (double)((ulonglong)dVar11 ^ (ulonglong)DAT_14048d090);
  }
  *(double *)(local_50 + 4) = dVar11;
  *(undefined1 *)local_50 = 0;
  return;
}


