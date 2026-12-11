// FUN_140409617 @ 140409617 size=281

longlong FUN_140409617(byte *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong _Size;
  undefined8 unaff_RBP;
  ulonglong uVar8;
  longlong lVar9;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  lVar6 = *(longlong *)(param_1 + 8);
  if ((*param_1 & 1) == 0) {
    if (param_1[0x59] == 0) {
      lVar9 = *(longlong *)(param_1 + 0x28);
      uVar2 = *(ulonglong *)(param_1 + 0x30);
      uVar3 = *(ulonglong *)(param_1 + 0x40);
      uVar8 = *(ulonglong *)(param_1 + 0x38);
      if (uVar8 <= uVar3 && uVar3 <= uVar2) {
        _Size = (ulonglong)param_1[0x50];
        bVar1 = param_1[_Size + 0x47];
        do {
          if (uVar3 - uVar8 < 0x10) {
            if (uVar3 == uVar8) goto LAB_1404096e5;
            uVar7 = 0;
            while (*(byte *)(lVar9 + uVar8 + uVar7) != bVar1) {
              uVar7 = uVar7 + 1;
              if (uVar3 - uVar8 == uVar7) goto LAB_1404096e5;
            }
          }
          else {
            uVar7 = lVar9 + uVar8;
            uVar5 = FUN_140017b30(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),bVar1) & 0xffffffff);
            if ((uVar5 & 1) == 0) {
LAB_1404096e5:
              *(ulonglong *)(param_1 + 0x38) = uVar3;
              break;
            }
          }
          uVar8 = uVar8 + uVar7 + 1;
          *(ulonglong *)(param_1 + 0x38) = uVar8;
          if ((uVar8 <= uVar2 && _Size <= uVar8) &&
             (iVar4 = memcmp((void *)(lVar9 + (uVar8 - _Size)),param_1 + 0x48,_Size), iVar4 == 0)) {
            lVar6 = *(longlong *)(param_1 + 0x18);
            *(ulonglong *)(param_1 + 0x18) = uVar8;
            return lVar9 + lVar6;
          }
        } while (uVar8 <= uVar3);
      }
      param_1[0x59] = 1;
      lVar9 = lVar9 + *(longlong *)(param_1 + 0x18);
      lVar6 = 0;
      if (*(longlong *)(param_1 + 0x20) != *(longlong *)(param_1 + 0x18)) {
        lVar6 = lVar9;
      }
      if (param_1[0x58] != 0) {
        lVar6 = lVar9;
      }
    }
    else {
      lVar6 = 0;
    }
  }
  return lVar6;
}


