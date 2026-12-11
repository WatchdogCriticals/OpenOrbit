// FUN_14003b3d7 @ 14003b3d7 size=161

void FUN_14003b3d7(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  
  lVar1 = *param_1;
  if (lVar1 != param_1[1]) {
    *param_1 = lVar1 + ((param_1[1] - lVar1) - 4U & 0xfffffffffffffffc) + 4;
  }
  lVar1 = param_1[4];
  if (lVar1 == 0) {
    return;
  }
  lVar2 = param_1[2];
  puVar6 = (ulonglong *)(lVar2 + 0x48);
  uVar5 = *(ulonglong *)(lVar2 + 0x48);
  if (uVar5 < 0x12) {
    uVar3 = param_1[3];
    if (uVar3 == uVar5) {
      uVar5 = uVar5 + lVar1;
      goto LAB_14003b46b;
    }
    lVar4 = lVar2 + 4;
LAB_14003b446:
    FUN_140469a10(lVar4 + uVar5 * 4,lVar4 + uVar3 * 4,lVar1 * 4);
    uVar5 = uVar5 + lVar1;
    if (*puVar6 < 0x12) goto LAB_14003b46b;
  }
  else {
    uVar5 = *(ulonglong *)(lVar2 + 8);
    uVar3 = param_1[3];
    if (uVar3 != uVar5) {
      lVar4 = *(longlong *)(lVar2 + 0x10);
      goto LAB_14003b446;
    }
    uVar5 = uVar5 + lVar1;
  }
  puVar6 = (ulonglong *)(lVar2 + 8);
LAB_14003b46b:
  *puVar6 = uVar5;
  return;
}


