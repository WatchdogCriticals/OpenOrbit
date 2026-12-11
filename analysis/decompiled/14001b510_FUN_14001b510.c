// FUN_14001b510 @ 14001b510 size=2257

ulonglong FUN_14001b510(longlong *param_1,uint **param_2)

{
  undefined8 *puVar1;
  uint **ppuVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  byte extraout_AL;
  undefined7 uVar9;
  undefined8 uVar6;
  ulonglong uVar7;
  uint *puVar8;
  undefined7 extraout_var;
  uint *puVar10;
  char *pcVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint *local_70;
  uint **local_68;
  char local_60;
  byte local_5f;
  uint local_54;
  uint **local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint ***local_30;
  undefined1 local_21;
  
  puVar1 = (undefined8 *)*param_1;
  uVar13 = (uint)((ulonglong)puVar1 >> 0x20);
  switch((uint)puVar1 & 3) {
  case 0:
    uVar6 = (**(code **)(param_2[1] + 6))(*param_2,"Error",5);
    uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
    bVar4 = 1;
    if ((char)uVar6 != '\0') goto LAB_14001bc5d;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      uVar7 = (**(code **)(param_2[1] + 6))(*param_2," { ",3);
      if ((((char)uVar7 == '\0') &&
          (uVar7 = (**(code **)(param_2[1] + 6))(*param_2,"kind/rus",4), (char)uVar7 == '\0')) &&
         (uVar7 = (**(code **)(param_2[1] + 6))(*param_2,": ",2), (char)uVar7 == '\0')) {
        uVar7 = FUN_14001bdf0(*(undefined1 *)(puVar1 + 2),*param_2,param_2[1]);
        cVar3 = (char)uVar7;
joined_r0x00014001bb07:
        if (cVar3 == '\0') {
          if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
            uVar7 = (**(code **)(param_2[1] + 6))
                              (*param_2,
                               ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                               ,2);
            if ((((char)uVar7 == '\0') &&
                (uVar7 = (**(code **)(param_2[1] + 6))(*param_2,&DAT_140574ae9,7),
                (char)uVar7 == '\0')) &&
               (uVar7 = (**(code **)(param_2[1] + 6))(*param_2,": ",2), (char)uVar7 == '\0')) {
              uVar6 = FUN_14001be20(*puVar1,puVar1[1],*param_2,param_2[1]);
              goto LAB_14001bdad;
            }
          }
          else {
            local_40 = *(undefined4 *)param_2;
            uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
            uStack_38 = *(undefined4 *)(param_2 + 1);
            uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
            local_50._1_7_ = (undefined7)((ulonglong)local_50 >> 8);
            local_50 = (uint **)CONCAT71(local_50._1_7_,1);
            local_30 = &local_50;
            uVar7 = FUN_140013ee0(&local_40,&DAT_140574ae9,7);
            if ((((char)uVar7 == '\0') &&
                (uVar7 = FUN_140013ee0(&local_40,": ",2), (char)uVar7 == '\0')) &&
               (uVar7 = FUN_14001be20(*puVar1,puVar1[1],&local_40,&DAT_1404b4b88),
               (char)uVar7 == '\0')) {
              uVar6 = FUN_140013ee0(&local_40,",",2);
LAB_14001bdad:
              uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
              bVar4 = 1;
              if ((char)uVar6 != '\0') goto LAB_14001bc5d;
              if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) != 0) {
                puVar10 = *param_2;
                puVar8 = param_2[1];
                goto LAB_14001bc4d;
              }
              puVar10 = *param_2;
              puVar8 = param_2[1];
              goto LAB_14001b883;
            }
          }
        }
      }
    }
    else {
      uVar7 = (**(code **)(param_2[1] + 6))(*param_2," {\n",3);
      if ((char)uVar7 == '\0') {
        local_50 = (uint **)CONCAT71(local_50._1_7_,1);
        local_40 = *(undefined4 *)param_2;
        uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
        uStack_38 = *(undefined4 *)(param_2 + 1);
        uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
        local_30 = &local_50;
        uVar7 = FUN_140013ee0(&local_40,"kind/rus",4);
        if ((((char)uVar7 == '\0') && (uVar7 = FUN_140013ee0(&local_40,": ",2), (char)uVar7 == '\0')
            ) && (uVar7 = FUN_14001bdf0(*(undefined1 *)(puVar1 + 2),&local_40,&DAT_1404b4b88),
                 (char)uVar7 == '\0')) {
          uVar7 = FUN_140013ee0(&local_40,",",2);
          cVar3 = (char)uVar7;
          goto joined_r0x00014001bb07;
        }
      }
    }
    break;
  case 1:
    cVar3 = (**(code **)(param_2[1] + 6))(*param_2,"Custom",6);
    uVar5 = 1;
    local_50 = param_2;
    if (cVar3 == '\0') {
      if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
        cVar3 = (**(code **)(param_2[1] + 6))(*param_2," { ",3);
        if (((cVar3 == '\0') &&
            (cVar3 = (**(code **)(param_2[1] + 6))(*param_2,"kind/rus",4), cVar3 == '\0')) &&
           (cVar3 = (**(code **)(param_2[1] + 6))(*param_2,": ",2), cVar3 == '\0')) {
          uVar5 = (**(code **)(param_2[1] + 6))
                            (*param_2,&DAT_140578774 +
                                      *(int *)(&DAT_140578774 +
                                              (ulonglong)*(byte *)((longlong)puVar1 + 0x1f) * 4),
                             (&DAT_140578748)[*(byte *)((longlong)puVar1 + 0x1f)]);
        }
      }
      else {
        cVar3 = (**(code **)(param_2[1] + 6))(*param_2," {\n",3);
        if (cVar3 == '\0') {
          local_68 = (uint **)CONCAT71(local_68._1_7_,1);
          local_40 = *(undefined4 *)param_2;
          uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
          uStack_38 = *(undefined4 *)(param_2 + 1);
          uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
          local_30 = &local_68;
          cVar3 = FUN_140013ee0(&local_40,"kind/rus",4);
          if (((cVar3 == '\0') && (cVar3 = FUN_140013ee0(&local_40,": ",2), cVar3 == '\0')) &&
             (cVar3 = FUN_140013ee0(&local_40,
                                    &DAT_140578854 +
                                    *(int *)(&DAT_140578854 +
                                            (ulonglong)*(byte *)((longlong)puVar1 + 0x1f) * 4),
                                    (&DAT_140578828)[*(byte *)((longlong)puVar1 + 0x1f)]),
             cVar3 == '\0')) {
            uVar5 = FUN_140013ee0(&local_40,",",2);
          }
        }
      }
    }
    local_48._0_2_ = CONCAT11(1,uVar5);
    FUN_140014a80(&local_50,"error",5,*(undefined8 *)((longlong)puVar1 + -1),
                  *(undefined8 *)(*(longlong *)((longlong)puVar1 + 7) + 0x18));
    if (((~local_48._1_1_ | (byte)local_48) & 1) != 0) {
      bVar4 = local_48._1_1_ | (byte)local_48;
      uVar9 = 0;
      goto LAB_14001bc5d;
    }
    if ((*(byte *)((longlong)local_50 + 0x12) & 0x80) == 0) {
      puVar10 = *local_50;
      puVar8 = local_50[1];
LAB_14001b883:
      pcVar11 = " }";
      uVar6 = 2;
    }
    else {
      puVar10 = *local_50;
      puVar8 = local_50[1];
LAB_14001bc4d:
      pcVar11 = "}";
LAB_14001bc54:
      uVar6 = 1;
    }
    (**(code **)(puVar8 + 6))(puVar10,pcVar11,uVar6);
    bVar4 = extraout_AL;
    uVar9 = extraout_var;
    goto LAB_14001bc5d;
  case 2:
    local_54 = uVar13;
    local_60 = (**(code **)(param_2[1] + 6))(*param_2,&DAT_1404ba930,2);
    local_5f = 0;
    local_68 = param_2;
    FUN_140014a80(&local_68,&DAT_140574ae5,4,&local_54,FUN_14001c1c0);
    uVar7 = (**(code **)(PTR_PTR_1405c96e8 + 8))(local_54);
    ppuVar2 = local_68;
    if (local_60 == '\0') {
      uVar12 = uVar7 & 0xffffffff;
      if ((*(byte *)((longlong)local_68 + 0x12) & 0x80) == 0) {
        pcVar11 = " { ";
        if (local_5f != 0) {
          pcVar11 = ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired";
        }
        uVar7 = (**(code **)(local_68[1] + 6))(*local_68,pcVar11,local_5f ^ 3);
        if ((((char)uVar7 == '\0') &&
            (uVar7 = (**(code **)(ppuVar2[1] + 6))(*ppuVar2,"kind/rus",4), (char)uVar7 == '\0')) &&
           (uVar7 = (**(code **)(ppuVar2[1] + 6))(*ppuVar2,": ",2), (char)uVar7 == '\0')) {
          uVar6 = FUN_14001bdf0(uVar12,*ppuVar2,ppuVar2[1]);
LAB_14001b937:
          ppuVar2 = local_68;
          uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
          bVar4 = 1;
          if ((char)uVar6 != '\0') goto LAB_14001bc5d;
          if ((*(byte *)((longlong)local_68 + 0x12) & 0x80) == 0) {
            uVar6 = (**(code **)(local_68[1] + 6))
                              (*local_68,
                               ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                               ,2);
            uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
            bVar4 = 1;
            if ((char)uVar6 != '\0') goto LAB_14001bc5d;
            uVar7 = (**(code **)(ppuVar2[1] + 6))(*ppuVar2,&DAT_140574ae9,7);
            if (((char)uVar7 == '\0') &&
               (uVar7 = (**(code **)(ppuVar2[1] + 6))(*ppuVar2,": ",2), (char)uVar7 == '\0')) {
              uVar6 = FUN_14001c160(&local_54,*ppuVar2,ppuVar2[1]);
              cVar3 = (char)uVar6;
              uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
              goto joined_r0x00014001bd0d;
            }
          }
          else {
            local_40 = *(undefined4 *)local_68;
            uStack_3c = *(undefined4 *)((longlong)local_68 + 4);
            uStack_38 = *(undefined4 *)(local_68 + 1);
            uStack_34 = *(undefined4 *)((longlong)local_68 + 0xc);
            local_21 = 1;
            local_30 = (uint ***)&local_21;
            uVar7 = FUN_140013ee0(&local_40,&DAT_140574ae9,7);
            if (((char)uVar7 == '\0') &&
               (uVar7 = FUN_140013ee0(&local_40,": ",2), (char)uVar7 == '\0')) {
              local_50 = &local_70;
              local_48 = &LAB_14001c1b0;
              local_70 = &local_54;
              uVar7 = FUN_1400131a0(&local_40,&DAT_1404b4b88,&DAT_1404b49d0,&local_50);
              if ((char)uVar7 == '\0') {
                uVar6 = FUN_140013ee0(&local_40,",",2);
                cVar3 = (char)uVar6;
                uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
joined_r0x00014001bd0d:
                bVar4 = 1;
                if (cVar3 != '\0') goto LAB_14001bc5d;
                if ((*(byte *)((longlong)ppuVar2 + 0x12) & 0x80) != 0) {
                  puVar10 = *ppuVar2;
                  puVar8 = ppuVar2[1];
                  goto LAB_14001bc4d;
                }
                puVar10 = *ppuVar2;
                puVar8 = ppuVar2[1];
                goto LAB_14001b883;
              }
            }
          }
        }
      }
      else if ((local_5f != 0) ||
              (uVar7 = (**(code **)(local_68[1] + 6))(*local_68," {\n",3), (char)uVar7 == '\0')) {
        local_50 = (uint **)CONCAT71(local_50._1_7_,1);
        local_40 = *(undefined4 *)ppuVar2;
        uStack_3c = *(undefined4 *)((longlong)ppuVar2 + 4);
        uStack_38 = *(undefined4 *)(ppuVar2 + 1);
        uStack_34 = *(undefined4 *)((longlong)ppuVar2 + 0xc);
        local_30 = &local_50;
        uVar7 = FUN_140013ee0(&local_40,"kind/rus",4);
        if (((char)uVar7 == '\0') &&
           ((uVar7 = FUN_140013ee0(&local_40,": ",2), (char)uVar7 == '\0' &&
            (uVar7 = FUN_14001bdf0(uVar12,&local_40,&DAT_1404b4b88), (char)uVar7 == '\0')))) {
          uVar6 = FUN_140013ee0(&local_40,",",2);
          goto LAB_14001b937;
        }
      }
    }
    break;
  case 3:
    uVar14 = 0xff;
    if (uVar13 >> 2 < 0xb) {
      uVar14 = uVar13;
    }
    uVar6 = (**(code **)(param_2[1] + 6))(*param_2,&DAT_1404ba932,4);
    uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
    bVar4 = 1;
    if ((char)uVar6 != '\0') goto LAB_14001bc5d;
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      uVar7 = (**(code **)(param_2[1] + 6))(*param_2,"(",1);
      if ((char)uVar7 == '\0') {
        uVar6 = (**(code **)(param_2[1] + 6))
                          (*param_2,&DAT_1405785b4 +
                                    *(int *)(&DAT_1405785b4 + (ulonglong)(uVar14 & 0xff) * 4),
                           (&DAT_140578588)[uVar14 & 0xff]);
LAB_14001ba48:
        uVar9 = (undefined7)((ulonglong)uVar6 >> 8);
        bVar4 = 1;
        if ((char)uVar6 != '\0') goto LAB_14001bc5d;
        puVar10 = *param_2;
        puVar8 = param_2[1];
        pcVar11 = ")";
        goto LAB_14001bc54;
      }
    }
    else {
      uVar7 = (**(code **)(param_2[1] + 6))(*param_2,"(\n",2);
      if ((char)uVar7 == '\0') {
        local_50 = (uint **)CONCAT71(local_50._1_7_,1);
        local_40 = *(undefined4 *)param_2;
        uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
        uStack_38 = *(undefined4 *)(param_2 + 1);
        uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
        local_30 = &local_50;
        uVar7 = FUN_140013ee0(&local_40,
                              &DAT_140578694 +
                              *(int *)(&DAT_140578694 + (ulonglong)(uVar14 & 0xff) * 4),
                              (&DAT_140578668)[uVar14 & 0xff]);
        if ((char)uVar7 == '\0') {
          uVar6 = FUN_140013ee0(&local_40,",",2);
          goto LAB_14001ba48;
        }
      }
    }
  }
  uVar9 = (undefined7)(uVar7 >> 8);
  bVar4 = 1;
LAB_14001bc5d:
  return CONCAT71(uVar9,bVar4) & 0xffffffffffffff01;
}


