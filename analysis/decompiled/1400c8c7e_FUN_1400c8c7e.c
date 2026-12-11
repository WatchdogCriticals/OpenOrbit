// FUN_1400c8c7e @ 1400c8c7e size=2222

void FUN_1400c8c7e(char **param_1,char *param_2)

{
  byte bVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  char *pcVar5;
  char **ppcVar6;
  undefined8 uVar7;
  char **ppcVar8;
  char **ppcVar9;
  char **unaff_RBX;
  char **ppcVar10;
  char **ppcVar11;
  char **ppcVar12;
  undefined8 *puVar13;
  char **unaff_R14;
  char **ppcVar14;
  byte local_131;
  char **local_130;
  char **local_118;
  undefined1 local_109;
  char **local_108;
  undefined8 local_100;
  char **local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  char **local_e0;
  char **ppcStack_d8;
  char **local_d0;
  char **ppcStack_c8;
  char local_c0;
  undefined7 uStack_bf;
  char **local_b8;
  char **local_b0;
  char *local_a8;
  undefined8 local_a0;
  char **local_98;
  char *local_90;
  undefined1 local_88;
  char **local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char **local_68;
  char **ppcStack_60;
  char **local_58;
  char **ppcStack_50;
  char *local_48;
  
  uVar2 = *(ulonglong *)(param_2 + 0x20);
  uVar4 = *(ulonglong *)(param_2 + 0x28);
  if (uVar4 < uVar2) {
    do {
      uVar4 = uVar4 + 1;
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + -1 + uVar4);
      if ((0x20 < (ulonglong)bVar1) || ((0x100002600U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
        local_b0 = param_1;
        if (bVar1 == 0x5b) {
          pcVar5 = param_2 + 0x48;
          *pcVar5 = *pcVar5 + -1;
          if (*pcVar5 != '\0') {
            *(ulonglong *)(param_2 + 0x28) = uVar4;
            local_a0 = CONCAT71(local_a0._1_7_,1);
            cVar3 = '\0';
            local_a8 = param_2;
            FUN_1400c952c();
            ppcVar9 = local_f0;
            ppcVar12 = local_f8;
            ppcVar11 = local_100;
            if (local_100 == (char **)0xfffffffffffffffd) {
              ppcVar6 = local_f8;
              ppcVar14 = (char **)0x2;
            }
            else {
              param_1 = (char **)0xffffffffffffffff;
              if (local_100 == (char **)0xfffffffffffffffe) {
                ppcVar11 = (char **)0xffffffffffffffff;
              }
              FUN_1400c952c(&local_100,&local_a8);
              ppcVar14 = local_100;
              ppcVar6 = local_f8;
              if (local_100 != (char **)0xfffffffffffffffd) {
                local_98 = ppcVar9;
                local_108 = local_f8;
                if (local_100 != (char **)0xfffffffffffffffe) {
                  param_1 = local_100;
                }
                ppcVar14 = (char **)FUN_1403e7f9d(&local_100,&local_a8);
                if ((char)local_100 != '\x01') {
                  cVar3 = local_100._1_1_;
                  ppcVar14 = (char **)FUN_140352808(&local_100,&local_a8);
                  if ((char)local_100 != '\x01') {
                    if (local_100._1_1_ == '\x01') {
                      ppcVar14 = (char **)FUN_1400c95d8(&local_100,local_a8);
                      if (local_100 == (char **)0x2) goto LAB_1400c9084;
                      ppcVar6 = local_f8;
                      if (cVar3 == '\x02') {
                        cVar3 = '\0';
                      }
                    }
                    else {
                      local_100 = (char **)0x0;
                      ppcVar6 = local_f0;
                      if (cVar3 == '\x02') {
                        cVar3 = '\0';
                      }
                    }
                    local_130 = local_f0;
                    ppcVar14 = local_100;
                    unaff_R14 = local_108;
                    goto LAB_1400c90d5;
                  }
                }
LAB_1400c9084:
                ppcVar6 = local_f8;
                if (param_1 != (char **)0xffffffffffffffff) {
                  ppcVar14 = (char **)FUN_1400011d8(param_1,local_108,1,1);
                }
              }
              cVar3 = (char)ppcVar14;
              if (ppcVar11 != (char **)0xffffffffffffffff) {
                cVar3 = FUN_1400011d8(ppcVar11,ppcVar12,1,1);
              }
              ppcVar14 = (char **)0x2;
              ppcVar12 = ppcVar9;
              unaff_R14 = ppcVar6;
            }
LAB_1400c90d5:
            param_2[0x48] = param_2[0x48] + '\x01';
            ppcVar9 = (char **)FUN_14035240d(param_2);
            local_e0 = local_98;
            ppcStack_c8 = local_130;
            local_100 = ppcVar14;
            local_f8 = ppcVar6;
            local_f0 = ppcVar11;
            uStack_e8 = ppcVar12;
            ppcStack_d8 = param_1;
            local_d0 = unaff_R14;
            local_c0 = cVar3;
            local_b8 = ppcVar9;
            if (ppcVar14 == (char **)0x2) goto LAB_1400c940b;
            if (ppcVar9 == (char **)0x0) goto LAB_1400c9494;
            if (ppcVar11 != (char **)0xffffffffffffffff) {
              FUN_1400011d8(ppcVar11,ppcVar12,1,1);
            }
            ppcVar11 = (char **)0x2;
            ppcVar12 = local_b0;
            if (param_1 != (char **)0xffffffffffffffff) goto LAB_1400c948d;
            goto LAB_1400c94cb;
          }
        }
        else {
          if (bVar1 != 0x7b) {
            uVar7 = FUN_14047d56b(param_2,&local_109,&DAT_1404f0800);
            pcVar5 = (char *)FUN_14047d1ba(uVar7,param_2);
            goto LAB_1400c8cf2;
          }
          pcVar5 = param_2 + 0x48;
          *pcVar5 = *pcVar5 + -1;
          if (*pcVar5 != '\0') {
            *(ulonglong *)(param_2 + 0x28) = uVar4;
            local_88 = 1;
            local_131 = 2;
            ppcVar6 = (char **)0x2;
            local_118 = (char **)0x2;
            puVar13 = &local_100;
            local_108 = (char **)0xfffffffffffffffe;
            ppcVar14 = (char **)0xfffffffffffffffe;
            local_98 = (char **)-uVar2;
            local_90 = param_2;
            ppcVar11 = (char **)0xfffffffffffffffe;
            goto LAB_1400c8d78;
          }
        }
        local_100 = (char **)0x18;
        goto LAB_1400c8cea;
      }
      *(ulonglong *)(param_2 + 0x28) = uVar4;
    } while (uVar4 != uVar2);
  }
  local_100 = (char **)0x5;
LAB_1400c8cea:
  pcVar5 = (char *)FUN_14047d2d1(param_2);
LAB_1400c8cf2:
  param_1[1] = pcVar5;
  *param_1 = (char *)0x2;
  return;
LAB_1400c8d78:
  do {
    FUN_14035260f(puVar13,&local_90);
    if ((char)local_100 == '\x01') {
LAB_1400c91a0:
      ppcVar8 = local_f8;
      goto LAB_1400c9353;
    }
    if (local_100._1_1_ != '\x01') {
      if (ppcVar14 == (char **)0xfffffffffffffffe) {
        ppcVar14 = (char **)0xffffffffffffffff;
      }
      if (ppcVar11 == (char **)0xfffffffffffffffe) {
        ppcVar11 = (char **)0xffffffffffffffff;
      }
      puVar13 = (undefined8 *)(ulonglong)local_131;
      if (local_131 == 2) {
        puVar13 = (undefined8 *)0x0;
      }
      ppcVar10 = (char **)0x0;
      if (local_118 != (char **)0x2) {
        ppcVar10 = local_118;
      }
      ppcVar8 = local_80;
      uStack_e8 = unaff_RBX;
      goto LAB_1400c93a4;
    }
    *(longlong *)(local_90 + 0x28) = *(longlong *)(local_90 + 0x28) + 1;
    local_90[0x10] = '\0';
    local_90[0x11] = '\0';
    local_90[0x12] = '\0';
    local_90[0x13] = '\0';
    local_90[0x14] = '\0';
    local_90[0x15] = '\0';
    local_90[0x16] = '\0';
    local_90[0x17] = '\0';
    FUN_14035224c(puVar13,local_90 + 0x18);
    pcVar5 = local_90;
    ppcVar8 = local_f8;
    if ((int)local_100 == 2) goto LAB_1400c9353;
    if (local_f0 == (char **)&DAT_00000008) {
      if (*local_f8 == (char *)0x6e6f697461727564) {
        if (local_118 != (char **)0x2) {
          local_a8 = "duration";
          local_a0 = 8;
LAB_1400c9331:
          local_100 = &local_a8;
          local_f8 = (char **)&LAB_1402fc805;
          ppcVar8 = (char **)FUN_14047d4e4(&DAT_140567f73);
          break;
        }
        ppcVar8 = (char **)FUN_140351662(local_90);
        if (ppcVar8 != (char **)0x0) {
          local_f8 = ppcVar8;
          goto LAB_1400c9353;
        }
        FUN_1400c95d8(puVar13,pcVar5);
        if (local_100 == (char **)0x2) goto LAB_1400c91a0;
        local_118 = local_100;
        local_80 = local_f8;
        goto LAB_1400c8d78;
      }
    }
    else if (local_f0 == (char **)&DAT_0000000b) {
      if (*(longlong *)((longlong)local_f8 + 3) == 0x73636972794c6e69 &&
          *local_f8 == (char *)0x72794c6e69616c70) {
        if (ppcVar11 != (char **)0xfffffffffffffffe) {
          local_100 = &local_a8;
          local_a8 = "plainLyrics";
          local_a0 = 0xb;
          local_f8 = (char **)&LAB_1402fc805;
          ppcVar8 = (char **)FUN_14047d4e4(&DAT_140567f73);
          goto LAB_1400c935e;
        }
        FUN_1400c959c(puVar13,local_90);
        ppcVar8 = local_f8;
        ppcVar11 = local_100;
        if (local_100 == (char **)0xfffffffffffffffe) goto LAB_1400c9378;
        local_130 = local_f8;
        local_98 = local_f0;
        goto LAB_1400c8d78;
      }
    }
    else if (local_f0 == (char **)&DAT_0000000c) {
      if (*(int *)(local_f8 + 1) == 0x73636972 && *local_f8 == (char *)0x794c6465636e7973) {
        if (ppcVar14 == (char **)0xfffffffffffffffe) {
          FUN_1400c959c(puVar13,local_90);
          if (local_100 == (char **)0xfffffffffffffffe) {
            ppcVar14 = (char **)0xfffffffffffffffe;
            ppcVar8 = local_f8;
            goto LAB_1400c9353;
          }
          local_108 = local_100;
          ppcVar14 = local_100;
          unaff_RBX = local_f8;
          ppcVar6 = local_f0;
          goto LAB_1400c8d78;
        }
        local_a8 = "syncedLyrics";
      }
      else {
        if (*(int *)(local_f8 + 1) != 0x6c61746e || *local_f8 != (char *)0x656d757274736e69)
        goto LAB_1400c8e98;
        if (local_131 == 2) {
          FUN_1403e7fff(puVar13,local_90);
          if ((char)local_100 != '\0') goto LAB_1400c91a0;
          local_131 = local_100._1_1_;
          goto LAB_1400c8d78;
        }
        local_a8 = "instrumental";
      }
      local_a0 = 0xc;
      goto LAB_1400c9331;
    }
LAB_1400c8e98:
    ppcVar8 = (char **)FUN_140351662(local_90);
    if (ppcVar8 != (char **)0x0) break;
    ppcVar8 = (char **)FUN_14034eb37(pcVar5);
  } while (ppcVar8 == (char **)0x0);
LAB_1400c9353:
  if (ppcVar11 != (char **)0xfffffffffffffffe) {
LAB_1400c935e:
    if (ppcVar11 != (char **)0xffffffffffffffff) {
      FUN_1400011d8(ppcVar11,local_130,1,1);
    }
  }
LAB_1400c9378:
  ppcVar10 = (char **)0x2;
  uStack_e8 = param_1;
  if ((ppcVar14 != (char **)0xfffffffffffffffe) && (local_108 != (char **)0xffffffffffffffff)) {
    FUN_1400011d8(local_108,unaff_RBX,1,1);
  }
LAB_1400c93a4:
  param_2[0x48] = param_2[0x48] + '\x01';
  ppcVar9 = (char **)FUN_140350e52(param_2);
  ppcVar12 = local_b0;
  local_d0 = local_130;
  ppcStack_c8 = local_98;
  local_c0 = (char)puVar13;
  local_100 = ppcVar10;
  local_f8 = ppcVar8;
  local_f0 = ppcVar14;
  local_e0 = ppcVar6;
  ppcStack_d8 = ppcVar11;
  local_b8 = ppcVar9;
  if (ppcVar10 == (char **)0x2) {
LAB_1400c940b:
    ppcVar12 = local_b0;
    ppcVar9 = local_f8;
    ppcVar11 = (char **)0x2;
    if (local_b8 != (char **)0x0) {
      FUN_140068999(&local_b8);
    }
  }
  else {
    if (ppcVar9 != (char **)0x0) {
      if (ppcVar14 != (char **)0xffffffffffffffff) {
        FUN_1400011d8(ppcVar14,uStack_e8,1,1);
      }
      ppcVar11 = (char **)0x2;
      if (ppcStack_d8 != (char **)0xffffffffffffffff) {
        param_1 = ppcStack_d8;
        unaff_R14 = local_d0;
LAB_1400c948d:
        ppcVar11 = (char **)0x2;
        FUN_1400011d8(param_1,unaff_R14,1,1);
      }
      goto LAB_1400c94cb;
    }
LAB_1400c9494:
    local_48 = (char *)CONCAT71(uStack_bf,local_c0);
    local_58 = local_d0;
    ppcStack_50 = ppcStack_c8;
    local_68 = local_e0;
    ppcStack_60 = ppcStack_d8;
    local_78 = (undefined4)local_f0;
    uStack_74 = local_f0._4_4_;
    uStack_70 = (undefined4)uStack_e8;
    uStack_6c = uStack_e8._4_4_;
    ppcVar9 = local_f8;
    ppcVar11 = local_100;
    ppcVar12 = local_b0;
  }
LAB_1400c94cb:
  if (ppcVar11 == (char **)0x2) {
    ppcVar9 = (char **)FUN_14047d1ba(ppcVar9,param_2);
  }
  else {
    ppcVar12[8] = local_48;
    ppcVar12[6] = (char *)local_58;
    ppcVar12[7] = (char *)ppcStack_50;
    ppcVar12[4] = (char *)local_68;
    ppcVar12[5] = (char *)ppcStack_60;
    ppcVar12[2] = (char *)CONCAT44(uStack_74,local_78);
    ppcVar12[3] = (char *)CONCAT44(uStack_6c,uStack_70);
  }
  ppcVar12[1] = (char *)ppcVar9;
  *ppcVar12 = (char *)ppcVar11;
  return;
}


