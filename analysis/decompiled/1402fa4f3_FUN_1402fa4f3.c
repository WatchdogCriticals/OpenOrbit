// FUN_1402fa4f3 @ 1402fa4f3 size=748

uint FUN_1402fa4f3(longlong *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  code *pcVar3;
  byte *pbVar4;
  longlong lVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  byte **local_88;
  byte *local_80;
  byte **local_78;
  undefined1 *local_70;
  undefined8 *local_68;
  code *local_60;
  undefined8 local_58;
  byte *local_50;
  longlong local_48;
  byte *local_40;
  longlong local_38;
  byte local_2c;
  byte local_2b [3];
  
  uVar2 = param_1[4];
  lVar5 = param_1[1] - uVar2;
  if ((ulonglong)param_1[1] < uVar2) {
    return 0xfffffffe;
  }
  pbVar7 = (byte *)*param_1;
  *param_1 = (longlong)(pbVar7 + uVar2);
  param_1[1] = lVar5;
  if (uVar2 != 2) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s__cargo_registry_25cdd57fae9f0462_14054f610);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  bVar1 = *pbVar7;
  uVar8 = bVar1 - 0x30;
  if (0x39 < bVar1) {
    uVar8 = (bVar1 - 0x41 & 0xffffffdf) + 10;
  }
  if (uVar8 < 0x10) {
    bVar1 = pbVar7[1];
    uVar6 = bVar1 - 0x30;
    if (0x39 < bVar1) {
      uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
    }
    if (uVar6 < 0x10) {
      local_2c = (byte)uVar6 | (char)uVar8 << 4;
      if ((char)local_2c < '\0') {
        if (local_2c < 0xc0) {
          return 0xffffffff;
        }
        local_38 = 2;
        if (((0xdf < local_2c) && (local_38 = 3, 0xef < local_2c)) &&
           (local_38 = 4, 0xf7 < local_2c)) {
          return 0xffffffff;
        }
        pbVar4 = local_2b;
        local_2b[0] = 0;
        local_2b[1] = 0;
        local_2b[2] = 0;
        pbVar7 = pbVar7 + 4;
        lVar9 = 0;
        do {
          local_40 = &local_2c;
          if ((ulonglong)(lVar5 + lVar9) < 2) {
            return 0xffffffff;
          }
          *param_1 = (longlong)pbVar7;
          param_1[1] = lVar5 + lVar9 + -2;
          bVar1 = pbVar7[-2];
          uVar8 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar8 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (0xf < uVar8) goto LAB_1402fa755;
          bVar1 = pbVar7[-1];
          uVar6 = bVar1 - 0x30;
          if (0x39 < bVar1) {
            uVar6 = (bVar1 - 0x41 & 0xffffffdf) + 10;
          }
          if (0xf < uVar6) goto LAB_1402fa755;
          *pbVar4 = (byte)uVar6 | (char)uVar8 << 4;
          lVar9 = lVar9 + -2;
          pbVar4 = pbVar4 + 1;
          pbVar7 = pbVar7 + 2;
        } while (local_38 * 2 + -2 + lVar9 != 0);
      }
      else {
        local_2b[0] = 0;
        local_2b[1] = 0;
        local_2b[2] = 0;
        local_38 = 1;
      }
      local_40 = &local_2c;
      FUN_140014410(&local_88,local_40,local_38);
      if ((char)local_88 != '\0') {
        return 0xffffffff;
      }
      local_50 = local_80;
      local_48 = (longlong)local_78;
      if (local_78 != (byte **)0x0) {
        bVar1 = *local_80;
        uVar8 = (uint)bVar1;
        if ((char)bVar1 < '\0') {
          uVar6 = bVar1 & 0x1f;
          if (bVar1 < 0xe0) {
            pbVar7 = local_80 + 2;
            uVar8 = uVar6 << 6 | local_80[1] & 0x3f;
          }
          else {
            uVar8 = local_80[2] & 0x3f | (local_80[1] & 0x3f) << 6;
            if (bVar1 < 0xf0) {
              pbVar7 = local_80 + 3;
              uVar8 = uVar8 | uVar6 << 0xc;
            }
            else {
              pbVar7 = local_80 + 4;
              uVar8 = local_80[3] & 0x3f | uVar8 << 6 | (bVar1 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar7 = local_80 + 1;
        }
        if (pbVar7 == local_80 + (longlong)local_78) {
          return uVar8;
        }
      }
      local_58 = FUN_1402faac8();
      local_68 = &local_58;
      local_88 = &local_40;
      local_80 = &LAB_1400300cd;
      local_78 = &local_50;
      local_70 = &LAB_140005d77;
      local_60 = FUN_140021740;
      FUN_14046bfb0(&DAT_14054f580,&local_88,&PTR_s__cargo_registry_25cdd57fae9f0462_14054f5f8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
LAB_1402fa755:
  FUN_14046c1e0(&PTR_s__cargo_registry_25cdd57fae9f0462_14054f628);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


