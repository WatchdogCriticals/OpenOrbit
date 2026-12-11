// FUN_140408182 @ 140408182 size=660

void FUN_140408182(ulonglong *param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  code *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined **ppuVar11;
  bool bVar12;
  undefined1 local_79;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined1 local_38;
  
  if ((int)param_1[4] == 1) {
    uVar7 = (ulonglong)*(uint *)((longlong)param_1 + 0x24);
    if (uVar7 <= param_1[2]) {
      if ((*(uint *)((longlong)param_1 + 0x24) != 0 && uVar7 < param_1[2]) &&
         (*(char *)(param_1[1] + uVar7) < -0x40)) {
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140571920;
        goto LAB_14040840a;
      }
      param_1[2] = uVar7;
    }
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    uVar7 = param_1[1];
    uVar5 = param_1[2];
    uVar9 = *(int *)((longlong)param_1 + 0x2c) + 1;
    uVar10 = (ulonglong)uVar9;
    if (uVar9 != 0) {
      if (uVar10 < uVar5) {
        if (*(char *)(uVar7 + uVar10) < -0x40) {
LAB_1404082b2:
          FUN_14046c1c0();
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
      }
      else if (uVar5 != uVar10) goto LAB_1404082b2;
    }
    bVar12 = true;
    if (uVar5 != uVar10) {
      bVar12 = *(char *)(uVar7 + uVar10) != '/';
    }
    if ((bVar12) && ((int)param_1[3] == 0)) {
      if (uVar5 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar7 + uVar5;
        uVar8 = 0;
        do {
          bVar2 = *(byte *)(uVar10 - 1);
          if ((char)bVar2 < '\0') {
            bVar3 = *(byte *)(uVar10 - 2);
            if ((char)bVar3 < -0x40) {
              bVar4 = *(byte *)(uVar10 - 3);
              if ((char)bVar4 < -0x40) {
                pbVar1 = (byte *)(uVar10 - 4);
                uVar10 = uVar10 - 4;
                uVar9 = bVar4 & 0x3f | (*pbVar1 & 7) << 6;
              }
              else {
                uVar10 = uVar10 - 3;
                uVar9 = bVar4 & 0xf;
              }
              uVar9 = bVar3 & 0x3f | uVar9 << 6;
            }
            else {
              uVar10 = uVar10 - 2;
              uVar9 = bVar3 & 0x1f;
            }
            uVar9 = (uint)(bVar2 & 0x3f) | uVar9 << 6;
          }
          else {
            uVar10 = uVar10 - 1;
            uVar9 = (uint)bVar2;
          }
        } while ((uVar9 == 0x20) && (uVar8 = uVar8 + 1, uVar7 != uVar10));
        uVar10 = uVar5 - uVar8;
        if (uVar5 < uVar8) {
          return;
        }
        if ((uVar10 != 0 && uVar10 < uVar5) && (*(char *)(uVar7 + uVar10) < -0x40)) {
          ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140571a60;
LAB_14040840a:
          FUN_14046c120("assertion failed: self.is_char_boundary(new_len)",0x30,ppuVar11);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
      }
      param_1[2] = uVar10;
    }
  }
  else {
    uVar7 = param_1[2];
    if (uVar7 >> 0x20 != 0) {
      local_79 = 9;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_79,&DAT_1405713a0,
                    &PTR_s____cargo_registry_src_index_crat_140571938);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    *(undefined4 *)(param_1 + 4) = 1;
    *(int *)((longlong)param_1 + 0x24) = (int)uVar7;
    if (*param_1 == uVar7) {
      FUN_14046c962(param_1,uVar7,1,1,1);
    }
    *(undefined1 *)(param_1[1] + uVar7) = 0x23;
    local_68 = uVar7 + 1;
    param_1[2] = local_68;
    local_78 = *param_1;
    uStack_70 = param_1[1];
    local_48 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_38 = 1;
    FUN_140400487(&local_78,param_2,param_3 + param_2);
    FUN_1400011d8(0,1,1,1);
    param_1[2] = local_68;
    *param_1 = local_78;
    param_1[1] = uStack_70;
  }
  return;
}


