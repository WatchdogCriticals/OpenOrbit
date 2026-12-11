// FUN_1400a7276 @ 1400a7276 size=378

void FUN_1400a7276(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  byte bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = *(ulonglong *)(param_2 + 0x20);
  uVar2 = *(ulonglong *)(param_2 + 0x28);
  if (uVar2 < uVar5) {
    lVar4 = *(longlong *)(param_2 + 0x18);
    cVar1 = *(char *)(lVar4 + uVar2);
    uVar7 = uVar2 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar7;
    if (cVar1 != '0') {
      if ((byte)(cVar1 - 0x31U) < 9) {
        uVar8 = (ulonglong)(byte)(cVar1 - 0x30);
        if (uVar7 < uVar5) {
          uVar2 = uVar2 + 2;
          do {
            bVar6 = *(char *)(lVar4 + -1 + uVar2) - 0x30;
            if (9 < bVar6) break;
            if ((0x1999999999999998 < uVar8) && ((uVar8 != 0x1999999999999999 || (5 < bVar6)))) {
              FUN_140473002(&local_30);
              if ((int)local_30 == 1) {
                param_1[1] = local_28;
                uVar3 = 0xffffffffffffffff;
              }
              else {
                param_1[1] = local_28;
                uVar3 = 0;
              }
              *param_1 = uVar3;
              return;
            }
            *(ulonglong *)(param_2 + 0x28) = uVar2;
            uVar8 = (ulonglong)bVar6 + uVar8 * 10;
            bVar9 = uVar2 != uVar5;
            uVar2 = uVar2 + 1;
          } while (bVar9);
        }
        goto LAB_1400a737f;
      }
      local_30 = 0xd;
      goto LAB_1400a72df;
    }
    if ((uVar5 <= uVar7) || (9 < (byte)(*(char *)(lVar4 + uVar7) - 0x30U))) {
      uVar8 = 0;
LAB_1400a737f:
      FUN_1400a75e2(param_1,param_2,param_3,uVar8);
      return;
    }
    local_30 = 0xd;
    uVar2 = uVar2 + 2;
    if (uVar5 < uVar2) {
      uVar2 = uVar5;
    }
  }
  else {
    local_30 = 5;
    lVar4 = *(longlong *)(param_2 + 0x18);
  }
  uVar7 = uVar2;
LAB_1400a72df:
  uVar3 = FUN_14034e699(lVar4,uVar5,uVar7);
  uVar3 = FUN_14047d22a(&local_30,uVar3,uVar5);
  param_1[1] = uVar3;
  *param_1 = 0xffffffffffffffff;
  return;
}


