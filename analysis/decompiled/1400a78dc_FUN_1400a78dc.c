// FUN_1400a78dc @ 1400a78dc size=367

void FUN_1400a78dc(undefined8 *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  ulonglong uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  undefined8 local_30 [3];
  
  uVar7 = *(ulonglong *)(param_2 + 0x20);
  lVar6 = *(longlong *)(param_2 + 0x28);
  uVar5 = lVar6 + 1;
  *(ulonglong *)(param_2 + 0x28) = uVar5;
  uVar3 = 1;
  if (uVar5 < uVar7) {
    cVar2 = *(char *)(*(longlong *)(param_2 + 0x18) + uVar5);
    uVar3 = 1;
    if (cVar2 != '+') {
      if (cVar2 != '-') goto LAB_1400a7923;
      uVar3 = 0;
    }
    uVar5 = lVar6 + 2;
    *(ulonglong *)(param_2 + 0x28) = uVar5;
  }
LAB_1400a7923:
  if (uVar5 < uVar7) {
    lVar6 = *(longlong *)(param_2 + 0x18);
    cVar2 = *(char *)(lVar6 + uVar5);
    uVar1 = uVar5 + 1;
    *(ulonglong *)(param_2 + 0x28) = uVar1;
    bVar8 = cVar2 - 0x30;
    if (bVar8 < 10) {
      uVar9 = (uint)bVar8;
      if (uVar1 < uVar7) {
        uVar5 = uVar5 + 2;
        do {
          bVar8 = *(char *)(lVar6 + -1 + uVar5) - 0x30;
          if (9 < bVar8) break;
          *(ulonglong *)(param_2 + 0x28) = uVar5;
          if ((0xccccccb < (int)uVar9) && ((uVar9 != 0xccccccc || (7 < bVar8)))) {
            FUN_140473084(param_1,param_2,param_3,param_4 == 0,uVar3);
            return;
          }
          uVar9 = (uint)bVar8 + uVar9 * 10;
          bVar10 = uVar5 != uVar7;
          uVar5 = uVar5 + 1;
        } while (bVar10);
      }
      FUN_1400a76a7(param_1);
      return;
    }
    local_30[0] = 0xd;
    uVar5 = uVar1;
  }
  else {
    local_30[0] = 5;
    lVar6 = *(longlong *)(param_2 + 0x18);
  }
  uVar4 = FUN_14034e699(lVar6,uVar7,uVar5);
  uVar4 = FUN_14047d22a(local_30,uVar4,uVar7);
  param_1[1] = uVar4;
  *param_1 = 1;
  return;
}


