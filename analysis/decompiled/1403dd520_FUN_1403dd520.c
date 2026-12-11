// FUN_1403dd520 @ 1403dd520 size=1695

void FUN_1403dd520(ulonglong *param_1,longlong param_2,longlong param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  char ****ppppcVar4;
  char ****ppppcVar5;
  char ****ppppcVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined *puVar10;
  char ****unaff_RBX;
  char ****ppppcVar11;
  ulonglong uVar12;
  char ****ppppcVar13;
  ulonglong uVar14;
  char ****local_f8;
  char ****ppppcStack_f0;
  char ****local_e8;
  undefined1 *local_e0;
  char ****local_d8;
  char ****ppppcStack_d0;
  char ****local_c8;
  char ****local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char ****local_a8;
  ulonglong local_98;
  char ****local_90;
  ulonglong local_88;
  ulonglong local_80;
  undefined8 local_78;
  char ****local_70;
  ulonglong *local_68;
  char ****local_60;
  char ****local_58;
  char ***local_50;
  longlong local_48;
  
  uVar12 = param_3 - param_2;
  if (uVar12 < 0xaaaaaaaaaaaaaaa1) {
    if (param_3 == param_2) {
      uVar14 = 0;
      local_88 = 0;
      local_80 = 8;
LAB_1403ddb48:
      param_1[2] = uVar14;
      *param_1 = local_88;
      param_1[1] = local_80;
      return;
    }
    unaff_RBX = (char ****)((uVar12 >> 2) * 3);
    uVar3 = FUN_140361f10(0,unaff_RBX);
    if (uVar3 != 0) {
      local_78 = 0;
      uVar14 = 0;
      local_88 = uVar12 >> 5;
      local_80 = uVar3;
LAB_1403dd5ad:
      uVar7 = 0;
      FUN_140003a50(&local_f8,*(undefined8 *)(param_2 + 8 + uVar14 * 0x20),
                    *(undefined8 *)(param_2 + 0x10 + uVar14 * 0x20));
      ppppcVar5 = local_e8;
      ppppcVar6 = ppppcStack_f0;
      if ((longlong)local_e8 < 0) {
LAB_1403ddb97:
        unaff_RBX = local_90;
      }
      else {
        if (local_e8 == (char ****)0x0) {
          ppppcVar4 = (char ****)0x1;
          local_d8 = (char ****)0x0;
        }
        else {
          ppppcVar4 = (char ****)FUN_140361f10(0,local_e8);
          if (ppppcVar4 == (char ****)0x0) {
            uVar7 = 1;
            local_90 = ppppcVar5;
            goto LAB_1403ddb97;
          }
          FUN_140469a10(ppppcVar4,ppppcVar6,ppppcVar5);
          local_d8 = ppppcVar5;
        }
        local_c8 = ppppcVar5;
        ppppcStack_d0 = ppppcVar4;
        local_90 = ppppcVar4;
        if (local_f8 != (char ****)0xffffffffffffffff) {
          FUN_1400011d8(local_f8,ppppcVar6,1,1);
        }
        unaff_RBX = local_c8;
        ppppcVar6 = ppppcStack_d0;
        if (local_c8 != (char ****)0x0) {
          local_98 = uVar3;
          if (&DAT_0000000f < local_c8) {
            uVar3 = FUN_140017b30(0x20,ppppcStack_d0,local_c8);
            if ((uVar3 & 1) == 0) goto LAB_1403dd70e;
            goto LAB_1403dd758;
          }
          ppppcVar5 = (char ****)0x0;
          do {
            if (*(char *)((longlong)ppppcStack_d0 + (longlong)ppppcVar5) == ' ') goto LAB_1403dd73b;
            ppppcVar5 = (char ****)((longlong)ppppcVar5 + 1);
          } while (local_c8 != ppppcVar5);
          if (&DAT_0000000f < local_c8) {
LAB_1403dd70e:
            uVar3 = FUN_140017b30(0x22,ppppcVar6,unaff_RBX);
            if ((uVar3 & 1) != 0) goto LAB_1403dd758;
          }
          else {
            ppppcVar5 = (char ****)0x0;
            do {
              if (*(char *)((longlong)ppppcStack_d0 + (longlong)ppppcVar5) == '\"')
              goto LAB_1403dd73b;
              ppppcVar5 = (char ****)((longlong)ppppcVar5 + 1);
            } while (local_c8 != ppppcVar5);
          }
          local_a8 = local_c8;
          local_b8 = local_d8;
          uStack_b0 = ppppcStack_d0;
          goto LAB_1403dda5f;
        }
        ppppcVar6 = (char ****)FUN_140361f10(0,4);
        if (ppppcVar6 != (char ****)0x0) {
          *(undefined4 *)ppppcVar6 = 0x22222222;
          local_b8 = (char ****)&DAT_00000004;
          local_a8 = (char ****)&DAT_00000004;
          uStack_b0 = ppppcVar6;
          FUN_1400011d8(local_d8,ppppcStack_d0,1,1);
          goto LAB_1403dda67;
        }
        uVar7 = 1;
        unaff_RBX = (char ****)&DAT_00000004;
      }
      goto LAB_1403ddba2;
    }
    uVar7 = 8;
  }
  else {
    uVar7 = 0;
  }
LAB_1403ddba2:
  FUN_14046a627(uVar7,unaff_RBX);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
LAB_1403dd73b:
  if (&DAT_0000000f < local_c8) {
LAB_1403dd758:
    uVar3 = FUN_140017b30(0x22,ppppcVar6,unaff_RBX);
    if ((uVar3 & 1) == 0) goto LAB_1403dd98c;
LAB_1403dd76d:
    local_68 = param_1;
    ppppcVar5 = (char ****)FUN_140361f10(0,unaff_RBX);
    if (ppppcVar5 == (char ****)0x0) {
      uVar7 = 1;
      goto LAB_1403ddba2;
    }
    local_e8 = (char ****)0x0;
    ppppcVar4 = (char ****)0x0;
    local_f8 = unaff_RBX;
    ppppcStack_f0 = ppppcVar5;
    do {
      ppppcVar5 = ppppcVar4;
      local_c0 = local_e8;
LAB_1403dd7aa:
      pcVar8 = (char *)((longlong)ppppcVar5 + (longlong)ppppcVar6);
      if ((char *)((longlong)unaff_RBX - (longlong)ppppcVar5) < &DAT_00000010) {
        if (unaff_RBX != ppppcVar5) {
          pcVar9 = (char *)0x0;
          while (pcVar8[(longlong)pcVar9] != '\"') {
            pcVar9 = pcVar9 + 1;
            if ((char *)((longlong)unaff_RBX - (longlong)ppppcVar5) == pcVar9) goto LAB_1403dd8ea;
          }
          goto LAB_1403dd7f2;
        }
        goto LAB_1403dd8ea;
      }
      uVar3 = FUN_140017b30(0x22);
      if ((uVar3 & 1) == 0) {
        ppppcVar11 = ppppcVar4;
        ppppcVar5 = local_c0;
        break;
      }
      pcVar9 = pcVar8;
LAB_1403dd7f2:
      ppppcVar11 = (char ****)(pcVar9 + (longlong)ppppcVar5 + 1);
      ppppcVar5 = (char ****)(pcVar9 + (longlong)ppppcVar5);
      if (*(char *)((longlong)ppppcVar6 + (longlong)ppppcVar5) != '\"') goto code_r0x0001403dd804;
      uVar3 = (longlong)ppppcVar5 - (longlong)ppppcVar4;
      ppppcVar13 = local_c0;
      if ((ulonglong)((longlong)local_f8 - (longlong)local_c0) < uVar3) {
        local_70 = ppppcVar4;
        FUN_14046c962(&local_f8,local_c0,uVar3,1,1);
        ppppcVar4 = local_70;
        ppppcVar13 = local_e8;
      }
      if (ppppcVar5 != ppppcVar4) {
        FUN_140469a10((char *)((longlong)ppppcStack_f0 + (longlong)ppppcVar13),
                      (char *)((longlong)ppppcVar4 + (longlong)ppppcVar6));
      }
      local_e8 = (char ****)((longlong)ppppcVar13 + uVar3);
      if ((ulonglong)((longlong)local_f8 - (longlong)local_e8) < 4) {
        FUN_14046c962(&local_f8,local_e8,4,1,1);
      }
      ppppcVar5 = (char ****)((longlong)local_e8 + 4);
      builtin_strncpy((char *)((longlong)ppppcStack_f0 + (longlong)local_e8),"\"\"\"\"",4);
      ppppcVar4 = ppppcVar11;
      local_e8 = ppppcVar5;
    } while (ppppcVar11 <= unaff_RBX);
LAB_1403dd8f2:
    uVar3 = (longlong)unaff_RBX - (longlong)ppppcVar11;
    if ((ulonglong)((longlong)local_f8 - (longlong)ppppcVar5) < uVar3) {
      FUN_14046c962(&local_f8,ppppcVar5,uVar3,1,1);
      ppppcVar5 = local_e8;
    }
    if (unaff_RBX != ppppcVar11) {
      FUN_140469a10((char *)((longlong)ppppcStack_f0 + (longlong)ppppcVar5),
                    (char *)((longlong)ppppcVar6 + (longlong)ppppcVar11),uVar3);
    }
    local_a8 = (char ****)((longlong)ppppcVar5 + uVar3);
    local_b8 = local_f8;
    uStack_b0 = ppppcStack_f0;
    FUN_1400011d8(local_d8,ppppcStack_d0,1,1);
    local_c8 = local_a8;
    local_d8 = local_b8;
    ppppcStack_d0 = uStack_b0;
    param_1 = local_68;
    if (local_a8 != (char ****)0x0) {
      unaff_RBX = local_a8;
      ppppcVar6 = uStack_b0;
      goto LAB_1403dd98c;
    }
  }
  else {
    ppppcVar5 = (char ****)0x0;
    do {
      if (*(char *)((longlong)ppppcStack_d0 + (longlong)ppppcVar5) == '\"') goto LAB_1403dd76d;
      ppppcVar5 = (char ****)((longlong)ppppcVar5 + 1);
    } while (local_c8 != ppppcVar5);
LAB_1403dd98c:
    if (*(char *)ppppcVar6 == '-') {
      ppppcVar5 = (char ****)0x0;
      do {
        pcVar8 = (char *)((longlong)ppppcVar5 + (longlong)ppppcVar6);
        if (&DAT_0000000f < (char *)((longlong)unaff_RBX - (longlong)ppppcVar5)) {
          uVar3 = FUN_140017b30(0x3d);
          pcVar9 = pcVar8;
          if ((uVar3 & 1) == 0) break;
        }
        else {
          if (unaff_RBX == ppppcVar5) break;
          pcVar9 = (char *)0x0;
          while (pcVar8[(longlong)pcVar9] != '=') {
            pcVar9 = pcVar9 + 1;
            if ((char *)((longlong)unaff_RBX - (longlong)ppppcVar5) == pcVar9) goto LAB_1403dd9f1;
          }
        }
        ppppcVar4 = (char ****)(pcVar9 + (longlong)ppppcVar5 + 1);
        ppppcVar5 = (char ****)(pcVar9 + (longlong)ppppcVar5);
        if ((ppppcVar5 < unaff_RBX) && (*(char *)((longlong)ppppcVar6 + (longlong)ppppcVar5) == '=')
           ) {
          local_48 = (longlong)unaff_RBX - (longlong)ppppcVar4;
          local_50 = (char ***)((longlong)ppppcVar4 + (longlong)ppppcVar6);
          local_f8 = (char ****)&local_60;
          ppppcStack_f0 = (char ****)&LAB_1402fc805;
          local_e8 = &local_50;
          local_e0 = &LAB_1402fc805;
          puVar10 = &DAT_1405643fb;
          local_60 = ppppcVar6;
          local_58 = ppppcVar5;
          goto LAB_1403dda3c;
        }
        ppppcVar5 = ppppcVar4;
      } while (ppppcVar4 <= unaff_RBX);
LAB_1403dd9f1:
      local_f8 = (char ****)&local_d8;
      ppppcStack_f0 = (char ****)&DAT_1400058a5;
      puVar10 = &DAT_1405643f3;
      goto LAB_1403dda3c;
    }
  }
  local_f8 = (char ****)&local_d8;
  ppppcStack_f0 = (char ****)&DAT_1400058a5;
  puVar10 = &DAT_1405643f3;
LAB_1403dda3c:
  FUN_140004220(&local_b8,puVar10,&local_f8);
  FUN_1400011d8(local_d8,ppppcStack_d0,1,1);
LAB_1403dda5f:
  uVar3 = local_98;
LAB_1403dda67:
  *(char *****)(uVar3 + 0x10 + uVar14 * 0x18) = local_a8;
  puVar1 = (undefined4 *)(uVar3 + uVar14 * 0x18);
  *puVar1 = (undefined4)local_b8;
  puVar1[1] = local_b8._4_4_;
  puVar1[2] = (undefined4)uStack_b0;
  puVar1[3] = uStack_b0._4_4_;
  uVar14 = uVar14 + 1;
  if (uVar14 == uVar12 >> 5) goto LAB_1403ddb48;
  goto LAB_1403dd5ad;
code_r0x0001403dd804:
  ppppcVar5 = ppppcVar11;
  if (unaff_RBX < ppppcVar11) {
LAB_1403dd8ea:
    ppppcVar11 = ppppcVar4;
    ppppcVar5 = local_c0;
    goto LAB_1403dd8f2;
  }
  goto LAB_1403dd7aa;
}


