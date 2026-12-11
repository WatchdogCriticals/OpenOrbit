// FUN_14027c0d6 @ 14027c0d6 size=357

undefined8 FUN_14027c0d6(longlong param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined1 local_59;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  longlong local_30;
  
  uVar2 = *(ulonglong *)(param_1 + 0x28);
  if (uVar2 < *(ulonglong *)(param_1 + 0x20)) {
    plVar4 = &local_40;
    do {
      bVar1 = *(byte *)(*(longlong *)(param_1 + 0x18) + uVar2);
      uVar5 = (ulonglong)bVar1;
      if (0x2d < uVar5) {
LAB_14027c17a:
        if (9 < (byte)(bVar1 - 0x30)) {
          uVar3 = FUN_14047d56b(param_1,&local_59,&DAT_1404e5860);
          goto LAB_14027c215;
        }
        FUN_1403520f3(&local_48,param_1,0x100002601);
        local_58 = local_48;
        if (local_48 == -1) {
          return 1;
        }
LAB_14027c1a7:
        if ((int)local_58 == 1) {
          return 0;
        }
        if ((int)local_58 == 2) {
          local_30 = *plVar4;
          if (-1 < local_30) {
            return 0;
          }
          local_38 = CONCAT71(local_38._1_7_,2);
          uVar3 = FUN_14047ddfa(&local_38,&local_59,&DAT_1404e5860);
        }
        else {
          local_30 = *plVar4;
          local_38 = CONCAT71(local_38._1_7_,3);
          uVar3 = FUN_14047d48c(&local_38,&local_59,&DAT_1404e5860);
        }
LAB_14027c215:
        FUN_14047d1ba(uVar3,param_1);
        return 1;
      }
      if ((0x100002600U >> (uVar5 & 0x3f) & 1) == 0) {
        if (uVar5 != 0x2d) goto LAB_14027c17a;
        *(ulonglong *)(param_1 + 0x28) = uVar2 + 1;
        FUN_1403520f3(&local_58,param_1,0);
        plVar4 = &local_50;
        if (local_58 == -1) {
          return 1;
        }
        goto LAB_14027c1a7;
      }
      uVar2 = uVar2 + 1;
      *(ulonglong *)(param_1 + 0x28) = uVar2;
    } while (*(ulonglong *)(param_1 + 0x20) != uVar2);
  }
  local_38 = 5;
  FUN_14047d2d1(param_1);
  return 1;
}


