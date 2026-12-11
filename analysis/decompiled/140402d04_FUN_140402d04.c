// FUN_140402d04 @ 140402d04 size=787

void FUN_140402d04(longlong *param_1,ulonglong *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong unaff_RBP;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong local_c0;
  longlong *local_b8;
  longlong local_b0;
  longlong *local_a8;
  ulonglong local_a0;
  longlong *local_98;
  ulonglong local_90;
  ulonglong local_88 [4];
  ulonglong local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  byte local_50;
  char local_48;
  byte local_47;
  
  if (*(char *)((longlong)param_2 + 0x41) == '\0') {
    uVar8 = param_2[2];
    uVar12 = param_2[3];
    uVar6 = param_2[5];
    uVar11 = param_2[4];
    local_a8 = param_1;
    if (uVar11 <= uVar6 && uVar6 <= uVar12) {
      uVar7 = (ulonglong)(byte)param_2[7];
      cVar1 = *(char *)((longlong)param_2 + uVar7 + 0x2f);
      unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),cVar1);
      do {
        if (uVar6 - uVar11 < 0x10) {
          if (uVar6 == uVar11) goto LAB_140402dc4;
          uVar5 = 0;
          while (*(char *)(uVar8 + uVar11 + uVar5) != cVar1) {
            uVar5 = uVar5 + 1;
            if (uVar6 - uVar11 == uVar5) goto LAB_140402dc4;
          }
        }
        else {
          uVar5 = uVar8 + uVar11;
          uVar4 = FUN_140017b30(unaff_RBP & 0xffffffff);
          if ((uVar4 & 1) == 0) {
LAB_140402dc4:
            param_2[4] = uVar6;
            break;
          }
        }
        uVar11 = uVar11 + uVar5 + 1;
        param_2[4] = uVar11;
        if ((uVar11 <= uVar12 && uVar7 <= uVar11) &&
           (iVar3 = memcmp((void *)(uVar8 + (uVar11 - uVar7)),param_2 + 6,uVar7), iVar3 == 0)) {
          uVar12 = *param_2;
          lVar9 = (uVar11 - uVar7) - uVar12;
          *param_2 = uVar11;
          goto LAB_140402de5;
        }
      } while (uVar11 <= uVar6);
    }
    *(undefined1 *)((longlong)param_2 + 0x41) = 1;
    uVar12 = *param_2;
    lVar9 = param_2[1] - uVar12;
    param_1 = local_a8;
    if ((byte)(lVar9 != 0 | (byte)param_2[8]) == 1) {
LAB_140402de5:
      local_b8 = (longlong *)FUN_140361f10(0);
      if (local_b8 == (longlong *)0x0) {
        FUN_14046a627(8,0x40);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *local_b8 = uVar8 + uVar12;
      local_b8[1] = lVar9;
      local_c0 = 4;
      local_b0 = 1;
      puVar10 = local_88;
      for (lVar9 = 9; lVar9 != 0; lVar9 = lVar9 + -1) {
        *puVar10 = *param_2;
        param_2 = param_2 + 1;
        puVar10 = puVar10 + 1;
      }
      if ((local_47 & 1) == 0) {
        local_a0 = local_88[1];
        local_90 = local_88[3];
        uVar6 = (ulonglong)local_50;
        uVar8 = local_68;
        uVar12 = local_88[0];
        local_98 = local_b8;
        do {
          uVar11 = local_90;
          lVar9 = local_b0;
          if ((local_60 <= local_90) && (uVar8 <= local_60)) {
            cVar1 = local_58[uVar6 - 1];
            unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),cVar1);
            do {
              uVar7 = local_88[2] + uVar8;
              if (local_60 - uVar8 < 0x10) {
                if (local_60 == uVar8) goto LAB_140402f55;
                uVar5 = 0;
                while (*(char *)(uVar7 + uVar5) != cVar1) {
                  uVar5 = uVar5 + 1;
                  if (local_60 - uVar8 == uVar5) goto LAB_140402f55;
                }
              }
              else {
                uVar4 = FUN_140017b30(unaff_RBP & 0xffffffff);
                uVar5 = uVar7;
                if ((uVar4 & 1) == 0) {
LAB_140402f55:
                  uVar8 = local_60;
                  break;
                }
              }
              uVar8 = uVar8 + uVar5 + 1;
              if ((uVar6 <= uVar8 && uVar8 <= uVar11) &&
                 (iVar3 = memcmp((void *)(local_88[2] + (uVar8 - uVar6)),local_58,uVar6), iVar3 == 0
                 )) {
                unaff_RBP = 0;
                uVar11 = uVar8 - uVar6;
                uVar7 = uVar8;
                goto LAB_140402f88;
              }
            } while (uVar8 <= local_60);
          }
          local_47 = 1;
          unaff_RBP = CONCAT71((int7)(unaff_RBP >> 8),1);
          uVar11 = local_a0;
          uVar7 = uVar12;
          if ((local_48 == '\0') && (local_a0 == uVar12)) break;
LAB_140402f88:
          if (lVar9 == local_c0) {
            FUN_14046c962(&local_c0,lVar9,1,8,0x10);
            local_98 = local_b8;
          }
          local_98[lVar9 * 2] = uVar12 + local_88[2];
          local_98[lVar9 * 2 + 1] = uVar11 - uVar12;
          local_b0 = lVar9 + 1;
          uVar12 = uVar7;
        } while ((char)unaff_RBP == '\0');
      }
      local_a8[2] = local_b0;
      *local_a8 = local_c0;
      local_a8[1] = (longlong)local_b8;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 8;
  param_1[2] = 0;
  return;
}


