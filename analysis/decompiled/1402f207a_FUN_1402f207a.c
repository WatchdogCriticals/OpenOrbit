// FUN_1402f207a @ 1402f207a size=536

undefined8
FUN_1402f207a(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 *param_4,
             undefined8 *param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar1 = param_4[1];
  if (uVar1 == 0) {
LAB_1402f2280:
    FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_14054df00);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar9 = uVar1;
  if (((char)*(byte *)*param_4 < '\0') && (uVar9 = uVar1 + 1, uVar9 == 0)) {
    return 1;
  }
  uVar7 = 0x201;
  if (uVar9 < 0x10000) {
    uVar7 = (int)uVar9 << 0x10 | 0x200;
  }
  if ((char)uVar7 != '\0') {
    return 1;
  }
  lVar4 = 4;
  if (uVar7 < 0x1000000) {
    lVar4 = 3 - (ulonglong)(uVar7 < 0x800000);
  }
  uVar9 = (ulonglong)(*(byte *)*param_4 >> 7) + lVar4;
  lVar4 = uVar9 + uVar1;
  if (CARRY8(uVar9,uVar1)) {
    return 1;
  }
  uVar1 = param_5[1];
  if (uVar1 == 0) goto LAB_1402f2280;
  cVar3 = *(char *)*param_5;
  uVar9 = uVar1;
  if ((cVar3 < '\0') && (uVar9 = uVar1 + 1, uVar9 == 0)) {
    return 1;
  }
  uVar7 = 0x201;
  if (uVar9 < 0x10000) {
    uVar7 = (int)uVar9 << 0x10 | 0x200;
  }
  if (lVar4 == -1) {
    return 1;
  }
  if ((char)uVar7 != '\0') {
    return 1;
  }
  if (uVar7 < 0x1000000) {
    uVar9 = lVar4 + 1;
    if (0x7fffff < uVar7) {
      if (uVar9 == 0xffffffffffffffff) {
        return 1;
      }
      uVar9 = lVar4 + 2;
    }
  }
  else {
    uVar9 = lVar4 + 3;
    if (uVar9 < 2) {
      return 1;
    }
  }
  if (uVar9 == 0xffffffffffffffff) {
    return 1;
  }
  uVar5 = uVar9 + 1;
  if (cVar3 < '\0') {
    if (uVar5 == 0xffffffffffffffff) {
      return 1;
    }
    uVar5 = uVar9 + 2;
  }
  if (CARRY8(uVar5,uVar1)) {
    return 1;
  }
  uVar7 = 0x201;
  if (uVar5 + uVar1 < 0x10000) {
    uVar7 = (int)(uVar5 + uVar1) << 0x10 | 0x200;
  }
  if ((char)uVar7 != '\0') {
    return 1;
  }
  cVar3 = (*param_2)(param_1,CONCAT71((int7)((ulonglong)*param_5 >> 8),0x30));
  if (cVar3 != '\0') {
    return 1;
  }
  if (uVar7 < 0x1000000) {
    if (uVar7 < 0x800000) goto LAB_1402f222d;
    uVar8 = 0x81;
  }
  else {
    cVar3 = (*param_2)(param_1,0x82);
    if (cVar3 != '\0') {
      return 1;
    }
    uVar8 = uVar7 >> 0x18;
  }
  cVar3 = (*param_2)(param_1,uVar8);
  if (cVar3 != '\0') {
    return 1;
  }
LAB_1402f222d:
  cVar3 = (*param_2)(param_1,uVar7 >> 0x10);
  if ((cVar3 == '\0') &&
     (cVar3 = FUN_1402f2fa7(param_1,param_2,param_3,*param_4,param_4[1]), cVar3 == '\0')) {
    uVar6 = FUN_1402f2fa7(param_1,param_2,param_3,*param_5,param_5[1]);
    return uVar6;
  }
  return 1;
}


