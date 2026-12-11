// FUN_1400542e8 @ 1400542e8 size=866

bool FUN_1400542e8(longlong *param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                  undefined8 param_5,undefined4 param_6)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 unaff_RBP;
  undefined7 uVar10;
  longlong *plVar9;
  uint uVar11;
  undefined **ppuVar12;
  ulonglong uVar13;
  ulonglong *puVar14;
  bool bVar15;
  undefined **ppuVar16;
  int local_98 [2];
  ulonglong local_90;
  undefined1 local_88;
  ulonglong local_80;
  longlong *local_78;
  undefined8 local_70;
  longlong local_68;
  ulonglong *local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined1 local_48;
  
  LOCK();
  lVar7 = param_1[0xb];
  *(char *)(param_1 + 0xb) = '\x01';
  UNLOCK();
  if ((char)lVar7 != '\0') {
    FUN_14046c120("assertion failed: !self.is_polling.swap(true, Ordering::AcqRel)",0x3f,
                  &PTR_s____cargo_registry_src_index_crat_1404e0f48);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar7 = FUN_1400535f6();
  if (lVar7 == 0) {
    FUN_14005464a(&local_60,*(undefined8 *)(*param_1 + 0x10),param_2,param_3,param_5,param_6);
    *(undefined1 *)(param_1 + 0xb) = 0;
    if (local_60 == (ulonglong *)0x0) {
      uVar11 = (uint)local_58 & 3;
      bVar15 = true;
      if ((1 < uVar11) && (uVar11 == 2)) {
        bVar15 = local_58 >> 0x20 != 0x102;
      }
    }
    else {
      FUN_140193de0(local_98,param_1 + 6);
      uVar5 = local_88;
      if (local_98[0] == 1) {
        local_50 = local_90;
        local_48 = local_88;
        ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1404e0ea8;
        ppuVar12 = &PTR_LAB_1404e0d40;
LAB_1400545ee:
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,ppuVar12,ppuVar16
                     );
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar10 = (undefined7)((ulonglong)unaff_RBP >> 8);
      uVar13 = local_90;
      if (local_58 != 0) {
        lVar7 = local_58 << 5;
        local_80 = local_90;
        local_68 = local_90 + 8;
        puVar14 = local_60;
        local_78 = param_1;
        do {
          plVar9 = (longlong *)puVar14[1];
          if (plVar9 == (longlong *)0x0) {
            uVar4 = puVar14[3];
            plVar9 = (longlong *)(ulonglong)(uint)uVar4;
            uVar13 = *puVar14;
            lVar1 = param_4[2];
            if (lVar1 == *param_4) {
              FUN_1403f6efc(param_4);
            }
            lVar2 = param_4[1];
            *(ulonglong *)(lVar2 + lVar1 * 0x10) = uVar13;
            *(uint *)(lVar2 + 8 + lVar1 * 0x10) = (uint)uVar4;
            param_4[2] = lVar1 + 1;
          }
          else if ((*puVar14 & 1) == 0) {
            FUN_140193de0(local_98,plVar9);
            uVar6 = local_88;
            uVar4 = local_90;
            if (local_98[0] == 1) {
              local_50 = local_90;
              local_48 = local_88;
              ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1404e0ec0;
              ppuVar12 = &PTR_LAB_1404e0d80;
              goto LAB_1400545ee;
            }
            uVar13 = CONCAT71((int7)(uVar13 >> 8),local_88);
            *(undefined1 *)(local_90 + 0x61) = 0;
            *(undefined4 *)(local_90 + 0x5c) = 0;
            if (*(char *)(local_90 + 0x60) == '\0') {
              uVar11 = 0;
              if (*(int *)(local_90 + 0x18) != -0x3ffffee0) {
                if (*(int *)(local_90 + 0x18) < 0) {
                  uVar11 = 0x100;
                }
                else if ((*(int *)(local_90 + 0x30) != 0) &&
                        (uVar11 = *(uint *)(local_90 + 0x40), (uVar11 & 0x20) != 0)) {
                  FUN_140053dd8(local_90 + 8);
                  goto LAB_1400544f0;
                }
              }
              uVar11 = uVar11 & *(uint *)(local_90 + 0x58);
              if (uVar11 != 0) {
                *(uint *)(local_90 + 0x58) = *(uint *)(local_90 + 0x58) ^ uVar11;
                lVar1 = param_4[2];
                uVar8 = *(undefined8 *)(local_90 + 0x50);
                if (lVar1 == *param_4) {
                  local_70 = *(undefined8 *)(local_90 + 0x50);
                  FUN_1403f6efc(param_4);
                  uVar8 = local_70;
                }
                lVar2 = param_4[1];
                *(undefined8 *)(lVar2 + lVar1 * 0x10) = uVar8;
                *(uint *)(lVar2 + 8 + lVar1 * 0x10) = uVar11;
                param_4[2] = lVar1 + 1;
                uVar13 = CONCAT71((int7)((ulonglong)(lVar1 + 1) >> 8),uVar6);
              }
            }
LAB_1400544f0:
            plVar9 = plVar9 + -2;
            if (*(char *)(uVar4 + 0x60) == '\0') {
              LOCK();
              lVar1 = *plVar9;
              *plVar9 = *plVar9 + 1;
              UNLOCK();
              if (*plVar9 == 0 || SCARRY8(lVar1,1) != *plVar9 < 0) {
                    /* WARNING: Does not return */
                pcVar3 = (code *)invalidInstructionException();
                (*pcVar3)();
              }
              FUN_14005416e(local_68,plVar9);
            }
            FUN_1400246e3(uVar4,uVar13 & 0xffffffff);
            LOCK();
            *plVar9 = *plVar9 + -1;
            UNLOCK();
            if (*plVar9 == 0) {
              FUN_140053d87(plVar9);
            }
          }
          else {
            (*(code *)plVar9[4])(puVar14,param_4);
          }
          puVar14 = puVar14 + 4;
          lVar7 = lVar7 + -0x20;
        } while (lVar7 != 0);
        uVar10 = (undefined7)((ulonglong)plVar9 >> 8);
        param_1 = local_78;
        uVar13 = local_80;
      }
      FUN_140053bda(param_1 + 1);
      FUN_1400246e3(uVar13,CONCAT71(uVar10,uVar5) & 0xffffffff);
      bVar15 = false;
    }
  }
  else {
    bVar15 = true;
  }
  return bVar15;
}


