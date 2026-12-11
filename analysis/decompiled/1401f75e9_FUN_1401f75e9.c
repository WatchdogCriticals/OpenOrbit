// FUN_1401f75e9 @ 1401f75e9 size=1533

void FUN_1401f75e9(longlong param_1,ulonglong param_2)

{
  double dVar1;
  double dVar2;
  char cVar3;
  code *pcVar4;
  double dVar5;
  LONG LVar6;
  int iVar7;
  BOOL BVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  longlong lVar16;
  ulonglong uVar17;
  bool bVar18;
  bool bVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  char local_82d;
  uint local_82c;
  longlong local_828;
  undefined *local_820;
  ulonglong local_818;
  tagPOINT local_7e8;
  longlong local_7e0;
  undefined *local_7d8;
  undefined8 local_7d0;
  undefined **local_7c8;
  undefined1 local_5d0 [360];
  undefined **local_468;
  undefined1 *local_460;
  
  local_828 = FUN_140187e04(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (local_828 == 0) {
LAB_1401f767b:
    FUN_140475683();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_82d = '\0';
  uVar9 = FUN_1403646e0();
  uVar13 = (uint)param_2;
  param_2 = param_2 & 0xffffffff;
  uVar10 = FUN_1403646e0();
  if (uVar10 < 2) {
    FUN_14046c280("overflow when subtracting duration from instant",0x2f,
                  &PTR_s_src_island_rs_1404f7bf0);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar17 = (ulonglong)uVar13;
  lVar16 = uVar10 - 2;
  bVar14 = false;
  do {
    uVar13 = (uint)param_2;
    uVar10 = FUN_140364840(uVar9,param_2);
    if (2 < uVar10) {
      uVar9 = FUN_1403646e0();
      param_2 = (ulonglong)uVar13;
      FUN_1401f7be6(param_1,0);
    }
    uVar10 = uVar17;
    uVar11 = FUN_140364840(lVar16);
    if (uVar11 < 2) {
LAB_1401f791d:
      if (bVar14) goto LAB_1401f7927;
LAB_1401f79ef:
      if (*(char *)(local_828 + 0x68) == '\0') {
        iVar7 = 250000000;
        if (local_82d == '\0') {
          bVar14 = false;
          goto LAB_1401f7bd7;
        }
        bVar14 = false;
        goto LAB_1401f7ad8;
      }
      local_7e8.x = 0;
      local_7e8.y = 0;
      BVar8 = GetCursorPos(&local_7e8);
      if (BVar8 == 0) {
        iVar7 = 0x78;
        if (local_82d == '\x01') {
          FUN_1401f7eb3(param_1,0,&local_82d);
          iVar7 = 0x78;
          cVar3 = local_82d;
          goto LAB_1401f7bbd;
        }
      }
      else {
        dVar5 = (double)local_7e8.y;
        LVar6 = local_7e8.x;
        FUN_140193de0(&local_7e8,local_828);
        cVar3 = local_82d;
        dVar1 = *(double *)(local_7e0 + 0x38);
        dVar2 = *(double *)(local_7e0 + 0x58);
        bVar14 = false;
        if (((0.0 < *(double *)(local_7e0 + 0x50)) && (0.0 < dVar2)) && (0.0 < dVar1)) {
          dVar20 = 18.0;
          if (local_82d == '\0') {
            dVar20 = 6.0;
          }
          dVar21 = 18.0;
          if (local_82d == '\0') {
            dVar21 = 14.0;
          }
          dVar22 = ((double)LVar6 - *(double *)(local_7e0 + 0x28)) / dVar1;
          if (*(double *)(local_7e0 + 0x40) - dVar21 <= dVar22) {
            bVar14 = false;
            if ((dVar22 <= dVar21 + *(double *)(local_7e0 + 0x40) + *(double *)(local_7e0 + 0x50))
               && (dVar21 = (dVar5 - *(double *)(local_7e0 + 0x30)) / dVar1, -1.0 <= dVar21)) {
              bVar14 = dVar21 <= dVar20 + *(double *)(local_7e0 + 0x48) + dVar2;
            }
          }
          else {
            bVar14 = false;
          }
        }
        iVar7 = 0x32;
        if ((0.0 < dVar1) &&
           (iVar7 = 0x78,
           (dVar5 - *(double *)(local_7e0 + 0x30)) / dVar1 <=
           *(double *)(local_7e0 + 0x48) + dVar2 + 260.0)) {
          iVar7 = 0x32;
        }
        FUN_1400246e3(local_7e0,(ulonglong)local_7d8 & 0xff);
        if (bVar14 != (bool)cVar3) {
          FUN_1401f7eb3(param_1,bVar14,&local_82d);
          cVar3 = local_82d;
        }
LAB_1401f7bbd:
        if (cVar3 != '\0') {
          iVar7 = 0x10;
        }
      }
      iVar7 = iVar7 * 1000000;
      bVar14 = false;
    }
    else {
      lVar16 = FUN_1403646e0();
      uVar17 = uVar10 & 0xffffffff;
      local_7e8 = (tagPOINT)((ulonglong)local_7e8 & 0xffffffff00000000);
      iVar7 = SHQueryUserNotificationState(&local_7e8);
      bVar19 = iVar7 == 0;
      bVar18 = local_7e8.x - 2U < 3;
      bVar15 = bVar18 && bVar19;
      if (bVar14 == bVar15) goto LAB_1401f791d;
      if (2 < DAT_1405cbcb8) {
        local_820 = &DAT_140540fc8;
        if (bVar18 && bVar19) {
          local_820 = &DAT_140540fde;
        }
        local_818 = (ulonglong)bVar15 | 0x16;
        local_468 = &local_820;
        local_460 = &LAB_1402fc805;
        local_7e8 = (tagPOINT)&DAT_140541020;
        local_7e0 = 0x11;
        local_7d8 = &DAT_140541020;
        local_7d0 = 0x11;
        local_7c8 = &PTR_s_src_island_rs_140541008;
        FUN_1402ad541(&DAT_140540ff5,&local_468,3,&local_7e8);
      }
      FUN_140087c41(&local_7e8,param_1,"island",6,&DAT_140541031,0x11,bVar15);
      if (local_7e8 != (tagPOINT)0xffffffffffffffff) {
        FUN_1400827b6(&local_7e8);
      }
      lVar12 = FUN_140187e04(*(longlong *)(param_1 + 0x14b8) + 0x10);
      if (lVar12 == 0) goto LAB_1401f767b;
      local_82c = (uint)uVar10;
      *(bool *)(lVar12 + 0x69) = bVar15;
      cVar3 = *(char *)(lVar12 + 0x68);
      FUN_140087565(&local_468,param_1,"island",6);
      if ((int)local_468 == -1) {
        if (bVar18 && bVar19) goto LAB_1401f794f;
LAB_1401f79ea:
        uVar17 = (ulonglong)local_82c;
        goto LAB_1401f79ef;
      }
      FUN_140469a10(&local_7e8,&local_468,0x380);
      if (!bVar18 || !bVar19) {
        if (cVar3 == '\0') {
          FUN_140084958(&local_820,&local_7e8);
        }
        else {
          FUN_1400888f6();
        }
        if (local_820 != (undefined *)0xffffffffffffffff) {
          FUN_1400827b6(&local_820);
        }
        FUN_1400849c3(&local_468);
        FUN_140084d02(local_5d0);
        goto LAB_1401f79ea;
      }
      FUN_140084958(&local_820,&local_7e8);
      if (local_820 != (undefined *)0xffffffffffffffff) {
        FUN_1400827b6(&local_820);
      }
      FUN_1400849c3(&local_468);
      FUN_140084d02(local_5d0);
LAB_1401f794f:
      FUN_140087626(&local_468,param_1 + 0x10,"island",6);
      uVar17 = (ulonglong)local_82c;
      if ((int)local_468 != -1) {
        FUN_140469a10(&local_7e8,&local_468,0x168);
        FUN_140087b88(&local_7e8,1);
        FUN_140084d02(&local_468);
      }
LAB_1401f7927:
      bVar14 = true;
      iVar7 = 500000000;
      if (local_82d != '\0') {
LAB_1401f7ad8:
        FUN_1401f7eb3(param_1,0,&local_82d);
      }
    }
LAB_1401f7bd7:
    FUN_14037b490(0,iVar7);
  } while( true );
}


