// FUN_140352e0a @ 140352e0a size=344

void FUN_140352e0a(undefined8 *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined8 local_30 [3];
  
  uVar2 = *(ulonglong *)(param_2 + 0x20);
  lVar3 = *(longlong *)(param_2 + 0x28);
  uVar8 = lVar3 + 1;
  *(ulonglong *)(param_2 + 0x28) = uVar8;
  uVar4 = 1;
  if (uVar8 < uVar2) {
    cVar1 = *(char *)(*(longlong *)(param_2 + 0x18) + uVar8);
    uVar4 = 1;
    if (cVar1 != '+') {
      if (cVar1 != '-') goto LAB_140352e4c;
      uVar4 = 0;
    }
    uVar8 = lVar3 + 2;
    *(ulonglong *)(param_2 + 0x28) = uVar8;
  }
LAB_140352e4c:
  if (uVar8 < uVar2) {
    cVar1 = *(char *)(*(longlong *)(param_2 + 0x18) + uVar8);
    *(ulonglong *)(param_2 + 0x28) = uVar8 + 1;
    bVar6 = cVar1 - 0x30;
    if (bVar6 < 10) {
      uVar7 = (uint)bVar6;
      if (uVar8 + 1 < uVar2) {
        uVar8 = uVar8 + 2;
        do {
          bVar6 = *(char *)(*(longlong *)(param_2 + 0x18) + -1 + uVar8) - 0x30;
          if (9 < bVar6) break;
          *(ulonglong *)(param_2 + 0x28) = uVar8;
          if ((0xccccccb < (int)uVar7) && ((uVar7 != 0xccccccc || (7 < bVar6)))) {
            FUN_14047dcbb(param_1,param_2,param_3,param_4 == 0,uVar4);
            return;
          }
          uVar7 = (uint)bVar6 + uVar7 * 10;
          bVar9 = uVar8 != uVar2;
          uVar8 = uVar8 + 1;
        } while (bVar9);
      }
      FUN_140352c00(param_1);
      return;
    }
    local_30[0] = 0xd;
  }
  else {
    local_30[0] = 5;
  }
  uVar5 = FUN_14047d1fb(param_2,local_30);
  param_1[1] = uVar5;
  *param_1 = 1;
  return;
}


