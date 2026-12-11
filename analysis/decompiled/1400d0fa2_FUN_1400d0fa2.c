// FUN_1400d0fa2 @ 1400d0fa2 size=1597

void FUN_1400d0fa2(undefined8 param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  ulonglong uVar8;
  int *piVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined *puVar12;
  bool bVar13;
  undefined **ppuVar14;
  undefined1 local_779;
  undefined4 local_778;
  undefined3 uStack_774;
  longlong local_768;
  undefined4 local_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  longlong *local_750;
  undefined8 local_748;
  undefined4 uStack_740;
  undefined4 uStack_73c;
  longlong local_730;
  undefined4 *puStack_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined4 local_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  longlong **local_6e8;
  undefined8 *local_6e0;
  int local_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined8 local_6c8;
  undefined1 local_6b0 [232];
  undefined8 local_5c8;
  undefined4 *local_5c0;
  undefined8 local_5a0;
  undefined8 local_588;
  undefined8 local_580;
  undefined4 local_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined8 local_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 local_550;
  undefined2 local_548;
  undefined1 local_546 [6];
  undefined1 local_540 [8];
  longlong local_538;
  ulonglong local_530;
  uint local_514;
  undefined1 local_4e8;
  undefined4 local_4e7;
  undefined3 uStack_4e3;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined1 local_4c8;
  longlong *local_4c0;
  undefined1 local_4b6 [6];
  undefined4 local_4b0 [22];
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  char local_438;
  longlong *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  
  FUN_1402e75f5(&local_458,param_3);
  lVar4 = local_458;
  if (local_458 == -1) {
    local_5c8 = 2;
    local_5c0 = uStack_450;
  }
  else {
    local_718 = 0;
    uStack_710 = 0;
    local_778 = 0x1010101;
    uStack_774 = 0x10101;
    puVar6 = local_4b0;
    FUN_140469a10(puVar6,&local_458,0x58);
    local_5c8 = 0;
    local_5c0 = puVar6;
  }
  LOCK();
  lVar1 = *param_2;
  *param_2 = *param_2 + 1;
  UNLOCK();
  if (*param_2 == 0 || SCARRY8(lVar1,1) != *param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_5a0 = 0;
  local_588 = 0;
  local_580 = 8;
  local_578 = (undefined4)local_718;
  uStack_574 = local_718._4_4_;
  uStack_570 = (undefined4)uStack_710;
  uStack_56c = uStack_710._4_4_;
  local_568 = 8;
  local_560 = 0;
  local_558 = 2;
  local_550 = 0;
  local_548 = 0;
  local_4c0 = param_2;
  FUN_140469a10(local_546,local_4b6,0x5e);
  local_4e8 = 1;
  local_4e7 = local_778;
  uStack_4e3 = uStack_774;
  local_4e0 = 0;
  uStack_4d8 = 0;
  local_4d0 = 0;
  local_4c8 = 2;
  if (lVar4 != -1) {
    uVar5 = (ulonglong)local_514;
    if (uVar5 != 0) {
      if (uVar5 < local_530) {
        if (*(char *)(local_538 + uVar5) < -0x40) {
LAB_1400d10de:
          FUN_14046c1c0();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
      else if (local_530 != uVar5) goto LAB_1400d10de;
    }
    uVar8 = local_530 - uVar5;
    if ((2 < uVar8) &&
       (*(char *)(local_538 + 2 + uVar5) == '/' && *(short *)(local_538 + uVar5) == 0x2f3a)) {
      lVar4 = FUN_140409977(local_540);
      FUN_1402addee(&local_458,lVar4,uVar8 + lVar4);
      if (local_458 != -2) {
        puStack_728 = uStack_450;
        uStack_720 = uStack_448;
        local_730 = local_458;
        plVar11 = &local_730;
        FUN_140004790(&local_768,&local_730);
        lVar4 = FUN_140409893(local_540);
        if (lVar4 == 0) {
          plVar11 = (longlong *)0xffffffffffffffff;
          if (CONCAT44(uStack_754,uStack_758) == 0) goto LAB_1400d1236;
        }
        else {
          FUN_1402addee(&local_458,lVar4,(longlong)plVar11 + lVar4);
          if (local_458 == -2) {
LAB_1400d11cf:
            bVar13 = true;
            plVar11 = (longlong *)0xffffffffffffffff;
          }
          else {
            local_6d8 = (int)local_458;
            uStack_6d4 = local_458._4_4_;
            uStack_6d0 = (undefined4)uStack_450;
            uStack_6cc = uStack_450._4_4_;
            local_6c8 = uStack_448;
            if (local_458 == -2) goto LAB_1400d11cf;
            FUN_140004790(&local_750,&local_6d8);
            bVar13 = local_750 == (longlong *)0xffffffffffffffff;
            plVar11 = local_750;
          }
          if ((bool)(CONCAT44(uStack_754,uStack_758) == 0 & bVar13)) {
            if (plVar11 != (longlong *)0xffffffffffffffff) {
              FUN_1400011d8(plVar11,local_748,1,1);
            }
LAB_1400d1236:
            FUN_1400011d8(local_768,CONCAT44(uStack_75c,local_760),1,1);
            goto LAB_1400d14f5;
          }
        }
        cVar3 = FUN_140408844(local_540,1,0);
        if (cVar3 == '\0') {
          cVar3 = FUN_140408416(local_540,0);
          if (cVar3 == '\0') {
            local_708 = (undefined4)local_748;
            uStack_704 = local_748._4_4_;
            uStack_700 = uStack_740;
            uStack_6fc = uStack_73c;
            if (local_768 != -1) {
              FUN_140469a10(&local_6d8,&local_5c8,0x110);
              puStack_728 = (undefined4 *)FUN_140361f10(0,6);
              if (puStack_728 == (undefined4 *)0x0) {
                FUN_14046a627(1,6);
                    /* WARNING: Does not return */
                pcVar2 = (code *)invalidInstructionException();
                (*pcVar2)();
              }
              local_730 = 6;
              *(undefined2 *)(puStack_728 + 1) = 0x2063;
              *puStack_728 = 0x69736142;
              uStack_720 = 6;
              local_36 = 0;
              local_38 = 0;
              FUN_14046a0b0(&local_458,0,0x400);
              local_40 = &DAT_1405650dd;
              local_35 = 0;
              local_50 = 0;
              uStack_48 = 0;
              local_748 = &DAT_1400058a5;
              local_750 = &local_768;
              local_58 = &local_730;
              uVar5 = FUN_140037d48(&local_458,&DAT_140548270,&local_750);
              if (((uVar5 != 0) && (1 < ((uint)uVar5 & 3) - 2)) && ((uVar5 & 3) != 0)) {
                (**(code **)(uVar5 + 0x17))(uVar5 - 1);
              }
              if (plVar11 != (longlong *)0xffffffffffffffff) {
                local_748 = (undefined8 *)CONCAT44(uStack_704,local_708);
                uStack_740 = uStack_700;
                uStack_73c = uStack_6fc;
                local_6e0 = &DAT_1400058a5;
                local_750 = plVar11;
                local_6e8 = &local_750;
                uVar5 = FUN_140037d48(&local_458,&DAT_140574e6c);
                if (((uVar5 != 0) && (1 < ((uint)uVar5 & 3) - 2)) && ((uVar5 & 3) != 0)) {
                  (**(code **)(uVar5 + 0x17))(uVar5 - 1);
                }
                FUN_1400011d8(local_750,local_748,1,1);
              }
              FUN_1400394ba(&local_458);
              uStack_448 = uStack_720;
              local_458 = local_730;
              uStack_450 = puStack_728;
              FUN_1400113c5(&local_750,&local_458);
              FUN_1400303d8(&local_458,&local_750);
              uVar10 = uStack_448;
              puVar6 = uStack_450;
              lVar4 = local_458;
              if (local_438 == '\x02') {
                ppuVar14 = (undefined **)&DAT_1405482e8;
                pcVar7 = 
                "base64 is always valid HeaderValue~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\reqwest-0.13.5\\src\\util.rs"
                ;
                puVar12 = &DAT_140549488;
                uVar10 = 0x22;
                goto LAB_1400d15c5;
              }
              FUN_1400011d8(local_768,CONCAT44(uStack_75c,local_760),1,1);
              if (local_6d8 == 2) {
                FUN_140469a10(param_1,&local_6d8,0x110);
                (**(code **)(lVar4 + 0x20))(local_440,puVar6,uVar10);
                return;
              }
              local_438 = '\x01';
              local_458 = lVar4;
              uStack_450 = puVar6;
              uStack_448 = uVar10;
              FUN_140031cf5(local_6b0,&DAT_1405480f8);
              piVar9 = &local_6d8;
              goto LAB_1400d14fd;
            }
            goto LAB_1400d14f5;
          }
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b4e8;
          pcVar7 = "has_authority means set_password shouldn\'t fail";
        }
        else {
          ppuVar14 = &PTR_s____cargo_registry_src_index_crat_14054b4a0;
          pcVar7 = "has_authority means set_username shouldn\'t fail";
        }
        puVar12 = &DAT_1405494c8;
        uVar10 = 0x2f;
LAB_1400d15c5:
        FUN_14046c2c0(pcVar7,uVar10,&local_779,puVar12,ppuVar14);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
  }
LAB_1400d14f5:
  piVar9 = (int *)&local_5c8;
LAB_1400d14fd:
  FUN_140469a10(param_1,piVar9,0x110);
  return;
}


