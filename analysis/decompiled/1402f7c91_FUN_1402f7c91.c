// FUN_1402f7c91 @ 1402f7c91 size=1760

/* WARNING: Removing unreachable block (ram,0x0001402f8008) */

ulonglong FUN_1402f7c91(longlong *param_1,undefined4 param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  char *pcVar7;
  byte bVar8;
  undefined8 *unaff_RDI;
  undefined7 uVar9;
  undefined7 uVar11;
  undefined8 uVar10;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar4 = *param_1;
  if (lVar4 == 0) {
LAB_1402f81ff:
    if (param_1[4] != 0) {
      uVar5 = FUN_140013360(param_1[4],"?",1);
      return uVar5;
    }
  }
  else {
    uVar6 = (int)param_1[3] + 1;
    *(uint *)(param_1 + 3) = uVar6;
    uVar9 = (undefined7)((ulonglong)unaff_RDI >> 8);
    if (uVar6 < 0x1f5) {
      uVar5 = param_1[1];
      uVar1 = param_1[2];
      if (uVar1 < uVar5) {
        bVar8 = *(byte *)(lVar4 + uVar1);
        param_1[2] = uVar1 + 1;
        uVar11 = (undefined7)(uVar5 >> 8);
        if (bVar8 < 0x4d) {
          if (bVar8 != 0x42) {
            if (bVar8 == 0x43) {
              unaff_RDI = &local_50;
              FUN_1402f8457(unaff_RDI,param_1,CONCAT71(uVar11,0x73));
              if ((char)local_50 != '\x01') {
                lVar4 = CONCAT44(uStack_44,uStack_48);
                if (*param_1 == 0) {
                  if (param_1[4] != 0) {
                    uVar6 = FUN_140013360(param_1[4],"?",1);
                    unaff_RDI = (undefined8 *)(ulonglong)uVar6;
                    goto LAB_1402f822b;
                  }
                  goto LAB_1402f8229;
                }
                FUN_1402f84c8(unaff_RDI,param_1);
                if (local_50 != 0) {
                  local_98 = local_40;
                  uStack_94 = uStack_3c;
                  uStack_90 = uStack_38;
                  uStack_8c = uStack_34;
                  local_a8 = (undefined4)local_50;
                  uStack_a4 = local_50._4_4_;
                  uStack_a0 = uStack_48;
                  uStack_9c = uStack_44;
                  if (param_1[4] != 0) {
                    cVar3 = FUN_1402f869f(&local_a8);
                    uVar9 = (undefined7)((ulonglong)unaff_RDI >> 8);
                    unaff_RDI = (undefined8 *)CONCAT71(uVar9,1);
                    if (cVar3 != '\0') goto LAB_1402f822b;
                    puVar2 = (undefined8 *)param_1[4];
                    if ((((puVar2 != (undefined8 *)0x0) && (lVar4 != 0)) &&
                        ((*(uint *)(puVar2 + 2) & 0x800000) == 0)) &&
                       (((cVar3 = (**(code **)(puVar2[1] + 0x18))(*puVar2,"[",1), cVar3 != '\0' ||
                         (cVar3 = FUN_140020e30(local_80,param_1[4]), cVar3 != '\0')) ||
                        (cVar3 = (**(code **)(((undefined8 *)param_1[4])[1] + 0x18))
                                           (*(undefined8 *)param_1[4],"]",1), cVar3 != '\0')))) {
                      unaff_RDI = (undefined8 *)CONCAT71(uVar9,1);
                      goto LAB_1402f822b;
                    }
                  }
                  goto LAB_1402f7f62;
                }
LAB_1402f81ce:
                goto LAB_1402f7e80;
              }
              lVar4 = param_1[4];
              bVar8 = local_50._1_1_;
              if (lVar4 != 0) {
                pcVar7 = "{invalid syntax}";
                if (local_50._1_1_ != 0) {
                  pcVar7 = "{recursion limit reached}";
                }
                goto LAB_1402f7fba;
              }
LAB_1402f7fca:
              *param_1 = 0;
              *(byte *)(param_1 + 1) = bVar8;
              goto LAB_1402f8229;
            }
            if (bVar8 != 0x49) goto LAB_1402f7e30;
            cVar3 = FUN_1402f7c91(param_1,param_2);
            unaff_RDI = (undefined8 *)CONCAT71(uVar9,1);
            if ((cVar3 != '\0') ||
               (((((char)param_2 != '\0' && (param_1[4] != 0)) &&
                 (cVar3 = FUN_140013360(param_1[4],&DAT_140572bc6,2), cVar3 != '\0')) ||
                (((param_1[4] != 0 && (cVar3 = FUN_140013360(param_1[4],"<",1), cVar3 != '\0')) ||
                 (lVar4 = FUN_1402f90f1(param_1), lVar4 != 0)))))) goto LAB_1402f822b;
            goto LAB_1402f7f3f;
          }
          cVar3 = FUN_1402f8371(param_1,param_2);
          unaff_RDI = (undefined8 *)CONCAT71(uVar9,1);
LAB_1402f7f5a:
          if (cVar3 != '\0') goto LAB_1402f822b;
        }
        else if (bVar8 < 0x58) {
          if (bVar8 == 0x4d) {
LAB_1402f7e66:
            unaff_RDI = &local_50;
            FUN_1402f8457(unaff_RDI,param_1,CONCAT71(uVar11,0x73));
            if ((char)local_50 == '\x01') {
LAB_1402f7e7d:
              uStack_48._0_1_ = local_50._1_1_;
LAB_1402f7e80:
              lVar4 = param_1[4];
              bVar8 = (byte)uStack_48;
              if (lVar4 != 0) {
                pcVar7 = "{invalid syntax}";
                if ((byte)uStack_48 != 0) {
                  pcVar7 = "{recursion limit reached}";
                }
LAB_1402f7fba:
                cVar3 = FUN_140013360(lVar4,pcVar7,(ulonglong)bVar8 * 9 + 0x10);
                unaff_RDI = (undefined8 *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
                if (cVar3 != '\0') goto LAB_1402f822b;
              }
              goto LAB_1402f7fca;
            }
            FUN_1402f8b32(param_1);
            goto LAB_1402f7ecb;
          }
          if (bVar8 != 0x4e) goto LAB_1402f7e30;
          if (uVar5 <= uVar1 + 1) {
LAB_1402f7fdc:
            lVar4 = param_1[4];
            goto joined_r0x0001402f7e37;
          }
          bVar8 = *(byte *)(lVar4 + 1 + uVar1);
          param_1[2] = uVar1 + 2;
          bVar13 = (byte)(bVar8 + 0x85) < 0xe6;
          uVar6 = 0xffffffff;
          if (bVar13) {
            uVar6 = 0;
          }
          bVar14 = 0x19 < (byte)(bVar8 + 0xbf);
          uVar12 = (uint)bVar8;
          if (bVar14) {
            uVar12 = uVar6;
          }
          if (bVar14 && bVar13) goto LAB_1402f7fdc;
          cVar3 = FUN_1402f7c91(param_1,param_2);
          unaff_RDI = (undefined8 *)CONCAT71(uVar9,1);
          if (cVar3 != '\0') goto LAB_1402f822b;
          if (*param_1 == 0) {
            if (param_1[4] == 0) goto LAB_1402f8229;
            cVar3 = FUN_140013360(param_1[4],&DAT_140572bc6,2);
            if (cVar3 != '\0') goto LAB_1402f822b;
            if (*param_1 == 0) goto LAB_1402f81ff;
          }
          FUN_1402f8457(&local_50,param_1,0x73);
          if ((char)local_50 == '\x01') goto LAB_1402f7e7d;
          if (*param_1 == 0) goto LAB_1402f81ff;
          FUN_1402f84c8(&local_50,param_1);
          if (local_50 == 0) goto LAB_1402f81ce;
          local_68 = local_40;
          uStack_64 = uStack_3c;
          uStack_60 = uStack_38;
          uStack_5c = uStack_34;
          local_78 = (undefined4)local_50;
          uStack_74 = local_50._4_4_;
          uStack_70 = uStack_48;
          uStack_6c = uStack_44;
          if (uVar12 != 0xffffffff) {
            if ((param_1[4] != 0) && (cVar3 = FUN_140013360(param_1[4],"::{",3), cVar3 != '\0'))
            goto LAB_1402f822b;
            if (uVar12 == 0x43) {
              lVar4 = param_1[4];
              if (lVar4 != 0) {
                pcVar7 = "closure";
                uVar10 = 7;
LAB_1402f8296:
                cVar3 = FUN_140013360(lVar4,pcVar7,uVar10);
LAB_1402f82b3:
                if (cVar3 != '\0') goto LAB_1402f822b;
              }
            }
            else if (uVar12 == 0x53) {
              lVar4 = param_1[4];
              if (lVar4 != 0) {
                pcVar7 = "shim";
                uVar10 = 4;
                goto LAB_1402f8296;
              }
            }
            else {
              local_50 = CONCAT44(local_50._4_4_,uVar12);
              if (param_1[4] != 0) {
                cVar3 = FUN_140021a10(&local_50);
                goto LAB_1402f82b3;
              }
            }
            lVar4 = param_1[4];
            if (CONCAT44(uStack_5c,uStack_60) != 0 || CONCAT44(uStack_6c,uStack_70) != 0) {
              if (lVar4 != 0) {
                cVar3 = FUN_140013360(lVar4,&DAT_140572bc5,1);
                if (cVar3 != '\0') goto LAB_1402f822b;
                if (param_1[4] != 0) {
                  cVar3 = FUN_1402f869f(&local_78);
                  if (cVar3 != '\0') goto LAB_1402f822b;
                  lVar4 = param_1[4];
                  goto LAB_1402f82c9;
                }
              }
              goto LAB_1402f7f62;
            }
LAB_1402f82c9:
            if (lVar4 == 0) goto LAB_1402f7f62;
            cVar3 = FUN_140013360(lVar4,"#",1);
            if (cVar3 != '\0') goto LAB_1402f822b;
            if (param_1[4] == 0) goto LAB_1402f7f62;
            cVar3 = FUN_140021740(&local_50);
            if (cVar3 != '\0') goto LAB_1402f822b;
            lVar4 = param_1[4];
            if (lVar4 == 0) goto LAB_1402f7f62;
            pcVar7 = "}";
            goto LAB_1402f7f4f;
          }
          if ((CONCAT44(uStack_34,uStack_38) != 0 || CONCAT44(uStack_44,uStack_48) != 0) &&
             (param_1[4] != 0)) {
            cVar3 = FUN_140013360(param_1[4],&DAT_140572bc6,2);
            if (cVar3 != '\0') goto LAB_1402f822b;
            if (param_1[4] != 0) {
              cVar3 = FUN_1402f869f(&local_78);
              goto LAB_1402f7f5a;
            }
          }
        }
        else {
          if (bVar8 == 0x58) goto LAB_1402f7e66;
          if (bVar8 != 0x59) goto LAB_1402f7e30;
LAB_1402f7ecb:
          if (param_1[4] != 0) {
            cVar3 = FUN_140013360(param_1[4],"<",1);
            unaff_RDI = (undefined8 *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
            if (cVar3 != '\0') goto LAB_1402f822b;
          }
          cVar3 = FUN_1402f8b8e(param_1);
          unaff_RDI = (undefined8 *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
          if ((cVar3 != '\0') ||
             ((bVar8 != 0x4d &&
              (((param_1[4] != 0 && (cVar3 = FUN_140013360(param_1[4]," as ",4), cVar3 != '\0')) ||
               (cVar3 = FUN_1402f7c91(param_1,0), cVar3 != '\0')))))) goto LAB_1402f822b;
LAB_1402f7f3f:
          lVar4 = param_1[4];
          if (lVar4 != 0) {
            pcVar7 = ">";
LAB_1402f7f4f:
            cVar3 = FUN_140013360(lVar4,pcVar7,1);
            goto LAB_1402f7f5a;
          }
        }
LAB_1402f7f62:
        if (*param_1 != 0) {
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
        }
      }
      else {
LAB_1402f7e30:
        lVar4 = param_1[4];
joined_r0x0001402f7e37:
        if (lVar4 != 0) {
          cVar3 = FUN_140013360(lVar4,"{invalid syntax}",0x10);
          unaff_RDI = (undefined8 *)CONCAT71(uVar9,1);
          if (cVar3 != '\0') goto LAB_1402f822b;
        }
        *param_1 = 0;
        *(undefined1 *)(param_1 + 1) = 0;
      }
    }
    else {
      if (param_1[4] != 0) {
        cVar3 = FUN_140013360(param_1[4],"{recursion limit reached}",0x19);
        unaff_RDI = (undefined8 *)CONCAT71(uVar9,1);
        if (cVar3 != '\0') goto LAB_1402f822b;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
LAB_1402f8229:
  unaff_RDI = (undefined8 *)0x0;
LAB_1402f822b:
  return (ulonglong)unaff_RDI & 0xffffffff;
}


