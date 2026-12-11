// FUN_1400c969b @ 1400c969b size=315

void FUN_1400c969b(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 local_31;
  longlong local_30;
  double local_28;
  
  uVar2 = *(ulonglong *)(param_2 + 0x28);
  if (uVar2 < *(ulonglong *)(param_2 + 0x20)) {
    do {
      bVar1 = *(byte *)(*(longlong *)(param_2 + 0x18) + uVar2);
      uVar4 = (ulonglong)bVar1;
      if (0x2d < uVar4) {
LAB_1400c9733:
        if ((byte)(bVar1 - 0x30) < 10) {
          FUN_1403520f3(&local_30,param_2,0x100002601);
          if (local_30 != -1) {
            if ((int)local_30 != 2) {
              if ((int)local_30 != 1) goto LAB_1400c97a1;
LAB_1400c9768:
              auVar5._8_4_ = (int)((ulonglong)local_28 >> 0x20);
              auVar5._0_8_ = local_28;
              auVar5._12_4_ = 0x45300000;
              local_28 = ((double)CONCAT44(0x43300000,SUB84(local_28,0)) - 4503599627370496.0) +
                         (auVar5._8_8_ - 1.9342813113834067e+25);
              goto LAB_1400c97a1;
            }
LAB_1400c979c:
            local_28 = (double)(longlong)local_28;
LAB_1400c97a1:
            param_1[1] = local_28;
            *param_1 = 0;
            return;
          }
        }
        else {
          uVar3 = FUN_14047d56b(param_2,&local_31,&DAT_1404e5880);
          local_28 = (double)FUN_14047d1ba(uVar3,param_2);
        }
        goto LAB_1400c9788;
      }
      if ((0x100002600U >> (uVar4 & 0x3f) & 1) == 0) {
        if (uVar4 != 0x2d) goto LAB_1400c9733;
        *(ulonglong *)(param_2 + 0x28) = uVar2 + 1;
        FUN_1403520f3(&local_30,param_2,0);
        if (local_30 != -1) {
          if (local_30 == 0) goto LAB_1400c97a1;
          if ((int)local_30 == 1) goto LAB_1400c9768;
          goto LAB_1400c979c;
        }
        goto LAB_1400c9788;
      }
      uVar2 = uVar2 + 1;
      *(ulonglong *)(param_2 + 0x28) = uVar2;
    } while (*(ulonglong *)(param_2 + 0x20) != uVar2);
  }
  local_30 = 5;
  local_28 = (double)FUN_14047d2d1(param_2);
LAB_1400c9788:
  param_1[1] = local_28;
  *param_1 = 1;
  return;
}


