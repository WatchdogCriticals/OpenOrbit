// FUN_1402fa319 @ 1402fa319 size=474

undefined8 FUN_1402fa319(longlong *param_1)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  char *pcVar4;
  byte bVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 local_88 [4];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char local_60;
  byte bStack_5f;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar6 = 0;
    do {
      uVar1 = param_1[2];
      if ((uVar1 < (ulonglong)param_1[1]) && (*(char *)(lVar3 + uVar1) == 'E')) {
        param_1[2] = uVar1 + 1;
        return 0;
      }
      bVar7 = lVar6 == 0;
      lVar6 = lVar6 + -1;
      if ((bVar7) || (param_1[4] == 0)) {
LAB_1402fa399:
        FUN_1402f8457(&local_60,param_1,0x73);
        if (local_60 == '\x01') {
          lVar3 = param_1[4];
          bVar5 = bStack_5f;
          if (lVar3 == 0) goto LAB_1402fa4c9;
          pcVar4 = "{invalid syntax}";
          if (bStack_5f != 0) {
            pcVar4 = "{recursion limit reached}";
          }
          lVar6 = (ulonglong)bStack_5f * 9 + 0x10;
LAB_1402fa4b8:
          cVar2 = FUN_140013360(lVar3,pcVar4,lVar6);
          if (cVar2 != '\0') {
            return 1;
          }
LAB_1402fa4c9:
          *param_1 = 0;
          *(byte *)(param_1 + 1) = bVar5;
          return 0;
        }
        if (*param_1 == 0) goto LAB_1402fa42d;
        FUN_1402f84c8(&local_60,param_1);
        if (CONCAT44(uStack_5c,CONCAT22(uStack_5e,CONCAT11(bStack_5f,local_60))) == 0) {
          lVar3 = param_1[4];
          bVar5 = (byte)uStack_58;
          if (lVar3 == 0) goto LAB_1402fa4c9;
          lVar6 = (ulonglong)(byte)uStack_58 * 9 + 0x10;
          pcVar4 = "{invalid syntax}";
          if ((byte)uStack_58 != 0) {
            pcVar4 = "{recursion limit reached}";
          }
          goto LAB_1402fa4b8;
        }
        local_78 = local_50;
        uStack_74 = uStack_4c;
        uStack_70 = uStack_48;
        uStack_6c = uStack_44;
        uStack_84 = uStack_5c;
        uStack_80 = uStack_58;
        uStack_7c = uStack_54;
        if (param_1[4] != 0) {
          cVar2 = FUN_1402f869f(local_88);
          if (cVar2 != '\0') {
            return 1;
          }
          if ((param_1[4] != 0) && (cVar2 = FUN_140013360(param_1[4],": ",2), cVar2 != '\0')) {
            return 1;
          }
        }
        cVar2 = FUN_1402f9232(param_1,1);
        if (cVar2 != '\0') {
          return 1;
        }
      }
      else {
        cVar2 = FUN_140013360(param_1[4],
                              ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                              ,2);
        if (cVar2 != '\0') {
          return 1;
        }
        if (*param_1 != 0) goto LAB_1402fa399;
LAB_1402fa42d:
        if ((param_1[4] != 0) && (cVar2 = FUN_140013360(param_1[4],"?",1), cVar2 != '\0')) {
          return 1;
        }
      }
      lVar3 = *param_1;
    } while (lVar3 != 0);
  }
  return 0;
}


