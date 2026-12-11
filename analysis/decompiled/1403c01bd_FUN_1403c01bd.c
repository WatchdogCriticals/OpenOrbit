// FUN_1403c01bd @ 1403c01bd size=168

undefined8 FUN_1403c01bd(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  undefined4 extraout_var;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = *param_1 - 1;
  uVar3 = uVar6;
  if (uVar6 < 5) {
    uVar3 = (longlong)&switchD_1403c01dc::switchdataD_140587060 +
            (longlong)(int)(&switchD_1403c01dc::switchdataD_140587060)[uVar6];
    switch(uVar6) {
    case 0:
      if (5 < *param_2) {
        return 0;
      }
      if ((0x3aUL >> (*param_2 & 0x3f) & 1) == 0) {
        return 0;
      }
      break;
    case 1:
      goto switchD_1403c01dc_caseD_1;
    case 2:
      if (((uint)*param_2 | 2) != 3) {
        return 0;
      }
      break;
    case 3:
      if ((*param_2 != 1) && ((int)*param_2 != 4)) {
        return 0;
      }
      break;
    case 4:
      if (((uint)*param_2 | 4) != 5) {
        return 0;
      }
    }
    uVar6 = param_2[3];
    puVar4 = param_1;
    if (uVar6 == param_1[3]) {
LAB_1403c022a:
      iVar2 = memcmp((void *)param_2[2],(void *)puVar4[2],uVar6);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),iVar2 == 0);
    }
  }
  else {
switchD_1403c01dc_caseD_1:
    uVar5 = (uint)*param_1;
    if (uVar5 == (uint)*param_2) {
      if (uVar5 != 1) {
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
      uVar6 = param_1[3];
      puVar1 = param_2 + 3;
      puVar4 = param_2;
      param_2 = param_1;
      if (uVar6 == *puVar1) goto LAB_1403c022a;
    }
  }
  return 0;
}


