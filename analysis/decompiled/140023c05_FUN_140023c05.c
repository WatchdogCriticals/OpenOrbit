// FUN_140023c05 @ 140023c05 size=270

void FUN_140023c05(longlong *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong *local_48;
  
  local_60 = 0;
  local_58 = 4;
  local_50 = 0;
  local_48 = param_1;
  if (param_3 != 0) {
    lVar5 = 4;
    uVar6 = 0;
    do {
      lVar4 = local_50;
      uVar7 = uVar6 + 3;
      if ((param_3 < uVar7) || (*(int *)(param_2 + 4 + uVar6 * 4) != 0x2d)) {
        uVar3 = *(uint *)(param_2 + uVar6 * 4);
        if (local_50 == local_60) {
          FUN_140023d13(&local_60);
        }
        *(ulonglong *)(local_58 + lVar4 * 8) = (ulonglong)uVar3 << 0x20 | 0xffffffff;
        uVar7 = uVar6 + 1;
        lVar5 = local_58;
      }
      else {
        uVar1 = *(undefined4 *)(param_2 + uVar6 * 4);
        uVar2 = *(undefined4 *)(param_2 + 8 + uVar6 * 4);
        if (local_50 == local_60) {
          FUN_140023d13(&local_60);
          lVar5 = local_58;
        }
        *(ulonglong *)(lVar5 + lVar4 * 8) = CONCAT44(uVar2,uVar1);
      }
      local_50 = lVar4 + 1;
      uVar6 = uVar7;
    } while (uVar7 < param_3);
  }
  local_48[2] = local_50;
  *local_48 = local_60;
  local_48[1] = local_58;
  return;
}


