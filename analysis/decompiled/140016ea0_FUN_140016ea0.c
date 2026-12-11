// FUN_140016ea0 @ 140016ea0 size=933

void FUN_140016ea0(longlong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                  undefined8 param_5)

{
  byte bVar1;
  code *pcVar2;
  undefined *puVar3;
  uint uVar4;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong *local_40;
  code *local_38;
  ulonglong *local_30;
  code *local_28;
  ulonglong *local_20;
  code *local_18;
  uint local_c;
  
  local_58 = param_2;
  local_50 = param_3;
  local_48 = param_4;
  if (param_2 < param_3) {
    local_40 = &local_50;
    local_30 = &local_58;
    local_28 = FUN_140021740;
    puVar3 = &DAT_1404b513c;
    goto LAB_140016f2b;
  }
  if (param_4 <= param_2) {
    if (param_4 < param_3) {
      local_40 = &local_50;
      local_30 = &local_48;
      local_28 = FUN_140021740;
      puVar3 = &DAT_1404b5115;
      goto LAB_140016f2b;
    }
    if ((param_3 != 0 && param_3 < param_2) && (*(char *)(param_1 + param_3) < -0x40)) {
      local_60 = param_3;
      if (*(char *)(param_1 + -1 + param_3) < -0x40) {
        local_68 = param_3 - 3;
        if (-0x41 < *(char *)(param_1 + -2 + param_3)) {
          local_68 = param_3 - 2;
        }
      }
      else {
        local_68 = param_3 - 1;
      }
      do {
        if (param_2 == local_60) goto LAB_1400171de;
        if (-0x41 < *(char *)(param_1 + local_60)) goto LAB_14001707a;
        local_60 = local_60 + 1;
      } while (local_60 < param_2);
      local_60 = param_2;
LAB_14001707a:
      if ((param_2 < local_60 || local_60 < local_68) ||
         ((local_68 != param_2 &&
          (((local_68 != 0 && (*(char *)(param_1 + local_68) < -0x40)) ||
           ((local_60 != param_2 && (*(char *)(param_1 + local_60) < -0x40)))))))) {
        FUN_14046c1c0(param_1,param_2,local_68,local_60,param_5);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (local_68 == local_60) {
LAB_1400170c8:
        FUN_14046c1e0(param_5);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      bVar1 = *(byte *)(param_1 + local_68);
      local_c = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        uVar4 = bVar1 & 0x1f;
        local_c = *(byte *)(param_1 + 1 + local_68) & 0x3f;
        if (bVar1 < 0xe0) {
          local_c = uVar4 << 6 | local_c;
        }
        else {
          local_c = *(byte *)(param_1 + 2 + local_68) & 0x3f | local_c << 6;
          if (bVar1 < 0xf0) {
            local_c = local_c | uVar4 << 0xc;
          }
          else {
            local_c = *(byte *)(param_1 + 3 + local_68) & 0x3f | local_c << 6 | (bVar1 & 7) << 0x12;
          }
        }
      }
      local_40 = &local_50;
      local_30 = (ulonglong *)&local_c;
      local_28 = FUN_140017250;
      local_20 = &local_68;
      local_18 = FUN_1400172f0;
      puVar3 = &DAT_1404b5038;
      goto LAB_140016f2b;
    }
    if ((param_4 != 0 && param_4 < param_2) && (*(char *)(param_1 + param_4) < -0x40)) {
      local_60 = param_4;
      if (*(char *)(param_1 + -1 + param_4) < -0x40) {
        local_68 = param_4 - 3;
        if (-0x41 < *(char *)(param_1 + -2 + param_4)) {
          local_68 = param_4 - 2;
        }
      }
      else {
        local_68 = param_4 - 1;
      }
      do {
        if (param_2 == local_60) {
LAB_1400171de:
          FUN_14046c139(param_2,param_2,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5020);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (-0x41 < *(char *)(param_1 + local_60)) goto LAB_140016f9b;
        local_60 = local_60 + 1;
      } while (local_60 < param_2);
      local_60 = param_2;
LAB_140016f9b:
      if ((param_2 < local_60 || local_60 < local_68) ||
         ((local_68 != param_2 &&
          (((local_68 != 0 && (*(char *)(param_1 + local_68) < -0x40)) ||
           ((local_60 != param_2 && (*(char *)(param_1 + local_60) < -0x40)))))))) {
        FUN_14046c1c0(param_1,param_2,local_68,local_60,param_5);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (local_68 == local_60) goto LAB_1400170c8;
      bVar1 = *(byte *)(param_1 + local_68);
      local_c = (uint)bVar1;
      if ((char)bVar1 < '\0') {
        uVar4 = bVar1 & 0x1f;
        local_c = *(byte *)(param_1 + 1 + local_68) & 0x3f;
        if (bVar1 < 0xe0) {
          local_c = uVar4 << 6 | local_c;
        }
        else {
          local_c = *(byte *)(param_1 + 2 + local_68) & 0x3f | local_c << 6;
          if (bVar1 < 0xf0) {
            local_c = local_c | uVar4 << 0xc;
          }
          else {
            local_c = *(byte *)(param_1 + 3 + local_68) & 0x3f | local_c << 6 | (bVar1 & 7) << 0x12;
          }
        }
      }
      local_40 = &local_48;
      local_30 = (ulonglong *)&local_c;
      local_28 = FUN_140017250;
      local_20 = &local_68;
      local_18 = FUN_1400172f0;
      puVar3 = &DAT_1404b508a;
      goto LAB_140016f2b;
    }
  }
  local_40 = &local_48;
  local_30 = &local_58;
  local_28 = FUN_140021740;
  puVar3 = &DAT_1404b50da;
LAB_140016f2b:
  local_38 = FUN_140021740;
  FUN_14046bfb0(puVar3,&local_40);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


