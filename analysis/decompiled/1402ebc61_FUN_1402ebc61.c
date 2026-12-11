// FUN_1402ebc61 @ 1402ebc61 size=172

void FUN_1402ebc61(undefined8 param_1,undefined8 param_2,ulonglong *param_3,longlong param_4,
                  ulonglong param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong local_48;
  ulonglong local_40;
  
  uVar3 = *param_3;
  local_40 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18 |
             (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 |
             (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  uVar2 = param_3[1];
  local_48 = uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 | (uVar2 & 0xff0000000000) >> 0x18 |
             (uVar2 & 0xff00000000) >> 8 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
             (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
  if (0xf < param_5) {
    uVar3 = 0;
    do {
      uVar2 = *(ulonglong *)(param_4 + uVar3);
      uVar1 = *(ulonglong *)(param_4 + 8 + uVar3);
      local_48 = local_48 ^
                 (uVar1 >> 0x38 | (uVar1 & 0xff000000000000) >> 0x28 |
                  (uVar1 & 0xff0000000000) >> 0x18 | (uVar1 & 0xff00000000) >> 8 |
                  (uVar1 & 0xff000000) << 8 | (uVar1 & 0xff0000) << 0x18 | (uVar1 & 0xff00) << 0x28
                 | uVar1 << 0x38);
      local_40 = local_40 ^
                 (uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 |
                  (uVar2 & 0xff0000000000) >> 0x18 | (uVar2 & 0xff00000000) >> 8 |
                  (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 | (uVar2 & 0xff00) << 0x28
                 | uVar2 << 0x38);
      FUN_1402ebb67(&local_48,param_1,param_2);
      uVar3 = uVar3 + 0x10;
    } while (((uint)param_5 & 0xff0) != uVar3);
    uVar3 = local_40 >> 0x38 | (local_40 & 0xff000000000000) >> 0x28 |
            (local_40 & 0xff0000000000) >> 0x18 | (local_40 & 0xff00000000) >> 8 |
            (local_40 & 0xff000000) << 8 | (local_40 & 0xff0000) << 0x18 |
            (local_40 & 0xff00) << 0x28 | local_40 << 0x38;
    uVar2 = local_48 >> 0x38 | (local_48 & 0xff000000000000) >> 0x28 |
            (local_48 & 0xff0000000000) >> 0x18 | (local_48 & 0xff00000000) >> 8 |
            (local_48 & 0xff000000) << 8 | (local_48 & 0xff0000) << 0x18 |
            (local_48 & 0xff00) << 0x28 | local_48 << 0x38;
  }
  *param_3 = uVar3;
  param_3[1] = uVar2;
  return;
}


