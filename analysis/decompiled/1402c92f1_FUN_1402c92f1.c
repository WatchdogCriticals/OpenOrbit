// FUN_1402c92f1 @ 1402c92f1 size=1499

/* WARNING: Removing unreachable block (ram,0x0001402c9b6e) */

undefined8 FUN_1402c92f1(longlong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  undefined **ppuVar17;
  ulonglong uVar18;
  longlong *local_458;
  longlong *local_450 [130];
  
  if ((*(char *)(param_1 + 0xb0) == '\x01') && (*(longlong *)(param_1 + 0x98) != 0)) {
    return 0;
  }
  uVar7 = *(ulonglong *)(param_1 + 0x20);
  uVar14 = *(ulonglong *)(param_1 + 0x28);
  uVar13 = *(ulonglong *)(param_1 + 0x30);
  uVar8 = *(ulonglong *)(param_1 + 0x48);
  if (uVar8 == 0) {
    lVar3 = 0;
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    if (uVar13 <= *(ulonglong *)(param_1 + 0x40)) {
      uVar9 = uVar13;
    }
    lVar3 = *(ulonglong *)(param_1 + 0x40) - uVar9;
    lVar10 = uVar8 - (uVar13 - lVar3);
    if (uVar13 - lVar3 <= uVar8 && lVar10 != 0) {
      uVar9 = uVar13;
      goto LAB_1402c938d;
    }
    uVar9 = lVar3 + uVar8;
  }
  lVar10 = 0;
LAB_1402c938d:
  plVar15 = *(longlong **)(param_1 + 0x38);
  local_458 = plVar15 + lVar3 * 10;
  local_450[0] = plVar15 + uVar9 * 10;
  local_450[2] = plVar15 + lVar10 * 10;
  local_450[1] = plVar15;
  lVar3 = FUN_1402c9c0e();
  if ((uVar7 - uVar14) + lVar3 == 0) {
    uVar6 = *(undefined8 *)(param_1 + 0x78);
    lVar3 = *(longlong *)(param_1 + 0x80);
LAB_1402c93e6:
    uVar4 = (**(code **)(lVar3 + 0x28))(uVar6,param_2);
  }
  else {
    puVar1 = (undefined8 *)(param_1 + 0x20);
    if (*(char *)(param_1 + 0x58) == '\x01') {
      lVar10 = *(longlong *)(param_1 + 0x18);
      uVar9 = *(ulonglong *)(param_1 + 0x40);
      uVar6 = *(undefined8 *)(param_1 + 0x78);
      lVar3 = *(longlong *)(param_1 + 0x80);
      do {
        lVar5 = 0;
        do {
          *(undefined4 *)((longlong)local_450 + lVar5 + -8) = 0;
          *(undefined8 *)((longlong)local_450 + lVar5) = 1;
          lVar5 = lVar5 + 0x10;
        } while (lVar5 != 0x400);
        uVar18 = uVar7 - uVar14;
        if (uVar18 == 0) {
          uVar16 = 0;
        }
        else {
          if (uVar7 < uVar14) {
            ppuVar17 = &PTR_s____cargo_14054c020;
            uVar13 = uVar7;
            goto LAB_1402c9c07;
          }
          if (uVar18 >> 0x20 != 0) {
            FUN_14046c120("assertion failed: buf.len() <= u32::MAX as usize",0x30,
                          &PTR_s__rustc_0ef1bc386059596dada8fb65b_140550d10);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          local_450[0] = (longlong *)(lVar10 + uVar14);
          local_458 = (longlong *)CONCAT44(local_458._4_4_,(int)uVar18);
          uVar16 = 1;
        }
        if (uVar8 == 0) {
          lVar5 = 0;
          uVar11 = 0;
LAB_1402c9538:
          lVar12 = 0;
        }
        else {
          uVar11 = 0;
          if (uVar13 <= uVar9) {
            uVar11 = uVar13;
          }
          lVar5 = uVar9 - uVar11;
          lVar12 = uVar8 - (uVar13 - lVar5);
          if (uVar8 < uVar13 - lVar5 || lVar12 == 0) {
            uVar11 = lVar5 + uVar8;
            goto LAB_1402c9538;
          }
          uVar11 = uVar13;
        }
        if (plVar15 + lVar5 * 10 != plVar15 + uVar11 * 10) {
          plVar15 = plVar15 + lVar5 * 10;
LAB_1402c95a2:
                    /* WARNING: Could not recover jumptable at 0x0001402c95c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(code *)(&DAT_1405827d0 + *(int *)(&DAT_1405827d0 + *plVar15 * 4)))(plVar15 + 1)
          ;
          return uVar6;
        }
        if (plVar15 != plVar15 + lVar12 * 10) goto LAB_1402c95a2;
        if (0x40 < uVar16) {
          ppuVar17 = &PTR_s____cargo_14054b140;
          uVar14 = 0;
          uVar7 = uVar16;
          uVar13 = 0x40;
          goto LAB_1402c9c07;
        }
        uVar16 = param_2;
        lVar5 = (**(code **)(lVar3 + 0x40))(uVar6,param_2,&local_458);
        if (lVar5 == 2) {
          return 1;
        }
        if (lVar5 == 1) {
          return 0;
        }
        if (uVar16 < uVar18 == uVar18 < uVar16) {
          *puVar1 = 0;
          *(undefined8 *)(param_1 + 0x28) = 0;
          uVar14 = 0;
          uVar7 = 0;
        }
        else if ((char)((uVar16 < uVar18) - (uVar18 < uVar16)) == '\x01') {
          uVar14 = uVar14 + uVar16;
          *(ulonglong *)(param_1 + 0x28) = uVar14;
        }
        else {
          *puVar1 = 0;
          *(undefined8 *)(param_1 + 0x28) = 0;
          if (uVar16 != uVar18) {
            if (uVar8 == 0) {
              FUN_14046c280("out of bounds access",0x14,
                            &PTR_s____cargo_registry_src_index_crat_14054c500);
                    /* WARNING: Does not return */
              pcVar2 = (code *)invalidInstructionException();
              (*pcVar2)();
            }
            uVar7 = 0;
            if (uVar13 <= uVar9) {
              uVar7 = uVar13;
            }
                    /* WARNING: Could not recover jumptable at 0x0001402c98de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar6 = (*(code *)(&DAT_1405827e4 +
                              *(int *)(&DAT_1405827e4 + plVar15[(uVar9 - uVar7) * 10] * 4)))
                              (plVar15 + (uVar9 - uVar7) * 10);
            return uVar6;
          }
          uVar14 = 0;
          uVar7 = 0;
        }
        uVar4 = 0;
        if (uVar8 == 0) {
          lVar5 = 0;
          uVar18 = 0;
LAB_1402c9a28:
          lVar12 = 0;
        }
        else {
          uVar18 = 0;
          if (uVar13 <= uVar9) {
            uVar18 = uVar13;
          }
          lVar5 = uVar9 - uVar18;
          lVar12 = uVar8 - (uVar13 - lVar5);
          if (uVar8 < uVar13 - lVar5 || lVar12 == 0) {
            uVar18 = lVar5 + uVar8;
            goto LAB_1402c9a28;
          }
          uVar18 = uVar13;
        }
        local_458 = plVar15 + lVar5 * 10;
        local_450[0] = plVar15 + uVar18 * 10;
        local_450[2] = plVar15 + lVar12 * 10;
        local_450[1] = plVar15;
        lVar5 = FUN_1402c9c0e(&local_458);
        if (lVar5 + (uVar7 - uVar14) == 0) goto LAB_1402c93e6;
      } while (uVar16 != 0);
    }
    else {
      lVar3 = *(longlong *)(param_1 + 0x18);
      uVar6 = *(undefined8 *)(param_1 + 0x78);
      lVar10 = *(longlong *)(param_1 + 0x80);
      uVar4 = 0;
      do {
        if (uVar7 < uVar14) {
          ppuVar17 = &PTR_s____cargo_14054c020;
          uVar13 = uVar7;
LAB_1402c9c07:
          FUN_14046c060(uVar14,uVar7,uVar13,ppuVar17);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar13 = param_2;
        uVar8 = (**(code **)(lVar10 + 0x20))(uVar6,param_2,lVar3 + uVar14,uVar7 - uVar14);
        if (uVar8 == 2) {
          return 1;
        }
        if ((uVar8 & 1) != 0) {
          return 0;
        }
        uVar14 = uVar14 + uVar13;
        *(ulonglong *)(param_1 + 0x28) = uVar14;
        if (uVar7 == uVar14) {
          *puVar1 = 0;
          *(undefined8 *)(param_1 + 0x28) = 0;
          uVar4 = (**(code **)(lVar10 + 0x28))(uVar6,param_2);
          break;
        }
      } while (uVar13 != 0);
    }
  }
  return uVar4;
}


