// FUN_1402f9232 @ 1402f9232 size=1663

ulonglong FUN_1402f9232(longlong *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  longlong *unaff_RDI;
  undefined7 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 unaff_R14;
  longlong local_38;
  byte local_30;
  undefined7 uStack_2f;
  
  lVar7 = *param_1;
  if (lVar7 == 0) {
LAB_1402f9642:
    if (param_1[4] != 0) {
      uVar6 = FUN_140013360(param_1[4],"?",1);
      return uVar6;
    }
    goto LAB_1402f97f0;
  }
  pcVar9 = (char *)param_1[1];
  pcVar1 = (char *)param_1[2];
  if (pcVar9 <= pcVar1) goto switchD_1402f92d5_caseD_53;
  cVar2 = pcVar1[lVar7];
  pcVar8 = pcVar1 + 1;
  param_1[2] = (longlong)pcVar8;
  uVar13 = (int)param_1[3] + 1;
  *(uint *)(param_1 + 3) = uVar13;
  uVar10 = (undefined7)((ulonglong)unaff_RDI >> 8);
  if (500 < uVar13) {
    if (param_1[4] != 0) {
      cVar2 = FUN_140013360(param_1[4],"{recursion limit reached}",0x19);
      unaff_RDI = (longlong *)CONCAT71(uVar10,1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 1;
    goto LAB_1402f97f0;
  }
  cVar3 = (char)param_2;
  switch(cVar2) {
  case 'Q':
switchD_1402f92d5_caseD_51:
    if ((cVar3 == '\0') && (param_1[4] != 0)) {
      cVar4 = FUN_140013360(param_1[4],"{",1);
      unaff_RDI = (longlong *)CONCAT71(uVar10,1);
      if (cVar4 != '\0') goto LAB_1402f97f2;
    }
    if (param_1[4] != 0) {
      cVar4 = FUN_140013360(param_1[4],"&",1);
      unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
      if (cVar4 != '\0') goto LAB_1402f97f2;
    }
    if ((cVar2 != 'R') && (param_1[4] != 0)) {
      cVar2 = FUN_140013360(param_1[4],"mut ",4);
      unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
    unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
    cVar2 = FUN_1402f9232(param_1,1);
    break;
  case 'R':
    if ((pcVar9 <= pcVar8) || (pcVar8[lVar7] != 'e')) goto switchD_1402f92d5_caseD_51;
    param_1[2] = (longlong)(pcVar1 + 2);
    cVar2 = FUN_1402f9f9f(param_1);
    goto LAB_1402f931c;
  case 'S':
  case 'U':
  case 'W':
  case 'X':
  case 'Y':
  case 'Z':
  case '[':
  case '\\':
  case ']':
  case '^':
  case '_':
  case '`':
  case 'd':
  case 'f':
  case 'g':
  case 'k':
  case 'q':
  case 'r':
  case 'u':
  case 'v':
  case 'w':
    goto switchD_1402f92d5_caseD_53;
  case 'T':
    if ((cVar3 == '\0') && (param_1[4] != 0)) {
      pcVar8 = "{";
      cVar2 = FUN_140013360(param_1[4],"{",1);
      unaff_RDI = (longlong *)CONCAT71(uVar10,1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
    if (param_1[4] != 0) {
      pcVar8 = "(";
      cVar2 = FUN_140013360(param_1[4],"(",1);
      unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
    uVar6 = FUN_1402fa284(param_1);
    unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
    if ((uVar6 & 1) != 0) goto LAB_1402f97f2;
    if (pcVar8 == (char *)0x1) {
      if (param_1[4] == 0) goto LAB_1402f9327;
      cVar2 = FUN_140013360(param_1[4],&DAT_140566f3f,1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
LAB_1402f958e:
    lVar7 = param_1[4];
    if (lVar7 == 0) goto LAB_1402f9327;
    pcVar9 = ")";
LAB_1402f9743:
    uVar11 = 1;
LAB_1402f9749:
    cVar2 = FUN_140013360(lVar7,pcVar9,uVar11);
    break;
  case 'V':
    if ((cVar3 == '\0') && (param_1[4] != 0)) {
      cVar2 = FUN_140013360(param_1[4],"{",1);
      unaff_RDI = (longlong *)CONCAT71(uVar10,1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
    unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
    cVar2 = FUN_1402f7c91(param_1,1);
    if (cVar2 != '\0') goto LAB_1402f97f2;
    if (*param_1 == 0) goto LAB_1402f9642;
    uVar6 = param_1[2];
    if ((ulonglong)param_1[1] <= uVar6) {
LAB_1402f961e:
      if (param_1[4] != 0) {
        cVar2 = FUN_140013360(param_1[4],"{invalid syntax}",0x10);
        goto LAB_1402f94e6;
      }
      goto LAB_1402f94ee;
    }
    cVar2 = *(char *)(*param_1 + uVar6);
    param_1[2] = uVar6 + 1;
    if (cVar2 == 'S') {
      if (((param_1[4] != 0) && (cVar2 = FUN_140013360(param_1[4]," { ",3), cVar2 != '\0')) ||
         (lVar7 = FUN_1402fa319(param_1), lVar7 != 0)) goto LAB_1402f97f2;
      lVar7 = param_1[4];
      if (lVar7 == 0) goto LAB_1402f9327;
      pcVar9 = " }";
      uVar11 = 2;
      goto LAB_1402f9749;
    }
    if (cVar2 == 'T') {
      if (((param_1[4] != 0) && (cVar2 = FUN_140013360(param_1[4],"(",1), cVar2 != '\0')) ||
         (lVar7 = FUN_1402fa1f7(param_1), lVar7 != 0)) goto LAB_1402f97f2;
      goto LAB_1402f958e;
    }
    if (cVar2 != 'U') goto LAB_1402f961e;
    goto LAB_1402f9756;
  case 'a':
  case 'i':
  case 'l':
  case 'n':
  case 's':
  case 'x':
    if ((pcVar8 < pcVar9) && (pcVar8[lVar7] == 'n')) {
      param_1[2] = (longlong)(pcVar1 + 2);
      if (param_1[4] != 0) {
        cVar3 = FUN_140013360(param_1[4],"-",1);
        unaff_RDI = (longlong *)CONCAT71(uVar10,1);
        if (cVar3 != '\0') goto LAB_1402f97f2;
      }
    }
  case 'h':
  case 'j':
  case 'm':
  case 'o':
  case 't':
  case 'y':
    cVar2 = FUN_1402f9a3e(param_1,CONCAT71((int7)((ulonglong)unaff_R14 >> 8),cVar2) & 0xffffffff);
    goto LAB_1402f931c;
  case 'b':
    unaff_RDI = &local_38;
    FUN_1402f9c79(unaff_RDI,param_1);
    if (local_38 == 0) {
      lVar7 = param_1[4];
      if (lVar7 != 0) {
        pcVar9 = "{invalid syntax}";
        if (local_30 != 0) {
          pcVar9 = "{recursion limit reached}";
        }
        lVar12 = (ulonglong)local_30 * 9 + 0x10;
        bVar5 = local_30;
LAB_1402f97da:
        cVar2 = FUN_140013360(lVar7,pcVar9,lVar12);
        unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)&local_38 >> 8),1);
        local_30 = bVar5;
        if (cVar2 != '\0') goto LAB_1402f97f2;
      }
LAB_1402f97e6:
      *param_1 = 0;
      *(byte *)(param_1 + 1) = local_30;
      goto LAB_1402f97f0;
    }
    lVar7 = CONCAT71(uStack_2f,local_30);
    lVar12 = FUN_1402f9d38();
    if (lVar12 != 1) goto switchD_1402f92d5_caseD_53;
    if (lVar7 == 0) {
      lVar7 = param_1[4];
      if (lVar7 == 0) goto LAB_1402f9327;
      pcVar9 = "false";
      uVar11 = 5;
      goto LAB_1402f9778;
    }
    if (lVar7 != 1) goto switchD_1402f92d5_caseD_53;
    lVar7 = param_1[4];
    if (lVar7 != 0) {
      pcVar9 = "true";
      uVar11 = 4;
      goto LAB_1402f9778;
    }
    goto LAB_1402f9327;
  case 'c':
    unaff_RDI = &local_38;
    FUN_1402f9c79(unaff_RDI,param_1);
    if (local_38 == 0) {
      lVar7 = param_1[4];
      if (lVar7 != 0) {
        lVar12 = (ulonglong)local_30 * 9 + 0x10;
        pcVar9 = "{invalid syntax}";
        bVar5 = local_30;
        if (local_30 != 0) {
          pcVar9 = "{recursion limit reached}";
        }
        goto LAB_1402f97da;
      }
      goto LAB_1402f97e6;
    }
    uVar6 = CONCAT71(uStack_2f,local_30);
    bVar5 = FUN_1402f9d38();
    if (((uVar6 >> 0x20 == 0 & bVar5) == 1) && (0xffef07ff < ((uint)uVar6 ^ 0xd800) - 0x110000)) {
      cVar2 = FUN_1402f9ea4(param_1[4]);
      goto LAB_1402f931c;
    }
    goto switchD_1402f92d5_caseD_53;
  case 'e':
    if ((cVar3 == '\0') && (param_1[4] != 0)) {
      cVar2 = FUN_140013360(param_1[4],"{",1);
      unaff_RDI = (longlong *)CONCAT71(uVar10,1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
    if (param_1[4] != 0) {
      cVar2 = FUN_140013360(param_1[4],&DAT_14055b427,1);
      unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
    cVar2 = FUN_1402f9f9f(param_1);
    unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
    break;
  case 'p':
    lVar7 = param_1[4];
    if (lVar7 == 0) goto LAB_1402f9327;
    pcVar9 = "_";
    goto LAB_1402f9772;
  default:
    if (cVar2 == 'A') {
      if ((cVar3 == '\0') && (param_1[4] != 0)) {
        cVar2 = FUN_140013360(param_1[4],"{",1);
        unaff_RDI = (longlong *)CONCAT71(uVar10,1);
        if (cVar2 != '\0') goto LAB_1402f97f2;
      }
      if (param_1[4] != 0) {
        cVar2 = FUN_140013360(param_1[4],"[",1);
        unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
        if (cVar2 != '\0') goto LAB_1402f97f2;
      }
      lVar7 = FUN_1402fa1f7(param_1);
      unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
      if (lVar7 != 0) goto LAB_1402f97f2;
      lVar7 = param_1[4];
      if (lVar7 == 0) goto LAB_1402f9327;
      pcVar9 = "]";
      goto LAB_1402f9743;
    }
    if (cVar2 == 'B') {
      cVar2 = FUN_1402f9b93(param_1,param_2);
      goto LAB_1402f931c;
    }
switchD_1402f92d5_caseD_53:
    if (param_1[4] != 0) {
      cVar2 = FUN_140013360(param_1[4],"{invalid syntax}",0x10);
      unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
LAB_1402f94e6:
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
LAB_1402f94ee:
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    goto LAB_1402f97f0;
  }
  if (cVar2 == '\0') {
LAB_1402f9756:
    if ((cVar3 == '\0') && (lVar7 = param_1[4], lVar7 != 0)) {
      pcVar9 = "}";
LAB_1402f9772:
      uVar11 = 1;
LAB_1402f9778:
      cVar2 = FUN_140013360(lVar7,pcVar9,uVar11);
LAB_1402f931c:
      unaff_RDI = (longlong *)CONCAT71((int7)((ulonglong)unaff_RDI >> 8),1);
      if (cVar2 != '\0') goto LAB_1402f97f2;
    }
LAB_1402f9327:
    if (*param_1 != 0) {
      *(int *)(param_1 + 3) = (int)param_1[3] + -1;
    }
LAB_1402f97f0:
    unaff_RDI = (longlong *)0x0;
  }
LAB_1402f97f2:
  return (ulonglong)unaff_RDI & 0xffffffff;
}


