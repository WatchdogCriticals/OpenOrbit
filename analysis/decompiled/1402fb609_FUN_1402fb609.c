// FUN_1402fb609 @ 1402fb609 size=1156

ulonglong FUN_1402fb609(longlong *param_1)

{
  ulonglong uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  longlong lVar13;
  char *unaff_R14;
  undefined7 uVar14;
  char *unaff_R15;
  char *local_b0;
  char *local_a8;
  char *local_a0;
  char *local_98;
  char *local_90;
  char *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_70;
  char local_6f;
  longlong local_68;
  longlong *local_60;
  longlong local_58;
  char *local_50;
  char local_41;
  
  lVar13 = *param_1;
  if (lVar13 == 0) {
LAB_1402fb8b4:
    if (param_1[4] != 0) {
      cVar3 = FUN_140013360(param_1[4],"fn(",3);
      unaff_R14 = (char *)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
      if (cVar3 != '\0') goto LAB_1402fba6a;
    }
    uVar6 = FUN_1402fae8a(param_1);
    unaff_R14 = (char *)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
    if (((uVar6 & 1) != 0) ||
       ((lVar13 = param_1[4], lVar13 != 0 && (cVar3 = FUN_140013360(lVar13,")",1), cVar3 != '\0'))))
    goto LAB_1402fba6a;
    if ((*param_1 == 0) ||
       ((uVar6 = param_1[2], (ulonglong)param_1[1] <= uVar6 || (*(char *)(*param_1 + uVar6) != 'u'))
       )) {
      if ((lVar13 == 0) || (cVar3 = FUN_140013360(lVar13," -> ",4), cVar3 == '\0')) {
        uVar6 = FUN_1402f8b8e(param_1);
        return uVar6;
      }
      goto LAB_1402fba6a;
    }
    param_1[2] = uVar6 + 1;
  }
  else {
    uVar6 = param_1[1];
    uVar5 = param_1[2];
    if ((uVar5 < uVar6) && (*(char *)(lVar13 + uVar5) == 'U')) {
      uVar5 = uVar5 + 1;
      param_1[2] = uVar5;
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    uVar14 = (undefined7)((ulonglong)unaff_R14 >> 8);
    if ((uVar6 <= uVar5) || (*(char *)(lVar13 + uVar5) != 'K')) {
      if (bVar2) {
        pcVar9 = (char *)0x0;
LAB_1402fb693:
        if (param_1[4] != 0) {
          cVar3 = FUN_140013360(param_1[4],"u",7);
          unaff_R14 = (char *)CONCAT71(uVar14,1);
          if (cVar3 != '\0') goto LAB_1402fba6a;
        }
        if (pcVar9 != (char *)0x0) goto LAB_1402fb6fa;
      }
      goto LAB_1402fb8b4;
    }
    uVar1 = uVar5 + 1;
    param_1[2] = uVar1;
    if ((uVar1 < uVar6) && (*(char *)(lVar13 + uVar1) == 'C')) {
      param_1[2] = uVar5 + 2;
      pcVar9 = "C";
      unaff_R15 = (char *)0x1;
LAB_1402fb6f6:
      if (bVar2) goto LAB_1402fb693;
LAB_1402fb6fa:
      lVar13 = param_1[4];
      if (lVar13 != 0) {
        cVar3 = FUN_140013360(lVar13,"extern \"",8);
        unaff_R14 = (char *)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
        if (cVar3 != '\0') goto LAB_1402fba6a;
      }
      local_50 = (char *)0x0;
      pcVar7 = (char *)0x0;
      do {
        pcVar11 = pcVar9 + (longlong)pcVar7;
        if (unaff_R15 + -(longlong)pcVar7 < (char *)0x10) {
          if (unaff_R15 == pcVar7) goto LAB_1402fb81f;
          pcVar8 = (char *)0x0;
          while (pcVar11[(longlong)pcVar8] != '_') {
            pcVar8 = pcVar8 + 1;
            if (unaff_R15 + -(longlong)pcVar7 == pcVar8) goto LAB_1402fb81f;
          }
        }
        else {
          uVar6 = FUN_140017b30(0x5f);
          pcVar8 = pcVar11;
          if ((uVar6 & 1) == 0) {
LAB_1402fb81f:
            pcVar11 = unaff_R15;
            break;
          }
        }
        pcVar11 = pcVar7 + (longlong)pcVar8 + 1;
        unaff_R14 = pcVar7 + (longlong)pcVar8;
        if ((unaff_R14 < unaff_R15) && (pcVar9[(longlong)unaff_R14] == '_')) {
          cVar3 = '\0';
          local_50 = pcVar11;
          goto LAB_1402fb825;
        }
        pcVar7 = pcVar11;
      } while (pcVar11 <= unaff_R15);
      cVar3 = '\x01';
      unaff_R14 = unaff_R15;
LAB_1402fb825:
      if (lVar13 != 0) {
        cVar4 = FUN_140013360(lVar13,pcVar9,unaff_R14);
        unaff_R14 = (char *)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
        if (cVar4 != '\0') goto LAB_1402fba6a;
      }
      local_b0 = local_50;
      local_80 = 0x5f0000005f;
      local_78 = 1;
      local_70 = 1;
      local_a8 = unaff_R15;
      local_a0 = pcVar9;
      local_98 = unaff_R15;
      local_90 = pcVar11;
      local_88 = unaff_R15;
      local_6f = cVar3;
      local_60 = param_1;
      local_58 = lVar13;
      if (cVar3 == '\0') {
        pcVar7 = (char *)0x0;
        local_41 = '_';
        pcVar8 = local_50;
        local_68 = lVar13;
        do {
          if (pcVar11 <= unaff_R15) {
            pcVar12 = pcVar11;
            do {
              pcVar7 = pcVar9 + (longlong)pcVar12;
              if (unaff_R15 + -(longlong)pcVar12 < (char *)0x10) {
                if (unaff_R15 == pcVar12) goto LAB_1402fb9ea;
                pcVar10 = (char *)0x0;
                while (pcVar7[(longlong)pcVar10] != '_') {
                  pcVar10 = pcVar10 + 1;
                  if (unaff_R15 + -(longlong)pcVar12 == pcVar10) goto LAB_1402fb9ea;
                }
              }
              else {
                pcVar10 = pcVar7;
                pcVar7 = (char *)FUN_140017b30(0x5f);
                if (((ulonglong)pcVar7 & 1) == 0) {
LAB_1402fb9ea:
                  pcVar11 = unaff_R15;
                  break;
                }
              }
              pcVar11 = pcVar12 + (longlong)pcVar10 + 1;
              unaff_R14 = pcVar12 + (longlong)pcVar10;
              if ((unaff_R14 < unaff_R15) &&
                 (pcVar7 = (char *)CONCAT71((int7)((ulonglong)pcVar7 >> 8),local_41),
                 pcVar9[(longlong)unaff_R14] == local_41)) {
                local_50 = (char *)((ulonglong)local_50 & 0xffffffff00000000);
                pcVar12 = pcVar11;
                goto LAB_1402fb9fc;
              }
              pcVar12 = pcVar11;
            } while (pcVar11 <= unaff_R15);
          }
          local_6f = '\x01';
          pcVar7 = (char *)CONCAT71((int7)((ulonglong)pcVar7 >> 8),1);
          local_50 = (char *)CONCAT44(local_50._4_4_,(int)pcVar7);
          pcVar12 = pcVar8;
          unaff_R14 = unaff_R15;
LAB_1402fb9fc:
          if (lVar13 == 0) {
LAB_1402fba49:
            lVar13 = 0;
          }
          else {
            pcVar7 = (char *)FUN_140013360(lVar13,"-",1);
            lVar13 = local_68;
            if ((char)pcVar7 != '\0') {
LAB_1402fba67:
              unaff_R14 = (char *)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
              goto LAB_1402fba6a;
            }
            if (local_68 == 0) {
              local_58 = 0;
              goto LAB_1402fba49;
            }
            unaff_R14 = unaff_R14 + -(longlong)pcVar8;
            pcVar7 = (char *)FUN_140013360(local_68,pcVar8 + (longlong)pcVar9,unaff_R14);
            local_58 = lVar13;
            if ((char)pcVar7 != '\0') goto LAB_1402fba67;
          }
          pcVar8 = pcVar12;
        } while ((char)local_50 == '\0');
      }
      param_1 = local_60;
      if (local_58 != 0) {
        cVar3 = FUN_140013360(local_58,"\" ",2);
        unaff_R14 = (char *)CONCAT71((int7)((ulonglong)unaff_R14 >> 8),1);
        if (cVar3 != '\0') goto LAB_1402fba6a;
      }
      goto LAB_1402fb8b4;
    }
    FUN_1402f84c8(&local_b0);
    if (local_b0 == (char *)0x0) {
      if (param_1[4] != 0) {
        pcVar9 = "{invalid syntax}";
        if ((char)local_a8 != '\0') {
          pcVar9 = "{recursion limit reached}";
        }
        cVar3 = FUN_140013360(param_1[4],pcVar9,((ulonglong)local_a8 & 0xff) * 9 + 0x10);
        unaff_R14 = (char *)CONCAT71(uVar14,1);
        if (cVar3 != '\0') goto LAB_1402fba6a;
      }
      *param_1 = 0;
      *(char *)(param_1 + 1) = (char)local_a8;
    }
    else {
      if (local_a8 != (char *)0x0) {
        pcVar9 = local_b0;
        unaff_R15 = local_a8;
        if (local_98 == (char *)0x0) goto LAB_1402fb6f6;
      }
      if (param_1[4] != 0) {
        cVar3 = FUN_140013360(param_1[4],"{invalid syntax}",0x10);
        unaff_R14 = (char *)CONCAT71(uVar14,1);
        if (cVar3 != '\0') goto LAB_1402fba6a;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
  unaff_R14 = (char *)0x0;
LAB_1402fba6a:
  return (ulonglong)unaff_R14 & 0xffffffff;
}


