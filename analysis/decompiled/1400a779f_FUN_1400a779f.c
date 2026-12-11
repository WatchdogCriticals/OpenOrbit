// FUN_1400a779f @ 1400a779f size=317

void FUN_1400a779f(undefined8 *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int iVar7;
  byte bVar8;
  undefined8 local_58 [3];
  
  lVar2 = *(longlong *)(param_2 + 0x28);
  uVar3 = lVar2 + 1;
  *(ulonglong *)(param_2 + 0x28) = uVar3;
  uVar6 = *(ulonglong *)(param_2 + 0x20);
  if (uVar3 < uVar6) {
    iVar7 = 0;
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar3);
      bVar8 = bVar1 - 0x30;
      if (9 < bVar8) {
        if (iVar7 != 0) {
          if ((bVar1 | 0x20) == 0x65) {
            FUN_1400a78dc(param_1);
            return;
          }
          goto LAB_1400a7861;
        }
        local_58[0] = 0xd;
        goto LAB_1400a789a;
      }
      if ((0x1999999999999998 < param_4) && ((param_4 != 0x1999999999999999 || (5 < bVar8)))) {
        FUN_14047312b(param_1);
        return;
      }
      uVar3 = uVar3 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar3;
      param_4 = (ulonglong)bVar8 + param_4 * 10;
      iVar7 = iVar7 + -1;
    } while (uVar6 != uVar3);
    uVar3 = uVar6;
    if ((int)lVar2 + 1 != (int)uVar6) {
LAB_1400a7861:
      FUN_1400a76a7(param_1);
      return;
    }
  }
  local_58[0] = 5;
LAB_1400a789a:
  uVar4 = uVar3 + 1;
  if (uVar6 < uVar3 + 1) {
    uVar4 = uVar6;
  }
  uVar5 = FUN_14034e699(*(longlong *)(param_2 + 0x18),uVar6,uVar4);
  uVar5 = FUN_14047d22a(local_58,uVar5,uVar6);
  param_1[1] = uVar5;
  *param_1 = 1;
  return;
}


