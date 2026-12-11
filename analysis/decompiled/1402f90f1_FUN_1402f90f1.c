// FUN_1402f90f1 @ 1402f90f1 size=321

undefined8 FUN_1402f90f1(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  char *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  bool bVar7;
  char local_40;
  byte local_3f;
  undefined8 local_38;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar6 = 0;
    do {
      uVar5 = param_1[1];
      uVar3 = param_1[2];
      if ((uVar3 < uVar5) && (*(char *)(lVar2 + uVar3) == 'E')) {
        param_1[2] = uVar3 + 1;
        return 0;
      }
      bVar7 = lVar6 == 0;
      lVar6 = lVar6 + -1;
      if ((bVar7) || (param_1[4] == 0)) {
LAB_1402f916d:
        if (uVar5 <= uVar3) goto LAB_1402f91a6;
        if (*(char *)(lVar2 + uVar3) == 'K') {
          param_1[2] = uVar3 + 1;
          cVar1 = FUN_1402f9232(param_1,0);
        }
        else {
          if (*(char *)(lVar2 + uVar3) != 'L') goto LAB_1402f91a6;
          param_1[2] = uVar3 + 1;
          FUN_1402f98b1(&local_40,param_1);
          if (local_40 == '\x01') {
            if (param_1[4] != 0) {
              pcVar4 = "{invalid syntax}";
              if (local_3f != 0) {
                pcVar4 = "{recursion limit reached}";
              }
              cVar1 = FUN_140013360(param_1[4],pcVar4,(ulonglong)local_3f * 9 + 0x10);
              if (cVar1 != '\0') {
                return 1;
              }
            }
            *param_1 = 0;
            *(byte *)(param_1 + 1) = local_3f;
            return 0;
          }
          cVar1 = FUN_1402f9957(param_1,local_38);
        }
      }
      else {
        cVar1 = FUN_140013360(param_1[4],
                              ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired"
                              ,2);
        if (cVar1 != '\0') {
          return 1;
        }
        lVar2 = *param_1;
        if (lVar2 != 0) {
          uVar5 = param_1[1];
          uVar3 = param_1[2];
          goto LAB_1402f916d;
        }
LAB_1402f91a6:
        cVar1 = FUN_1402f8b8e(param_1);
      }
      if (cVar1 != '\0') {
        return 1;
      }
      lVar2 = *param_1;
    } while (lVar2 != 0);
  }
  return 0;
}


