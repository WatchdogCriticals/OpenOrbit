// FUN_1402f8b8e @ 1402f8b8e size=1379

ulonglong FUN_1402f8b8e(longlong *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  char *pcVar6;
  undefined7 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char local_48;
  byte local_47;
  longlong local_40;
  
  pcVar6 = (char *)*param_1;
  if (pcVar6 == (char *)0x0) {
LAB_1402f8c2b:
    lVar5 = param_1[4];
    if (lVar5 != 0) {
      pcVar4 = "?";
      param_2 = (char *)0x1;
LAB_1402f8c41:
      uVar11 = FUN_140013360(lVar5,pcVar4,param_2);
      return uVar11;
    }
    goto LAB_1402f8c81;
  }
  uVar10 = param_1[1];
  uVar11 = param_1[2];
  if ((uVar11 < uVar10) && (pcVar6[uVar11] == 'w')) {
    uVar11 = uVar11 + 1;
    param_1[2] = uVar11;
    if (param_1[4] != 0) {
      param_2 = "#[splat] ";
      cVar1 = FUN_140013360(param_1[4],"#[splat] ",9);
      pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
      if (cVar1 != '\0') goto LAB_1402f8c83;
      pcVar6 = (char *)*param_1;
      if (pcVar6 == (char *)0x0) goto LAB_1402f8c2b;
      uVar10 = param_1[1];
      uVar11 = param_1[2];
    }
  }
  uVar7 = (undefined7)((ulonglong)pcVar6 >> 8);
  if (uVar10 <= uVar11) {
    if (param_1[4] != 0) {
      cVar1 = FUN_140013360(param_1[4],"{invalid syntax}",0x10);
      pcVar6 = (char *)CONCAT71(uVar7,1);
LAB_1402f8c72:
      if (cVar1 != '\0') goto LAB_1402f8c83;
    }
LAB_1402f8c76:
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    goto LAB_1402f8c81;
  }
  cVar1 = pcVar6[uVar11];
  uVar9 = uVar11 + 1;
  param_1[2] = uVar9;
  pcVar4 = (char *)FUN_1402fac18(CONCAT71((int7)((ulonglong)unaff_RBX >> 8),cVar1) & 0xffffffff);
  if (pcVar4 != (char *)0x0) {
    lVar5 = param_1[4];
    if (lVar5 != 0) goto LAB_1402f8c41;
    goto LAB_1402f8c81;
  }
  uVar3 = (int)param_1[3] + 1;
  *(uint *)(param_1 + 3) = uVar3;
  if (500 < uVar3) {
    if (param_1[4] != 0) {
      cVar1 = FUN_140013360(param_1[4],"{recursion limit reached}",0x19);
      pcVar6 = (char *)CONCAT71(uVar7,1);
      if (cVar1 != '\0') goto LAB_1402f8c83;
    }
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 1;
    goto LAB_1402f8c81;
  }
  switch(cVar1) {
  case 'A':
  case 'S':
    if (param_1[4] != 0) {
      cVar2 = FUN_140013360(param_1[4],"[",1);
      pcVar6 = (char *)CONCAT71(uVar7,1);
      if (cVar2 != '\0') goto LAB_1402f8c83;
    }
    cVar2 = FUN_1402f8b8e(param_1);
    uVar7 = (undefined7)((ulonglong)pcVar6 >> 8);
    pcVar6 = (char *)CONCAT71(uVar7,1);
    if (cVar2 != '\0') goto LAB_1402f8c83;
    if (cVar1 == 'A') {
      if ((param_1[4] != 0) && (cVar1 = FUN_140013360(param_1[4],&DAT_140567c7e,2), cVar1 != '\0'))
      goto LAB_1402f8c83;
      pcVar6 = (char *)CONCAT71(uVar7,1);
      cVar1 = FUN_1402f9232(param_1,1);
      if (cVar1 != '\0') goto LAB_1402f8c83;
    }
    pcVar6 = (char *)CONCAT71(uVar7,1);
    if (param_1[4] != 0) {
      cVar1 = FUN_140013360(param_1[4],"]",1);
      break;
    }
    goto LAB_1402f90df;
  case 'B':
    cVar1 = FUN_1402fadab(param_1);
    break;
  default:
    param_1[2] = uVar11;
    cVar1 = FUN_1402f7c91(param_1,0);
    break;
  case 'D':
    if (param_1[4] != 0) {
      cVar1 = FUN_140013360(param_1[4],"dyn ",4);
      pcVar6 = (char *)CONCAT71(uVar7,1);
      if (cVar1 != '\0') goto LAB_1402f8c83;
    }
    cVar1 = FUN_1402faf1d(param_1);
    pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
    if (cVar1 != '\0') goto LAB_1402f8c83;
    if (((*param_1 == 0) || (uVar11 = param_1[2], (ulonglong)param_1[1] <= uVar11)) ||
       (*(char *)(*param_1 + uVar11) != 'L')) {
      if (param_1[4] != 0) {
        cVar1 = FUN_140013360(param_1[4],"{invalid syntax}",0x10);
        goto LAB_1402f8c72;
      }
      goto LAB_1402f8c76;
    }
    param_1[2] = uVar11 + 1;
    FUN_1402f98b1(&local_48,param_1);
    if (local_48 != '\x01') {
      if (local_40 == 0) goto LAB_1402f90df;
      if ((param_1[4] != 0) && (cVar1 = FUN_140013360(param_1[4]," + ",3), cVar1 != '\0'))
      goto LAB_1402f8c83;
      cVar1 = FUN_1402f9957(param_1,local_40);
      goto LAB_1402f90d7;
    }
LAB_1402f8e46:
    if (param_1[4] != 0) {
      pcVar4 = "{invalid syntax}";
      if (local_47 != 0) {
        pcVar4 = "{recursion limit reached}";
      }
      cVar1 = FUN_140013360(param_1[4],pcVar4,(ulonglong)local_47 * 9 + 0x10);
      pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
      if (cVar1 != '\0') goto LAB_1402f8c83;
    }
    *param_1 = 0;
    *(byte *)(param_1 + 1) = local_47;
    goto LAB_1402f8c81;
  case 'F':
    cVar1 = FUN_1402fac3d(param_1);
    break;
  case 'O':
  case 'P':
    if (param_1[4] != 0) {
      cVar2 = FUN_140013360(param_1[4],&DAT_14055b427,1);
      pcVar6 = (char *)CONCAT71(uVar7,1);
      if (cVar2 != '\0') goto LAB_1402f8c83;
    }
    if (cVar1 == 'P') {
      lVar5 = param_1[4];
      if (lVar5 == 0) goto LAB_1402f90cc;
      pcVar4 = "const ";
      uVar8 = 6;
    }
    else {
LAB_1402f90a6:
      lVar5 = param_1[4];
      if (lVar5 == 0) goto LAB_1402f90cc;
      pcVar4 = "mut ";
      uVar8 = 4;
    }
    cVar1 = FUN_140013360(lVar5,pcVar4,uVar8);
    pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
    if (cVar1 != '\0') goto LAB_1402f8c83;
    goto LAB_1402f90cc;
  case 'Q':
  case 'R':
    if (param_1[4] == 0) {
LAB_1402f8e13:
      if ((uVar9 < uVar10) && (pcVar6[uVar9] == 'L')) {
        param_1[2] = uVar9 + 1;
        pcVar6 = &local_48;
        FUN_1402f98b1(pcVar6,param_1);
        if (local_48 == '\x01') goto LAB_1402f8e46;
        if (local_40 != 0) {
          cVar2 = FUN_1402f9957(param_1);
          pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
          if ((cVar2 != '\0') ||
             ((param_1[4] != 0 &&
              (cVar2 = FUN_140013360(param_1[4],&DAT_140567c78,1), cVar2 != '\0'))))
          goto LAB_1402f8c83;
        }
      }
    }
    else {
      cVar2 = FUN_140013360(param_1[4],"&",1);
      pcVar6 = (char *)CONCAT71(uVar7,1);
      if (cVar2 != '\0') goto LAB_1402f8c83;
      pcVar6 = (char *)*param_1;
      if (pcVar6 != (char *)0x0) {
        uVar10 = param_1[1];
        uVar9 = param_1[2];
        goto LAB_1402f8e13;
      }
    }
    if (cVar1 != 'R') goto LAB_1402f90a6;
LAB_1402f90cc:
    cVar1 = FUN_1402f8b8e(param_1);
    break;
  case 'T':
    if (param_1[4] != 0) {
      param_2 = "(";
      cVar1 = FUN_140013360(param_1[4],"(",1);
      pcVar6 = (char *)CONCAT71(uVar7,1);
      if (cVar1 != '\0') goto LAB_1402f8c83;
    }
    uVar11 = FUN_1402fae8a(param_1);
    pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
    if ((uVar11 & 1) != 0) goto LAB_1402f8c83;
    if (param_2 == (char *)0x1) {
      if (param_1[4] == 0) goto LAB_1402f90df;
      cVar1 = FUN_140013360(param_1[4],&DAT_140566f3f,1);
      if (cVar1 != '\0') goto LAB_1402f8c83;
    }
    if (param_1[4] == 0) goto LAB_1402f90df;
    cVar1 = FUN_140013360(param_1[4],")",1);
    goto LAB_1402f90d7;
  case 'W':
    cVar1 = FUN_1402f8b8e(param_1);
    pcVar6 = (char *)CONCAT71(uVar7,1);
    if ((cVar1 != '\0') ||
       ((param_1[4] != 0 && (cVar1 = FUN_140013360(param_1[4]," is ",4), cVar1 != '\0'))))
    goto LAB_1402f8c83;
    cVar1 = FUN_1402fb088(param_1);
    goto LAB_1402f90d7;
  }
  pcVar6 = (char *)CONCAT71((int7)((ulonglong)pcVar6 >> 8),1);
LAB_1402f90d7:
  if (cVar1 == '\0') {
LAB_1402f90df:
    if (*param_1 != 0) {
      *(int *)(param_1 + 3) = (int)param_1[3] + -1;
    }
LAB_1402f8c81:
    pcVar6 = (char *)0x0;
  }
LAB_1402f8c83:
  return (ulonglong)pcVar6 & 0xffffffff;
}


