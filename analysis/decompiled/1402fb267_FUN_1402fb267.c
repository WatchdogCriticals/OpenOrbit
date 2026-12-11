// FUN_1402fb267 @ 1402fb267 size=603

undefined8 FUN_1402fb267(longlong *param_1)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  lVar4 = *param_1;
  if (lVar4 != 0) {
    lVar6 = 0;
    do {
      uVar1 = param_1[2];
      if ((uVar1 < (ulonglong)param_1[1]) && (*(char *)(lVar4 + uVar1) == 'E')) {
        param_1[2] = uVar1 + 1;
        return 0;
      }
      if ((((lVar6 != 0) && (param_1[4] != 0)) &&
          (cVar2 = FUN_140013360(param_1[4]," + ",3), cVar2 != '\0')) ||
         (bVar3 = FUN_1402fb4c2(param_1), bVar3 == 2)) {
        return 1;
      }
      lVar4 = *param_1;
      if (lVar4 == 0) {
LAB_1402fb408:
        if ((bVar3 & 1) != 0) goto LAB_1402fb40c;
      }
      else {
        do {
          uVar1 = param_1[2];
          if (((ulonglong)param_1[1] <= uVar1) || (*(char *)(lVar4 + uVar1) != 'p'))
          goto LAB_1402fb408;
          param_1[2] = uVar1 + 1;
          if ((bVar3 & 1) == 0) {
            lVar4 = param_1[4];
            if (lVar4 != 0) {
              uVar7 = 1;
              pcVar5 = "<";
              goto LAB_1402fb348;
            }
          }
          else {
            lVar4 = param_1[4];
            if (lVar4 != 0) {
              uVar7 = 2;
              pcVar5 = ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired";
LAB_1402fb348:
              cVar2 = FUN_140013360(lVar4,pcVar5,uVar7);
              if (cVar2 != '\0') {
                return 1;
              }
            }
          }
          if (*param_1 == 0) {
            lVar4 = param_1[4];
            if (lVar4 == 0) goto LAB_1402fb430;
            pcVar5 = "?";
            goto LAB_1402fb427;
          }
          FUN_1402f84c8(&local_60,param_1);
          if (CONCAT44(uStack_5c,local_60) == 0) {
            if (param_1[4] != 0) {
              pcVar5 = "{invalid syntax}";
              if ((byte)uStack_58 != 0) {
                pcVar5 = "{recursion limit reached}";
              }
              cVar2 = FUN_140013360(param_1[4],pcVar5,(ulonglong)(byte)uStack_58 * 9 + 0x10);
              if (cVar2 != '\0') {
                return 1;
              }
            }
            *param_1 = 0;
            *(byte *)(param_1 + 1) = (byte)uStack_58;
            return 0;
          }
          local_78 = local_50;
          uStack_74 = uStack_4c;
          uStack_70 = uStack_48;
          uStack_6c = uStack_44;
          local_88 = local_60;
          uStack_84 = uStack_5c;
          uStack_80 = uStack_58;
          uStack_7c = uStack_54;
          if (param_1[4] != 0) {
            cVar2 = FUN_1402f869f(&local_88);
            if (cVar2 != '\0') {
              return 1;
            }
            if ((param_1[4] != 0) && (cVar2 = FUN_140013360(param_1[4]," = ",3), cVar2 != '\0')) {
              return 1;
            }
          }
          if (((*param_1 == 0) || (uVar1 = param_1[2], (ulonglong)param_1[1] <= uVar1)) ||
             (*(char *)(*param_1 + uVar1) != 'K')) {
            cVar2 = FUN_1402f8b8e(param_1);
          }
          else {
            param_1[2] = uVar1 + 1;
            cVar2 = FUN_1402f9232(param_1,0);
          }
          if (cVar2 != '\0') {
            return 1;
          }
          lVar4 = *param_1;
          bVar3 = 1;
        } while (lVar4 != 0);
LAB_1402fb40c:
        lVar4 = param_1[4];
        if (lVar4 != 0) {
          pcVar5 = ">";
LAB_1402fb427:
          cVar2 = FUN_140013360(lVar4,pcVar5,1);
          if (cVar2 != '\0') {
            return 1;
          }
        }
      }
LAB_1402fb430:
      lVar4 = *param_1;
      lVar6 = lVar6 + 1;
    } while (lVar4 != 0);
  }
  return 0;
}


