// FUN_14008a4be @ 14008a4be size=2018

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14008a4be(undefined8 *param_1,longlong param_2,int *param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  int *piVar12;
  longlong **pplVar13;
  undefined1 uVar14;
  undefined8 unaff_RBP;
  bool bVar15;
  undefined4 local_19d8;
  undefined4 uStack_19d4;
  undefined4 uStack_19d0;
  undefined4 uStack_19cc;
  undefined8 local_19c8;
  longlong *local_1978;
  undefined1 local_1970;
  int local_1968;
  undefined4 uStack_1964;
  int iStack_1960;
  undefined4 uStack_195c;
  undefined8 local_1958;
  undefined4 local_18d8;
  undefined4 uStack_18d4;
  undefined4 uStack_18d0;
  undefined4 uStack_18cc;
  undefined8 local_18c8;
  longlong *local_18b8;
  undefined1 local_18b0;
  undefined8 local_18a8;
  undefined8 uStack_18a0;
  undefined8 local_1898;
  undefined8 uStack_1890;
  undefined4 local_1888;
  undefined4 uStack_1884;
  undefined4 uStack_1880;
  undefined4 uStack_187c;
  undefined8 local_1878;
  int local_1740 [2];
  undefined4 local_1738;
  undefined4 uStack_1734;
  undefined4 uStack_1730;
  undefined4 uStack_172c;
  undefined8 local_1728;
  longlong local_16b0 [22];
  undefined1 local_1600;
  undefined8 local_15f8;
  undefined8 local_15f0;
  undefined8 local_15d8;
  undefined4 uStack_15d0;
  undefined4 uStack_15cc;
  undefined8 local_15c8;
  undefined8 local_15c0;
  undefined8 uStack_15b8;
  undefined4 local_15b0;
  undefined4 uStack_15ac;
  undefined4 uStack_15a8;
  undefined4 uStack_15a4;
  undefined8 local_15a0;
  undefined1 local_1598 [272];
  undefined8 local_1488;
  longlong local_1480;
  longlong local_10f0;
  undefined4 local_10e8;
  undefined4 uStack_10e4;
  undefined4 uStack_10e0;
  undefined4 uStack_10dc;
  undefined8 local_10d8;
  undefined1 local_10d0 [504];
  longlong local_ed8;
  undefined4 uStack_ed0;
  undefined4 uStack_ecc;
  undefined4 uStack_ec8;
  undefined4 uStack_ec4;
  undefined8 uStack_ec0;
  undefined4 local_eb8;
  undefined4 uStack_eb4;
  undefined4 uStack_eb0;
  undefined4 uStack_eac;
  undefined1 local_ea8 [536];
  longlong local_c90;
  longlong local_c88;
  longlong local_c80;
  longlong *local_c78;
  longlong local_9f0;
  undefined4 local_9e8;
  undefined4 uStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 local_9d8;
  undefined4 uStack_9d4;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 local_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined8 local_9b8;
  undefined1 local_9b0 [1192];
  undefined1 local_508 [488];
  undefined1 local_320 [728];
  undefined8 uStack_48;
  
  uStack_48 = 0x14008a4d4;
  uVar1 = *(undefined1 *)(param_2 + 0x1e3);
  FUN_14008b07e(&local_ed8,param_2,param_2 + 0x238);
  lVar11 = local_ed8;
  local_15d8 = CONCAT44(uStack_ecc,uStack_ed0);
  uStack_15d0 = uStack_ec8;
  uStack_15cc = uStack_ec4;
  local_15c8 = uStack_ec0;
  if (local_ed8 == 2) {
    param_1[4] = uStack_ec0;
    *(undefined4 *)(param_1 + 2) = uStack_ed0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_ecc;
    *(undefined4 *)(param_1 + 3) = uStack_ec8;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_ec4;
    param_1[1] = 0x8000000000000000;
    *param_1 = 0xffffffffffffffff;
    if (*param_3 != -1) {
      FUN_14006dd6e(param_3);
    }
  }
  else {
    FUN_140469a10(local_508,&local_eb8,0x4c8);
    uVar10 = local_15c8;
    uVar8 = uStack_15cc;
    uVar7 = uStack_15d0;
    uVar5 = (undefined4)local_15d8;
    uVar6 = local_15d8._4_4_;
    if (*param_3 != -1) {
      FUN_140469a10(&local_ed8,local_320,0x2c8);
      FUN_140469a10(local_320,param_3,0x2c8);
      if ((int)local_ed8 != -1) {
        FUN_14006dd6e(&local_ed8);
      }
    }
    lVar2 = *(longlong *)(param_2 + 0x250);
    lVar3 = *(longlong *)(lVar2 + 0x88);
    uStack_ed0 = uVar5;
    uStack_ecc = uVar6;
    uStack_ec8 = uVar7;
    uStack_ec4 = uVar8;
    uStack_ec0 = uVar10;
    local_ed8 = lVar11;
    FUN_140469a10(&local_eb8,local_508,0x4c8);
    FUN_14008b11c(&local_15d8,lVar3 + 0x1348,&local_ed8);
    local_18a8 = CONCAT44(uStack_15cc,uStack_15d0);
    uStack_18a0 = local_15c8;
    uVar10 = uStack_18a0;
    local_1898 = (undefined **)local_15c0;
    uStack_1890 = uStack_15b8;
    local_1888 = local_15b0;
    uStack_1884 = uStack_15ac;
    uStack_1880 = uStack_15a8;
    uStack_187c = uStack_15a4;
    local_1878 = local_15a0;
    if (local_15d8 != 2) {
      FUN_140469a10(local_9b0,local_1598,0x4a8);
      local_9f0 = local_15d8;
      local_9e8 = (undefined4)local_18a8;
      uStack_9e4 = local_18a8._4_4_;
      uStack_9e0 = (undefined4)uStack_18a0;
      uStack_9dc = uStack_18a0._4_4_;
      local_9d8 = (undefined4)local_1898;
      uStack_9d4 = local_1898._4_4_;
      uStack_9d0 = (undefined4)uStack_1890;
      uStack_9cc = uStack_1890._4_4_;
      local_9c8 = local_1888;
      uStack_9c4 = uStack_1884;
      uStack_9c0 = uStack_1880;
      uStack_9bc = uStack_187c;
      local_9b8 = local_1878;
      plVar9 = *(longlong **)(param_2 + 600);
      bVar15 = plVar9 == (longlong *)0x0;
      if (bVar15) {
        plVar9 = (longlong *)FUN_14008b6ce(*(undefined8 *)(lVar2 + 0x88));
      }
      uVar14 = 2;
      pplVar13 = &local_18b8;
      if (plVar9 == (longlong *)0x0) {
        pplVar13 = (longlong **)0x0;
      }
      else {
        uVar14 = bVar15;
      }
      local_18b8 = plVar9;
      local_18b0 = uVar14;
      uVar10 = FUN_14008b704(lVar3 + 0x1440,pplVar13,
                             CONCAT71((int7)((ulonglong)unaff_RBP >> 8),uVar1) & 0xffffffff);
      FUN_14008b79c(&local_1968,lVar2);
      lVar11 = 2;
      if (2 < CONCAT44(uStack_1964,local_1968)) {
        lVar11 = CONCAT44(uStack_1964,local_1968) - 3;
      }
      if (lVar11 == 0) {
        FUN_14008b8ec(local_1740,CONCAT44(uStack_195c,iStack_1960),&local_9f0,uVar10,
                      (ulonglong)pplVar13 & 0xff);
      }
      else {
        if (lVar11 == 1) {
          piVar12 = &iStack_1960;
        }
        else {
          piVar12 = &local_1968;
        }
        FUN_14008bf3d(local_1740,piVar12,&local_9f0,uVar10,(ulonglong)pplVar13 & 0xff);
      }
      local_1978 = plVar9;
      local_1970 = uVar14;
      if (local_1740[0] == -1) {
        local_19c8 = local_1728;
        local_19d8 = local_1738;
        uStack_19d4 = uStack_1734;
        uStack_19d0 = uStack_1730;
        uStack_19cc = uStack_172c;
        if (plVar9 != (longlong *)0x0) {
          LOCK();
          *plVar9 = *plVar9 + -1;
          UNLOCK();
          if (*plVar9 == 0) {
            FUN_1403b7b0d(&local_1978);
          }
        }
      }
      else {
        FUN_140083ac5(&local_18a8);
        FUN_140085262(&local_ed8,local_1740);
        FUN_14008c727(&local_10f0,lVar3 + 0x1348,&local_18a8,&local_ed8,plVar9,uVar14);
        if (local_16b0[0] != -1) {
          FUN_1400851ba(&local_ed8,&local_10f0);
          FUN_14008cc91(&local_18a8,lVar3 + 0x11d0,&local_ed8,local_16b0,local_1600);
          FUN_140084d02(&local_18a8);
        }
        local_19d8 = local_10e8;
        uStack_19d4 = uStack_10e4;
        uStack_19d0 = uStack_10e0;
        uStack_19cc = uStack_10dc;
        local_19c8 = local_10d8;
        FUN_1400011d8(local_15f8,local_15f0,1,1);
        FUN_14007a4bd(local_1740);
        if (local_10f0 != -1) {
          FUN_140469a10(&uStack_15b8,local_10d0,0x1f8);
          uStack_15d0 = local_10e8;
          uStack_15cc = uStack_10e4;
          local_15c0 = local_10d8;
          local_15d8 = local_10f0;
          lVar11 = 2;
          if (2 < CONCAT44(uStack_1964,local_1968)) {
            lVar11 = CONCAT44(uStack_1964,local_1968) - 3;
          }
          if (lVar11 != 0) {
            piVar12 = &local_1968;
            if (lVar11 == 1) {
              piVar12 = &iStack_1960;
            }
            FUN_14007a4bd(piVar12);
          }
          if (*(longlong *)(param_2 + 0x260) != 0) {
            FUN_14008d337(&local_15d8,*(longlong *)(param_2 + 0x260),
                          *(undefined8 *)(param_2 + 0x268));
          }
          plVar9 = *(longlong **)(lVar2 + 0x88);
          LOCK();
          lVar11 = *plVar9;
          *plVar9 = *plVar9 + 1;
          UNLOCK();
          if (*plVar9 != 0 && SCARRY8(lVar11,1) == *plVar9 < 0) {
            if (local_1480 < 0) {
              uVar10 = 0;
LAB_14008aa40:
              FUN_14046a627(uVar10,local_1480);
                    /* WARNING: Does not return */
              pcVar4 = (code *)invalidInstructionException();
              (*pcVar4)();
            }
            if (local_1480 == 0) {
              lVar11 = 1;
              local_c90 = 0;
            }
            else {
              lVar11 = FUN_140361f10(0,local_1480);
              if (lVar11 == 0) {
                uVar10 = 1;
                goto LAB_14008aa40;
              }
              FUN_140469a10(lVar11,local_1488,local_1480);
              local_c90 = local_1480;
            }
            FUN_1400851ba(local_ea8,&local_15d8);
            local_ed8 = *(longlong *)(param_2 + 0x208);
            uStack_ed0 = *(undefined4 *)(param_2 + 0x210);
            uStack_ecc = *(undefined4 *)(param_2 + 0x214);
            uStack_ec8 = *(undefined4 *)(param_2 + 0x218);
            uStack_ec4 = *(undefined4 *)(param_2 + 0x21c);
            uStack_ec0 = *(undefined8 *)(param_2 + 0x220);
            local_eb8 = *(undefined4 *)(param_2 + 0x228);
            uStack_eb4 = *(undefined4 *)(param_2 + 0x22c);
            uStack_eb0 = *(undefined4 *)(param_2 + 0x230);
            uStack_eac = *(undefined4 *)(param_2 + 0x234);
            local_c80 = local_1480;
            local_c88 = lVar11;
            local_c78 = plVar9;
            lVar11 = FUN_140361f10(0,0x268);
            if (lVar11 != 0) {
              FUN_140469a10(lVar11,&local_ed8,0x268);
              local_1898 = &PTR_FUN_1404f11c0;
              local_18a8 = CONCAT71(local_18a8._1_7_,0x1d);
              uStack_18a0 = lVar11;
              FUN_1403b46cb(&local_1968,&local_15d8);
              if (local_1968 != -1) {
                uStack_1890 = local_1958;
                uStack_18a0 = CONCAT44(uStack_1964,local_1968);
                local_1898 = (undefined **)CONCAT44(uStack_195c,iStack_1960);
                local_18a8 = 0x8000000000000000;
                FUN_1400827b6();
              }
              FUN_140469a10(param_1,&local_15d8,0x218);
              return;
            }
            FUN_14046a644(8,0x268);
          }
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
      }
      local_18c8 = local_19c8;
      local_18d8 = local_19d8;
      uStack_18d4 = uStack_19d4;
      uStack_18d0 = uStack_19d0;
      uStack_18cc = uStack_19cc;
      param_1[4] = local_19c8;
      *(undefined4 *)(param_1 + 2) = local_19d8;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_19d4;
      *(undefined4 *)(param_1 + 3) = uStack_19d0;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_19cc;
      param_1[1] = 0x8000000000000000;
      *param_1 = 0xffffffffffffffff;
      lVar11 = 2;
      if (2 < CONCAT44(uStack_1964,local_1968)) {
        lVar11 = CONCAT44(uStack_1964,local_1968) - 3;
      }
      if (lVar11 != 0) {
        if (lVar11 == 1) {
          piVar12 = &iStack_1960;
        }
        else {
          piVar12 = &local_1968;
        }
        FUN_14007a4bd(piVar12);
      }
      goto LAB_14008aaeb;
    }
    param_1[7] = local_15a0;
    uStack_18a0._0_4_ = (undefined4)local_15c8;
    uStack_18a0._4_4_ = (undefined4)((ulonglong)local_15c8 >> 0x20);
    param_1[5] = CONCAT44(uStack_15ac,local_15b0);
    param_1[6] = CONCAT44(uStack_15a4,uStack_15a8);
    param_1[3] = local_15c0;
    param_1[4] = uStack_15b8;
    *(undefined4 *)(param_1 + 1) = uStack_15d0;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_15cc;
    *(undefined4 *)(param_1 + 2) = (undefined4)uStack_18a0;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_18a0._4_4_;
    *param_1 = 0xffffffffffffffff;
    uStack_18a0 = uVar10;
  }
  plVar9 = *(longlong **)(param_2 + 600);
  if (plVar9 != (longlong *)0x0) {
    LOCK();
    *plVar9 = *plVar9 + -1;
    UNLOCK();
    if (*plVar9 == 0) {
      FUN_1403b7b0d(param_2 + 600);
    }
  }
LAB_14008aaeb:
  if (*(longlong *)(param_2 + 0x260) != 0) {
    FUN_14007a030(param_2 + 0x260);
  }
  if (*(int *)(param_2 + 0x208) != 2) {
    FUN_1400011d8(*(undefined8 *)(param_2 + 0x218),*(undefined8 *)(param_2 + 0x220),1,1);
  }
  return;
}


