// FUN_14045a0a8 @ 14045a0a8 size=227

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045a0a8(ulonglong *param_1,uint *param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  ulonglong local_48 [6];
  ulonglong local_18;
  
  local_18 = DAT_1405c9740 ^ (ulonglong)local_48;
  puVar6 = param_1 + 4;
  uVar8 = *(ulonglong *)(param_2 + 10);
  uVar5 = 0xffffffffffffffff - ((longlong)((ulonglong)(*param_2 & 1) - 1) >> 0x3f);
  param_1[5] = uVar8 >> 1;
  lVar4 = 5;
  do {
    uVar2 = *(ulonglong *)(((longlong)param_2 - (longlong)param_1) + (longlong)puVar6);
    *puVar6 = uVar2 >> 1 | uVar8 << 0x3f;
    puVar6 = puVar6 + -1;
    lVar4 = lVar4 + -1;
    uVar8 = uVar2;
  } while (lVar4 != 0);
  bVar9 = 0xffffffff7fffffff < *param_1;
  local_48[0] = *param_1 + 0x80000000;
  lVar7 = (longlong)local_48 - (longlong)param_1;
  lVar4 = 5;
  puVar6 = param_1;
  do {
    lVar3 = lVar4;
    puVar6 = puVar6 + 1;
    puVar1 = (ulonglong *)(((longlong)&DAT_1405890b8 - (longlong)param_1) + (longlong)puVar6);
    uVar8 = (ulonglong)bVar9;
    uVar2 = *puVar6 + *puVar1;
    bVar9 = CARRY8(*puVar6,*puVar1) || CARRY8(uVar2,uVar8);
    *(ulonglong *)(lVar7 + (longlong)puVar6) = uVar2 + uVar8;
    lVar4 = lVar3 + -1;
  } while (lVar4 != 0);
  uVar8 = (ulonglong)((int)lVar3 + 5);
  do {
    *param_1 = *(ulonglong *)((longlong)param_1 + lVar7) & uVar5 | *param_1 & ~uVar5;
    param_1 = param_1 + 1;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
}


