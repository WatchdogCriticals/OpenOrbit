// FUN_14031ca6e @ 14031ca6e size=1221

void FUN_14031ca6e(longlong *param_1,undefined8 param_2)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char *unaff_RBP;
  char *pcVar8;
  longlong lVar9;
  char *unaff_R12;
  char *pcVar10;
  longlong lVar11;
  char *unaff_R13;
  ulonglong uVar12;
  longlong lVar13;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong *local_88;
  int local_80;
  undefined1 uStack_7c;
  uint3 local_7b;
  char *local_78;
  char *local_70;
  char *local_68;
  longlong local_60;
  char *local_58;
  char *local_50;
  undefined8 local_48;
  
  local_a0 = 0;
  local_98 = 8;
  local_90 = 0;
  FUN_140318cf0(&local_80,&DAT_140551d60,param_2);
  if ((ulonglong)(byte)local_80 == 0xff) {
    pcVar8 = local_78;
    lVar3 = FUN_140312e79(param_2);
    if (lVar3 != 0) {
      local_50 = (char *)0x0;
      local_60 = lVar3;
      if (pcVar8 == (char *)0x0) {
        lVar3 = 8;
        lVar9 = 0;
        lVar6 = 0;
      }
      else {
        local_a8 = 8;
        lVar9 = 0;
        lVar3 = 0;
        uVar12 = 0;
        local_88 = param_1;
        local_58 = pcVar8;
        local_48 = param_2;
        do {
          FUN_140318c03(&local_80,&local_60);
          pcVar10 = local_68;
          pcVar8 = local_70;
          unaff_RBP = local_78;
          if (local_80 == 1) {
            uVar12 = (ulonglong)local_78 >> 8;
LAB_14031ceb7:
            uVar12 = (ulonglong)local_78 & 0xff | uVar12 << 8;
            param_1 = local_88;
            pcVar8 = local_68;
            pcVar10 = local_70;
            lVar3 = local_98;
            lVar6 = local_a0;
            goto LAB_14031caf9;
          }
          lVar6 = 4;
          puVar4 = (uint *)FUN_140312e79(&local_60);
          if ((puVar4 == (uint *)0x0) || (lVar6 != 4)) {
            FUN_1400011d8(unaff_RBP,pcVar8,1,1);
            local_70 = "u32";
            local_78 = (char *)0xc;
            local_68 = (char *)0x3;
            goto LAB_14031ceb7;
          }
          uVar1 = *puVar4;
          uVar12 = (ulonglong)pcVar8 >> 8;
          unaff_R13 = (char *)((ulonglong)unaff_R13 & 0xffffffff00000000 |
                              (ulonglong)
                              (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                              uVar1 << 0x18));
          if (unaff_RBP == (char *)0xffffffffffffffff) {
            local_78 = pcVar8;
            local_68 = unaff_R13;
            local_70 = pcVar10;
            goto LAB_14031ceb7;
          }
          if (unaff_RBP == (char *)0xfffffffffffffffe) break;
          if (lVar9 == local_a0) {
            FUN_140023bcf(&local_a0);
            local_a8 = local_98;
          }
          *(char **)(local_a8 + lVar3) = unaff_RBP;
          *(char **)(local_a8 + 8 + lVar3) = pcVar8;
          *(char **)(local_a8 + 0x10 + lVar3) = pcVar10;
          *(char **)(local_a8 + 0x18 + lVar3) = unaff_R13;
          lVar9 = lVar9 + 1;
          lVar3 = lVar3 + 0x20;
          local_90 = lVar9;
        } while (local_50 < local_58);
        param_1 = local_88;
        lVar3 = local_98;
        lVar6 = local_a0;
        param_2 = local_48;
      }
      local_a0 = 0;
      local_98 = 8;
      local_90 = 0;
      FUN_140318cf0(&local_80,&DAT_140551d30,param_2);
      if ((ulonglong)(byte)local_80 == 0xff) {
        pcVar8 = local_78;
        lVar5 = FUN_140312e79();
        if (lVar5 != 0) {
          local_50 = (char *)0x0;
          if (pcVar8 == (char *)0x0) {
            local_98 = 8;
            lVar13 = 0;
            local_a0 = 0;
          }
          else {
            lVar7 = 8;
            lVar13 = 0;
            lVar11 = 0;
            local_88 = param_1;
            local_60 = lVar5;
            local_58 = pcVar8;
            do {
              FUN_14031b705(&local_80,&local_60);
              pcVar2 = local_68;
              pcVar10 = local_70;
              pcVar8 = local_78;
              if ((byte)local_80 != '\0') {
                param_1 = local_88;
                unaff_RBP = local_70;
                lVar5 = local_98;
                lVar7 = local_a0;
                pcVar10 = local_68;
                goto LAB_14031cd22;
              }
              if (lVar13 == local_a0) {
                FUN_140300f0c(&local_a0);
                lVar7 = local_98;
              }
              *(char **)(lVar7 + lVar11) = pcVar8;
              *(char **)(lVar7 + 8 + lVar11) = pcVar10;
              *(char **)(lVar7 + 0x10 + lVar11) = pcVar2;
              lVar13 = lVar13 + 1;
              lVar11 = lVar11 + 0x18;
              local_90 = lVar13;
            } while (local_50 < local_58);
            param_1 = local_88;
          }
          *param_1 = lVar6;
          param_1[1] = lVar3;
          param_1[2] = lVar9;
          param_1[3] = local_a0;
          param_1[4] = local_98;
          param_1[5] = lVar13;
          return;
        }
        pcVar8 = (char *)0xb;
        lVar5 = 8;
        lVar7 = 0;
        lVar13 = 0;
        pcVar10 = (char *)0x0;
      }
      else {
        lVar13 = 0;
        unaff_RBP = local_78;
        pcVar8 = (char *)((ulonglong)CONCAT13(uStack_7c,local_80._1_3_) << 8 |
                          (ulonglong)local_7b << 0x28 | (ulonglong)(byte)local_80);
        lVar5 = 8;
        lVar7 = 0;
        pcVar10 = local_70;
      }
LAB_14031cd22:
      FUN_140001290(lVar5,lVar13);
      FUN_1400011d8(lVar7,lVar5,8,0x18);
      param_1[1] = (longlong)pcVar8;
      param_1[2] = (longlong)unaff_RBP;
      param_1[3] = (longlong)pcVar10;
      *param_1 = -1;
      FUN_1400c6ae2(lVar3,lVar9);
      FUN_1400011d8(lVar6,lVar3,8,0x20);
      return;
    }
    uVar12 = 0xb;
    local_70 = (char *)0x0;
    local_78 = unaff_R12;
  }
  else {
    uVar12 = (ulonglong)CONCAT13(uStack_7c,local_80._1_3_) << 8 | (ulonglong)local_7b << 0x28 |
             (ulonglong)(byte)local_80;
  }
  lVar9 = 0;
  pcVar8 = local_70;
  pcVar10 = local_78;
  lVar3 = 8;
  lVar6 = 0;
LAB_14031caf9:
  FUN_1400c6ae2(lVar3,lVar9);
  FUN_1400011d8(lVar6,lVar3,8,0x20);
  param_1[1] = uVar12;
  param_1[2] = (longlong)pcVar10;
  param_1[3] = (longlong)pcVar8;
  *param_1 = -1;
  return;
}


