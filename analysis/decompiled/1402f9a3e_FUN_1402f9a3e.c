// FUN_1402f9a3e @ 1402f9a3e size=341

ulonglong FUN_1402f9a3e(longlong *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined7 uVar6;
  longlong lVar7;
  longlong local_40;
  byte local_38;
  undefined7 uStack_37;
  
  if (*param_1 == 0) {
    lVar3 = param_1[4];
    if (lVar3 != 0) {
      pcVar5 = "?";
      lVar7 = 1;
      goto LAB_1402f9ac9;
    }
  }
  else {
    FUN_1402f9c79(&local_40,param_1);
    uVar6 = (undefined7)((ulonglong)&local_40 >> 8);
    if (local_40 == 0) {
      if (param_1[4] != 0) {
        pcVar5 = "{invalid syntax}";
        if (local_38 != 0) {
          pcVar5 = "{recursion limit reached}";
        }
        cVar2 = FUN_140013360(param_1[4],pcVar5,(ulonglong)local_38 * 9 + 0x10);
        uVar4 = CONCAT71(uVar6,1);
        if (cVar2 != '\0') goto LAB_1402f9b76;
      }
      *param_1 = 0;
      *(byte *)(param_1 + 1) = local_38;
    }
    else {
      lVar3 = FUN_1402f9d38(local_40);
      if (lVar3 == 1) {
        lVar3 = param_1[4];
        if (lVar3 != 0) {
          lVar7 = lVar3;
          cVar2 = FUN_140021740(&local_40,lVar3);
          goto LAB_1402f9b50;
        }
      }
      else {
        lVar3 = param_1[4];
        if (lVar3 != 0) {
          cVar2 = FUN_140013360(lVar3,&DAT_140571b40,2);
          uVar4 = CONCAT71(uVar6,1);
          if (cVar2 != '\0') goto LAB_1402f9b76;
          cVar2 = FUN_140013360(lVar3,local_40,CONCAT71(uStack_37,local_38));
          lVar7 = local_40;
LAB_1402f9b50:
          uVar4 = CONCAT71(uVar6,1);
          if (cVar2 != '\0') goto LAB_1402f9b76;
          if ((*(byte *)(lVar3 + 0x12) & 0x80) == 0) {
            pcVar5 = (char *)FUN_1402fac18(param_2);
            if (pcVar5 == (char *)0x0) {
              FUN_14046c1e0(&PTR_s__cargo_registry_25cdd57fae9f0462_14054f820);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
LAB_1402f9ac9:
            uVar4 = FUN_140013360(lVar3,pcVar5,lVar7);
            return uVar4;
          }
        }
      }
    }
  }
  uVar4 = 0;
LAB_1402f9b76:
  return uVar4 & 0xffffffff;
}


