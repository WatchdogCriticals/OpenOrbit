// FUN_14001e770 @ 14001e770 size=1898

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_14001e770(ushort *param_1,undefined8 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  longlong lVar7;
  bool bVar8;
  code *pcVar9;
  char cVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ushort **ppuVar17;
  longlong lVar18;
  ushort *local_c0;
  undefined8 *local_b8;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  ushort **local_a0;
  undefined1 local_95;
  ushort local_94;
  ushort local_92;
  ushort ***local_90;
  code *local_88;
  ushort **local_68 [2];
  undefined1 local_58 [2];
  undefined1 auStack_56 [4];
  ushort uStack_52;
  undefined1 local_50 [4];
  ushort uStack_4c;
  ushort uStack_4a;
  ushort *local_48;
  
  local_c0 = param_1;
  if ((*(byte *)((longlong)param_2 + 0x13) & 0x18) != 0) {
    _local_58 = &local_90;
    _local_50 = (ushort *)0x27;
    local_48 = (ushort *)0x0;
    local_68[0] = &local_c0;
    local_68[1] = (ushort **)&LAB_14001f210;
    cVar10 = FUN_1400131a0(local_58,&DAT_1404baa20,&DAT_140574e6c,local_68);
    if (cVar10 != '\0') {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_95,&DAT_1404b49d8,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bace0);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    if (_local_50 < local_48) {
      FUN_14046c060(0,local_48,_local_50,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bab18);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    uVar11 = FUN_140013360(param_2,_local_58);
    return uVar11;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  local_ac = (uint)uVar4;
  uVar5 = param_1[4];
  local_a8 = (uint)uVar5;
  uVar6 = param_1[5];
  local_a4 = (uint)uVar6;
  local_92 = param_1[6];
  local_94 = param_1[7];
  _local_58 = (ushort ****)
              CONCAT26(uVar4 << 8 | uVar4 >> 8,
                       CONCAT24(uVar3 << 8 | uVar3 >> 8,
                                CONCAT22(uVar2 << 8 | uVar2 >> 8,uVar1 << 8 | uVar1 >> 8)));
  _local_50 = (ushort *)
              CONCAT26(local_94 << 8 | local_94 >> 8,
                       CONCAT24(local_92 << 8 | local_92 >> 8,
                                CONCAT22(uVar6 << 8 | uVar6 >> 8,uVar5 << 8 | uVar5 >> 8)));
  local_b8 = param_2;
  if (((((uVar1 & 0xff) == 0 && uVar1 >> 8 == 0) && ((uVar2 & 0xff) == 0 && uVar2 >> 8 == 0)) &&
      ((uVar3 & 0xff) == 0 && uVar3 >> 8 == 0)) &&
     ((((uVar4 & 0xff) == 0 && (uVar4 & 0xff00) == 0 &&
       ((uVar5 & 0xff) == 0 && (uVar5 & 0xff00) == 0)) && ((uVar6 >> 8 & uVar6) == 0xff)))) {
    local_68[0] = (ushort **)CONCAT44(local_68[0]._4_4_,*(undefined4 *)(param_1 + 6));
    local_88 = FUN_14001eee0;
    local_90 = local_68;
    uVar11 = FUN_1400131a0(*param_2,param_2[1],&DAT_1404bacb8,&local_90);
    return uVar11;
  }
  bVar8 = uVar1 != 0;
  uVar12 = 2 - (ulonglong)bVar8;
  uVar15 = (ulonglong)(uVar1 == 0);
  if (uVar2 == 0) {
    uVar15 = uVar12;
  }
  uVar16 = (ulonglong)(bVar8 && uVar2 == 0);
  if (uVar3 == 0) {
    uVar13 = 2;
    uVar14 = 0;
    if (uVar2 == 0) {
      uVar13 = uVar16;
      uVar14 = uVar12;
    }
    uVar12 = uVar14 + 1;
    if (uVar15 <= uVar14) {
      uVar16 = uVar13;
    }
    if (uVar15 < uVar12) {
      uVar15 = uVar12;
    }
  }
  else {
    uVar13 = 0;
    uVar12 = 0;
  }
  if (uVar4 == 0) {
    if (uVar12 == 0) {
      uVar13 = 3;
    }
    uVar14 = uVar12 + 1;
    if (uVar15 <= uVar12) {
      uVar16 = uVar13;
    }
    if (uVar15 < uVar14) {
      uVar15 = uVar14;
    }
  }
  else {
    uVar13 = 0;
    uVar14 = 0;
  }
  if (uVar5 == 0) {
    if (uVar14 == 0) {
      uVar13 = 4;
    }
    uVar12 = uVar14 + 1;
    if (uVar15 <= uVar14) {
      uVar16 = uVar13;
    }
    if (uVar15 < uVar12) {
      uVar15 = uVar12;
    }
  }
  else {
    uVar13 = 0;
    uVar12 = 0;
  }
  if (uVar6 == 0) {
    if (uVar12 == 0) {
      uVar13 = 5;
    }
    uVar14 = uVar12 + 1;
    if (uVar15 <= uVar12) {
      uVar16 = uVar13;
    }
    if (uVar15 < uVar14) {
      uVar15 = uVar14;
    }
  }
  else {
    uVar13 = 0;
    uVar14 = 0;
  }
  if (local_92 == 0) {
    if (uVar14 == 0) {
      uVar13 = 6;
    }
    uVar12 = uVar14 + 1;
    if (uVar15 <= uVar14) {
      uVar16 = uVar13;
    }
    if (uVar15 < uVar12) {
      uVar15 = uVar12;
    }
  }
  else {
    uVar13 = 0;
    uVar12 = 0;
  }
  if (local_94 == 0) {
    if (uVar12 == 0) {
      uVar13 = 7;
    }
    if (uVar15 <= uVar12) {
      uVar16 = uVar13;
    }
    if (uVar15 < uVar12 + 1) {
      uVar15 = uVar12 + 1;
    }
  }
  ppuVar17 = (ushort **)(local_58 + 2);
  uVar11 = *param_2;
  lVar7 = param_2[1];
  if ((uint)uVar15 < 2) {
    local_a0 = (ushort **)local_58;
    local_90 = &local_a0;
    local_88 = FUN_14001f190;
    cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
    if (cVar10 != '\0') {
      return 1;
    }
    pcVar9 = *(code **)(lVar7 + 0x20);
    local_68[0] = ppuVar17;
    cVar10 = (*pcVar9)(uVar11,0x3a);
    if (cVar10 == '\0') {
      local_88 = FUN_14001f190;
      local_90 = local_68;
      cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
      if (cVar10 == '\0') {
        local_68[0] = (ushort **)(local_58 + 4);
        cVar10 = (*pcVar9)(uVar11,0x3a);
        if (cVar10 == '\0') {
          local_88 = FUN_14001f190;
          local_90 = local_68;
          cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
          if (cVar10 == '\0') {
            local_68[0] = (ushort **)(local_58 + 6);
            cVar10 = (*pcVar9)(uVar11,0x3a);
            if (cVar10 == '\0') {
              local_88 = FUN_14001f190;
              local_90 = local_68;
              cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
              if (cVar10 == '\0') {
                local_68[0] = (ushort **)local_50;
                cVar10 = (*pcVar9)(uVar11,0x3a);
                if (cVar10 == '\0') {
                  local_88 = FUN_14001f190;
                  local_90 = local_68;
                  cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
                  if (cVar10 == '\0') {
                    local_68[0] = (ushort **)(local_50 + 2);
                    cVar10 = (*pcVar9)(uVar11,0x3a);
                    if (cVar10 == '\0') {
                      local_88 = FUN_14001f190;
                      local_90 = local_68;
                      cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
                      if (cVar10 == '\0') {
                        local_68[0] = (ushort **)(local_50 + 4);
                        cVar10 = (*pcVar9)(uVar11,0x3a);
                        if (cVar10 == '\0') {
                          local_88 = FUN_14001f190;
                          local_90 = local_68;
                          cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
                          if (cVar10 == '\0') {
                            local_68[0] = (ushort **)(local_50 + 6);
                            cVar10 = (*pcVar9)(uVar11,0x3a);
                            if (cVar10 == '\0') {
                              local_88 = FUN_14001f190;
                              local_90 = local_68;
                              cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
                              if (cVar10 == '\0') {
                                return 0;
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
        }
      }
    }
  }
  else {
    if (uVar16 != 0) {
      local_a0 = (ushort **)local_58;
      local_90 = &local_a0;
      local_88 = FUN_14001f190;
      cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
      if (cVar10 != '\0') {
        return 1;
      }
      if (uVar16 != 1) {
        pcVar9 = *(code **)(lVar7 + 0x20);
        lVar18 = (ulonglong)(uint)((int)uVar16 * 2) - 2;
        do {
          local_68[0] = ppuVar17;
          cVar10 = (*pcVar9)(uVar11,0x3a);
          if (cVar10 != '\0') {
            return 1;
          }
          local_88 = FUN_14001f190;
          local_90 = local_68;
          cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
          if (cVar10 != '\0') {
            return 1;
          }
          ppuVar17 = (ushort **)((longlong)ppuVar17 + 2);
          lVar18 = lVar18 + -2;
        } while (lVar18 != 0);
      }
    }
    cVar10 = (**(code **)(lVar7 + 0x18))(uVar11,&DAT_140572bc6,2);
    if (cVar10 == '\0') {
      uVar15 = uVar15 + uVar16;
      if (8 < uVar15) {
        FUN_14046c060(uVar15,8,8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bacc8);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      if (uVar15 != 8) {
        local_a0 = (ushort **)(uVar15 * 2 + 0x10 + (longlong)local_68);
        local_90 = &local_a0;
        local_88 = FUN_14001f190;
        cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
        if (cVar10 != '\0') {
          return 1;
        }
        if (uVar15 != 7) {
          uVar15 = (ulonglong)(uint)((int)uVar15 * 2);
          pcVar9 = *(code **)(lVar7 + 0x20);
          do {
            local_68[0] = (ushort **)((longlong)local_68 + uVar15 + 0x12);
            cVar10 = (*pcVar9)(uVar11,0x3a);
            if (cVar10 != '\0') {
              return 1;
            }
            local_88 = FUN_14001f190;
            local_90 = local_68;
            cVar10 = FUN_1400131a0(uVar11,lVar7,&DAT_140574e6c,&local_90);
            if (cVar10 != '\0') {
              return 1;
            }
            uVar15 = uVar15 + 2;
          } while (uVar15 != 0xe);
        }
      }
      return 0;
    }
  }
  return 1;
}


