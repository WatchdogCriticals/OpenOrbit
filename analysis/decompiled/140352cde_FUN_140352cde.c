// FUN_140352cde @ 140352cde size=300

void FUN_140352cde(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  byte bVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_58 [3];
  
  uVar2 = *(ulonglong *)(param_2 + 0x20);
  lVar3 = *(longlong *)(param_2 + 0x28);
  *(ulonglong *)(param_2 + 0x28) = lVar3 + 1U;
  if (lVar3 + 1U < uVar2) {
    lVar7 = lVar3 + 2;
    lVar6 = 0;
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + -1 + lVar7);
      bVar4 = bVar1 - 0x30;
      if (9 < bVar4) {
        if ((int)lVar6 != 0) {
          if ((bVar1 | 0x20) == 0x65) {
            FUN_140352e0a(param_1);
            return;
          }
          goto LAB_140352da5;
        }
        local_58[0] = 0xd;
        goto LAB_140352ddd;
      }
      if ((0x1999999999999998 < param_4) && ((param_4 != 0x1999999999999999 || (5 < bVar4)))) {
        FUN_14047dd4c(param_1);
        return;
      }
      *(longlong *)(param_2 + 0x28) = lVar7;
      param_4 = (ulonglong)bVar4 + param_4 * 10;
      lVar6 = lVar6 + -1;
      lVar7 = lVar7 + 1;
    } while ((lVar3 - uVar2) + 1 != lVar6);
    if ((int)lVar3 + 1 != (int)uVar2) {
LAB_140352da5:
      FUN_140352c00(param_1);
      return;
    }
  }
  local_58[0] = 5;
LAB_140352ddd:
  uVar5 = FUN_14047d2d1(param_2,local_58);
  param_1[1] = uVar5;
  *param_1 = 1;
  return;
}


