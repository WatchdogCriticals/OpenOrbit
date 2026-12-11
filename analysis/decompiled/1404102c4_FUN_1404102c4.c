// FUN_1404102c4 @ 1404102c4 size=2285

void FUN_1404102c4(longlong *param_1,byte *param_2,char *param_3,ulonglong param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  char *pcVar8;
  longlong lVar9;
  char *unaff_RBP;
  bool bVar10;
  char *unaff_R12;
  char *unaff_R13;
  char *pcVar11;
  char *pcVar12;
  char *local_1b0;
  byte local_1a5;
  byte local_1a4;
  byte local_1a3;
  byte local_1a2;
  byte *local_198;
  undefined1 local_190;
  undefined1 local_18c;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  char *local_150;
  char *local_148;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118;
  undefined4 local_117;
  undefined2 local_113;
  undefined1 local_111;
  char *local_110;
  longlong local_e8;
  byte *local_e0;
  char *local_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong local_b0;
  int local_a8;
  longlong local_a0;
  undefined8 local_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  
  local_70 = 0x19;
  local_78 = 0x800000000000001f;
  if (((param_3 == (char *)0x0) || (param_3 == (char *)0x1)) || ((*param_2 & 0x1f) == 0x1f)) {
switchD_1404107c5_default:
    local_118 = 0;
    local_111 = 0;
    local_113 = 0;
    local_117 = 0;
    local_110 = unaff_R12;
LAB_1404108c5:
    local_120 = 0x8000000000000000;
    param_2 = (byte *)CONCAT71(uStack_6f,0x19);
    FUN_14040b347(&local_120);
    lVar9 = -0x7fffffffffffffe1;
  }
  else {
    bVar1 = param_2[1];
    uVar5 = (ulonglong)bVar1;
    local_168 = 2;
    if ((char)bVar1 < '\0') {
      switch(bVar1) {
      case 0x81:
        if (((char *)0x2 < param_3) &&
           (uVar5 = CONCAT71(0x140587d,param_2[2]), (char)param_2[2] < '\0')) {
          local_168 = 3;
          goto LAB_14041032f;
        }
        break;
      case 0x82:
        if ((char *)0x3 < param_3) {
          bVar1 = param_2[2];
          unaff_R12 = (char *)(ulonglong)bVar1;
          if (bVar1 != 0) {
            unaff_R12 = (char *)(ulonglong)CONCAT11(bVar1,param_2[3]);
            local_168 = 4;
            goto LAB_140410881;
          }
        }
        break;
      case 0x83:
        if ((&DAT_00000004 < param_3) && (param_2[2] != 0)) {
          unaff_R12 = (char *)((ulonglong)((uint)param_2[3] << 8 | (uint)param_2[2] << 0x10) |
                              (ulonglong)param_2[4]);
          local_168 = 5;
LAB_140410881:
          if ((uint)unaff_R12 < 0xffff) goto LAB_140410333;
        }
        break;
      case 0x84:
        if ((&DAT_00000005 < param_3) && (param_2[2] != 0)) {
          param_4 = (ulonglong)param_2[5];
          unaff_R12 = (char *)(((uint)param_2[4] << 8 |
                               (uint)param_2[3] << 0x10 | (uint)param_2[2] << 0x18) | param_4);
          local_168 = 6;
          goto LAB_140410881;
        }
      }
      goto switchD_1404107c5_default;
    }
LAB_14041032f:
    unaff_R12 = (char *)(uVar5 & 0xff);
LAB_140410333:
    if (param_3 < unaff_R12 + local_168) goto switchD_1404107c5_default;
    if (*param_2 != 0x30) goto LAB_1404108c5;
    lVar9 = -1;
    if (unaff_R12 == (char *)0x0) {
      bVar10 = false;
      local_190 = 0;
      local_18c = 0;
      bVar3 = false;
      local_198 = (byte *)0x0;
      local_1b0 = (char *)0x0;
    }
    else {
      param_2 = param_2 + local_168;
      bVar10 = false;
      local_190 = 0;
      local_18c = 0;
      bVar3 = false;
      local_198 = (byte *)0x0;
      local_1b0 = (char *)0x0;
      local_184 = (uint)local_168;
      pcVar12 = (char *)0x0;
      uVar5 = 0x8000000000000030;
      local_180 = local_184;
      local_17c = local_184;
      local_178 = local_184;
      local_174 = local_184;
      local_170 = local_184;
      local_16c = local_184;
      local_160 = local_168;
      local_158 = local_168;
      do {
        bVar1 = param_2[(longlong)pcVar12];
        if ((~bVar1 & 0x1f) == 0) {
switchD_140410423_default:
          uVar5 = uVar5 & 0xffffffff;
          break;
        }
        if (unaff_R12 <= pcVar12 + 1) {
          uVar5 = param_4 & 0xffffffff;
          break;
        }
        pcVar11 = pcVar12 + 2;
        bVar2 = (param_2 + 1)[(longlong)pcVar12];
        if ((char)bVar2 < '\0') {
          switch(bVar2) {
          case 0x81:
            if (pcVar11 < unaff_R12) {
              bVar4 = (param_2 + 2)[(longlong)pcVar12];
              if ((char)bVar4 < '\0') {
                pcVar11 = pcVar12 + 3;
                local_1a2 = bVar4;
                goto LAB_1404103f0;
              }
LAB_140410986:
              local_168 = uVar5 & 0xffffffff;
            }
            else {
              local_168 = (ulonglong)local_1a2;
            }
            break;
          case 0x82:
            if (pcVar11 < unaff_R12) {
              if (pcVar12 + 3 < unaff_R12) {
                bVar4 = (param_2 + 2)[(longlong)pcVar12];
                if (bVar4 == 0) goto LAB_140410986;
                local_158 = (ulonglong)(param_2 + 3)[(longlong)pcVar12];
                pcVar11 = pcVar12 + 4;
                local_16c = (uint)bVar4;
                pcVar8 = (char *)(ulonglong)CONCAT11(bVar4,(param_2 + 3)[(longlong)pcVar12]);
LAB_140410579:
                if (0xfffe < (uint)pcVar8) goto switchD_140410423_default;
                goto LAB_140410592;
              }
              local_168 = local_158;
            }
            else {
              local_168 = (ulonglong)local_16c;
            }
            break;
          case 0x83:
            if (pcVar11 < unaff_R12) {
              if (pcVar12 + 3 < unaff_R12) {
                if (pcVar12 + 4 < unaff_R12) {
                  local_1a3 = (param_2 + 2)[(longlong)pcVar12];
                  if (local_1a3 != 0) {
                    local_160 = (ulonglong)(param_2 + 4)[(longlong)pcVar12];
                    pcVar11 = pcVar12 + 5;
                    local_170 = (uint)(param_2 + 3)[(longlong)pcVar12];
                    pcVar8 = (char *)(((uint)(param_2 + 3)[(longlong)pcVar12] << 8 |
                                      (uint)local_1a3 << 0x10) | local_160);
                    goto LAB_140410579;
                  }
                  goto LAB_140410986;
                }
                local_168 = local_160;
              }
              else {
                local_168 = (ulonglong)local_170;
              }
            }
            else {
              local_168 = (ulonglong)local_1a3;
            }
            break;
          case 0x84:
            if (pcVar11 < unaff_R12) {
              if (pcVar12 + 3 < unaff_R12) {
                if (pcVar12 + 4 < unaff_R12) {
                  if (pcVar12 + 5 < unaff_R12) {
                    local_1a4 = (param_2 + 2)[(longlong)pcVar12];
                    if (local_1a4 != 0) {
                      local_1a5 = (param_2 + 3)[(longlong)pcVar12];
                      local_168 = (ulonglong)(param_2 + 5)[(longlong)pcVar12];
                      pcVar11 = pcVar12 + 6;
                      local_174 = (uint)(param_2 + 4)[(longlong)pcVar12];
                      pcVar8 = (char *)(((uint)(param_2 + 4)[(longlong)pcVar12] << 8 |
                                        (uint)local_1a5 << 0x10 | (uint)local_1a4 << 0x18) |
                                       local_168);
                      goto LAB_140410579;
                    }
                    goto LAB_140410986;
                  }
                }
                else {
                  local_168 = (ulonglong)local_174;
                }
              }
              else {
                local_168 = (ulonglong)local_1a5;
              }
            }
            else {
              local_168 = (ulonglong)local_1a4;
            }
            break;
          default:
            goto switchD_140410423_default;
          }
          uVar5 = local_168;
          break;
        }
        bVar4 = bVar2;
LAB_1404103f0:
        pcVar8 = (char *)(ulonglong)bVar4;
LAB_140410592:
        pcVar12 = pcVar8 + (longlong)pcVar11;
        if ((CARRY8((ulonglong)pcVar8,(ulonglong)pcVar11)) || (unaff_R12 < pcVar12)) {
          uVar5 = (ulonglong)unaff_R13 & 0xffffffff;
          uVar6 = (ulonglong)unaff_R13 & 0xffffffffffffff00;
          unaff_R13 = unaff_RBP;
          goto LAB_140410ab2;
        }
        unaff_R13 = pcVar11 + (longlong)param_2;
        iVar7 = (int)pcVar8;
        switch(bVar1) {
        case 0x81:
          if (iVar7 != 1) {
LAB_140410991:
            param_2 = (byte *)(ulonglong)(byte)local_184;
            goto LAB_140410ac1;
          }
          if (*unaff_R13 == '\0') {
            local_18c = 0;
            local_184 = 0;
          }
          else {
            if (*unaff_R13 != -1) goto LAB_140410991;
            local_18c = 1;
            local_184 = 1;
          }
          break;
        case 0x82:
          if (iVar7 != 1) {
LAB_1404109a2:
            param_2 = (byte *)(ulonglong)(byte)local_180;
            goto LAB_140410ac1;
          }
          if (*unaff_R13 == '\0') {
            local_190 = 0;
            local_180 = 0;
          }
          else {
            if (*unaff_R13 != -1) goto LAB_1404109a2;
            local_190 = 1;
            local_180 = 1;
          }
          break;
        case 0x83:
          if (local_198 != (byte *)0x0) {
            lVar9 = -0x7ffffffffffffff5;
            goto LAB_140410ac4;
          }
          local_b0 = -0x8000000000000000;
          FUN_14040f0f2(&local_e8,unaff_R13,pcVar8,&local_b0);
          local_198 = local_e0;
          if (local_e8 != -1) {
            local_138 = local_c8;
            uStack_134 = uStack_c4;
            uStack_130 = uStack_c0;
            uStack_12c = uStack_bc;
            local_128 = local_b8;
            local_198 = (byte *)0x0;
            lVar9 = local_e8;
            unaff_RBP = local_d0;
            unaff_R13 = local_d8;
            param_2 = local_e0;
            goto LAB_140410ac9;
          }
          local_150 = local_d8;
          unaff_RBP = unaff_R13;
          break;
        case 0x84:
          if (iVar7 != 1) {
LAB_1404109b3:
            param_2 = (byte *)(ulonglong)(byte)local_17c;
            goto LAB_140410ac1;
          }
          if (*unaff_R13 == '\0') {
            bVar10 = false;
            local_17c = 0;
          }
          else {
            if (*unaff_R13 != -1) goto LAB_1404109b3;
            bVar10 = true;
            local_17c = 1;
          }
          break;
        case 0x85:
          if (iVar7 != 1) {
LAB_1404109c4:
            param_2 = (byte *)(ulonglong)(byte)local_178;
            goto LAB_140410ac1;
          }
          if (*unaff_R13 == '\0') {
            bVar3 = false;
            local_178 = 0;
          }
          else {
            if (*unaff_R13 != -1) goto LAB_1404109c4;
            bVar3 = true;
            local_178 = 1;
          }
          break;
        default:
          if (bVar1 != 0xa0) goto LAB_140410ac1;
          if (local_1b0 != (char *)0x0) {
            lVar9 = -0x7ffffffffffffff5;
            goto LAB_140410ac4;
          }
          local_1b0 = unaff_R13;
          local_148 = pcVar8;
        }
        uVar5 = (ulonglong)bVar1;
        param_4 = (ulonglong)bVar2;
        if (pcVar12 == unaff_R12) goto LAB_140410ac4;
        unaff_RBP = pcVar8;
      } while (pcVar12 < unaff_R12);
      uVar6 = 0;
LAB_140410ab2:
      param_2 = (byte *)(uVar5 & 0xff | uVar6);
LAB_140410ac1:
      lVar9 = -0x8000000000000000;
LAB_140410ac4:
    }
LAB_140410ac9:
    FUN_14040b347(&local_78);
    if (lVar9 == -1) {
      lVar9 = (ulonglong)((byte)~bVar10 & 1) * 3 + -0x7fffffffffffffd9;
      if (bVar3) {
        lVar9 = -0x7fffffffffffffec;
      }
      else if ((!bVar10) && (local_198 == (byte *)0x0)) {
        FUN_140410bb1(&local_b0,local_1b0,local_148);
        if (local_b0 != -1) {
          *param_1 = -0x7fffffffffffffec;
          FUN_14040b347(&local_b0);
          return;
        }
        lVar9 = -0x7fffffffffffffdc;
        if ((local_a8 == 1) && (local_a0 != 0)) {
          param_1[1] = (longlong)local_1b0;
          param_1[2] = (longlong)local_148;
          param_1[3] = 0;
          param_1[4] = (longlong)local_150;
          *(uint *)(param_1 + 5) = (uint)CONCAT11(local_190,local_18c);
          lVar9 = -1;
        }
        *param_1 = lVar9;
        return;
      }
      goto LAB_140410905;
    }
  }
  param_1[1] = (longlong)param_2;
  param_1[2] = (longlong)unaff_R13;
  param_1[3] = (longlong)unaff_RBP;
  param_1[4] = CONCAT44(uStack_134,local_138);
  param_1[5] = CONCAT44(uStack_12c,uStack_130);
  param_1[6] = local_128;
LAB_140410905:
  *param_1 = lVar9;
  return;
}


