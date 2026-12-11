// FUN_140043f5e @ 140043f5e size=191

void FUN_140043f5e(undefined4 *param_1,longlong param_2,ulonglong param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  ulonglong **ppuVar4;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong *local_48;
  code *local_40;
  ulonglong *local_30;
  code *local_28;
  ulonglong *local_20;
  code *local_18;
  
  local_50 = (ulonglong)param_4;
  if (local_50 < param_3) {
    uVar1 = *(uint *)(param_2 + local_50 * 4);
    local_58 = CONCAT44(local_58._4_4_,uVar1);
    if (((ulonglong)uVar1 == 0xfffffffe) || (uVar1 < 0xfffffffb && uVar1 < param_3)) {
      param_1[1] = uVar1;
      *param_1 = 0;
      return;
    }
    local_48 = &local_58;
    local_40 = FUN_140016d90;
    puVar3 = &DAT_1404dd018;
    ppuVar4 = &local_30;
  }
  else {
    local_20 = &local_58;
    local_30 = &local_50;
    local_28 = FUN_140021740;
    local_18 = FUN_140021740;
    puVar3 = &DAT_1404dd031;
    ppuVar4 = &local_48;
    local_58 = param_3;
  }
  FUN_140004220(ppuVar4,puVar3);
  uVar2 = FUN_140362c40(0x15,ppuVar4);
  *(undefined8 *)(param_1 + 2) = uVar2;
  *param_1 = 1;
  return;
}


