// FUN_140300107 @ 140300107 size=190

undefined1 *
FUN_140300107(undefined1 *param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 uVar1;
  longlong lVar2;
  byte local_58 [4];
  ulonglong local_54;
  char local_49;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_54 = param_3 >> 0x38 | (param_3 & 0xff000000000000) >> 0x28 |
             (param_3 & 0xff0000000000) >> 0x18 | (param_3 & 0xff00000000) >> 8 |
             (param_3 & 0xff000000) << 8 | (param_3 & 0xff0000) << 0x18 | (param_3 & 0xff00) << 0x28
             | param_3 << 0x38;
  lVar2 = 0;
  do {
    local_58[lVar2] = local_58[lVar2] ^ *(byte *)(param_2 + 0x230 + lVar2);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xc);
  lVar2 = *(longlong *)(param_2 + 0x210);
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  (**(code **)(lVar2 + 8))(&local_49,param_2,local_58,param_4,param_5,param_6,param_7);
  uVar1 = 7;
  if (local_49 == '\0') {
    *(undefined8 *)(param_1 + 1) = local_48;
    *(undefined8 *)(param_1 + 9) = uStack_40;
    uVar1 = 0xff;
  }
  *param_1 = uVar1;
  return param_1;
}


