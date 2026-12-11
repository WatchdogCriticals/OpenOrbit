// FUN_140254deb @ 140254deb size=1386

void FUN_140254deb(ulonglong *param_1,char *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 local_529;
  ulonglong local_528;
  ulonglong *local_520;
  ulonglong local_518;
  ulonglong uStack_510;
  ulonglong local_508;
  char local_500;
  undefined4 local_4ff;
  undefined3 uStack_4fb;
  ulonglong local_4f8;
  undefined4 local_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined8 local_3b0;
  ulonglong local_3a8;
  undefined1 local_3a0 [288];
  undefined1 local_280 [288];
  undefined1 local_160 [288];
  
  if (*param_2 == '\x14') {
    lVar11 = *(longlong *)(param_2 + 0x10);
    uVar4 = *(ulonglong *)(param_2 + 0x18);
    uVar9 = 0xd79;
    if (uVar4 < 0xd79) {
      uVar9 = uVar4;
    }
    local_520 = param_1;
    if (uVar4 == 0) {
      uVar3 = 8;
      uVar9 = 0;
    }
    else {
      uVar3 = FUN_140361f10(0,uVar9 * 0x130);
      if (uVar3 == 0) {
        FUN_14046a627(8,uVar9 * 0x130);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    lVar8 = uVar4 << 5;
    local_508 = 0;
    lVar10 = 0;
    local_518 = uVar9;
    uStack_510 = uVar3;
    while( true ) {
      if (lVar8 == 0) break;
      local_528 = local_508;
      FUN_14034d57c(&local_4e0,lVar11);
      if ((char)local_4e0 == -1) {
        uVar4 = local_4d8;
        goto LAB_1402552c5;
      }
      uStack_4fb = (undefined3)((ulonglong)local_4e0 >> 0x28);
      local_4ff = local_4e0._1_4_;
      local_4f0 = local_4d0;
      uStack_4ec = uStack_4cc;
      uStack_4e8 = uStack_4c8;
      uStack_4e4 = uStack_4c4;
      local_500 = (char)local_4e0;
      local_4f8 = local_4d8;
      FUN_140251413(&local_3b0,&local_500);
      if ((char)local_3b0 == '\0') {
        local_4d8._0_5_ = CONCAT14((undefined1)local_3a8,local_3b0._4_4_);
        lVar5 = -0x8000000000000000;
        uVar4 = local_4d8;
LAB_140255206:
        FUN_1400b84af(&local_500);
        FUN_140469a10(local_280,local_160,0x120);
      }
      else {
        local_4d8 = local_3a8;
        local_4e0 = -2;
        FUN_1402516ac(&local_4e0);
        FUN_1402516c0(&local_4e0,&local_500);
        if (local_4e0 == -2) {
          local_3a8 = local_4d8;
          local_3b0 = -2;
LAB_140254fb2:
          FUN_1402516ac(&local_3b0);
          FUN_140251d0d(&local_3b0,&local_500);
          if (local_3b0 == -1) {
            local_4d8 = local_3a8;
            local_4e0 = -2;
            FUN_1402516ac(&local_4e0);
            FUN_1402527a2(&local_3b0,&local_500);
            if (local_3b0 == -1) {
              local_4d8 = local_3a8;
              local_4e0 = -2;
              FUN_1402516ac(&local_4e0);
              FUN_14025333c(&local_3b0,&local_500);
              if (local_3b0 == -1) {
                local_4d8 = local_3a8;
                local_4e0 = -2;
                FUN_1402516ac(&local_4e0);
                FUN_140253da5(&local_3b0,&local_500);
                if (local_3b0 == -1) {
                  local_4d8 = local_3a8;
                  local_4e0 = -2;
                  FUN_1402516ac();
                  uVar4 = FUN_14047d27a("data did not match any variant of untagged enum MenuItemPayloadKind"
                                        ,0x43);
                  FUN_1400b84af(&local_500);
LAB_1402552c5:
                  local_520[1] = uVar4;
                  *local_520 = 0xffffffffffffffff;
                  FUN_14023c2ff(&local_518);
                  return;
                }
                puVar6 = &local_3b0;
                puVar7 = &local_4d8;
                for (lVar5 = 0xb; uVar4 = local_4d8, lVar5 != 0; lVar5 = lVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                FUN_140469a10(local_160,&local_4d0,0x120);
                lVar5 = -0x7ffffffffffffffb;
              }
              else {
                puVar6 = &local_3b0;
                puVar7 = &local_4d8;
                for (lVar5 = 0xf; uVar4 = local_4d8, lVar5 != 0; lVar5 = lVar5 + -1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                FUN_140469a10(local_160,&local_4d0,0x120);
                lVar5 = -0x7ffffffffffffffc;
              }
            }
            else {
              puVar6 = &local_3b0;
              puVar7 = &local_4d8;
              for (lVar5 = 0x10; uVar4 = local_4d8, lVar5 != 0; lVar5 = lVar5 + -1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              FUN_140469a10(local_160,&local_4d0,0x120);
              lVar5 = -0x7ffffffffffffffd;
            }
          }
          else {
            puVar6 = &local_3b0;
            puVar7 = &local_4d8;
            for (lVar5 = 0xb; uVar4 = local_4d8, lVar5 != 0; lVar5 = lVar5 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            FUN_140469a10(local_160,&local_4d0,0x120);
            lVar5 = -0x7ffffffffffffffe;
          }
          goto LAB_140255206;
        }
        FUN_140469a10(&local_3b0,&local_4e0,0x130);
        uVar4 = local_3a8;
        lVar5 = local_3b0;
        if (local_3b0 == -2) goto LAB_140254fb2;
        FUN_140469a10(local_160,local_3a0,0x120);
        FUN_1400b84af(&local_500);
        FUN_140469a10(local_280,local_160,0x120);
        if (lVar5 == -3) goto LAB_1402552c5;
      }
      if (local_528 == local_518) {
        FUN_1402513dd(&local_518);
        uVar3 = uStack_510;
      }
      lVar11 = lVar11 + 0x20;
      uVar9 = local_528 + 1;
      plVar1 = (longlong *)(uVar3 + lVar10);
      *plVar1 = lVar5;
      plVar1[1] = uVar4;
      FUN_140469a10(plVar1 + 2,local_280,0x120);
      lVar10 = lVar10 + 0x130;
      lVar8 = lVar8 + -0x20;
      local_508 = uVar9;
    }
    local_520[2] = local_508;
    *local_520 = local_518;
    local_520[1] = uStack_510;
  }
  else {
    uVar4 = FUN_1404738f1(param_2,&local_529,&DAT_1404f0948);
    param_1[1] = uVar4;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


