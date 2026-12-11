// FUN_140300278 @ 140300278 size=248

undefined1 *
FUN_140300278(undefined1 *param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
             undefined8 param_5,longlong param_6,ulonglong param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  uint local_40;
  
  uVar3 = (uint)(param_3 >> 0x18);
  uVar2 = (uint)(param_3 >> 8);
  uStack_54 = (uint)(byte)(param_3 >> 0x38) | ((uint)(param_3 >> 0x20) & 0xff0000) >> 8 |
              uVar3 & 0xff0000 | uVar2 & 0xff000000;
  uStack_50 = uVar3 & 0xff | uVar2 & 0xff00 | (uint)(((param_3 & 0xff00) << 0x28) >> 0x20) |
              (uint)((param_3 << 0x38) >> 0x20);
  local_58 = 0;
  lVar4 = 0;
  do {
    *(byte *)((longlong)&local_58 + lVar4) =
         *(byte *)((longlong)&local_58 + lVar4) ^ *(byte *)(param_2 + 0x230 + lVar4);
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0xc);
  local_40 = uStack_50;
  local_48 = CONCAT44(uStack_54,local_58);
  lVar4 = param_7 - 0x10;
  if (0xf < param_7) {
    puVar1 = (undefined4 *)(param_6 + lVar4);
    local_58 = *puVar1;
    uStack_54 = puVar1[1];
    uStack_50 = puVar1[2];
    uStack_4c = puVar1[3];
    lVar5 = *(longlong *)(param_2 + 0x210);
    if (DAT_1405c99b8 == 0) {
      FUN_14047b1b6();
    }
    lVar5 = FUN_1402f57cb(*(undefined8 *)(lVar5 + 0x10),param_2,&local_48,param_4,param_5,&local_58,
                          param_6,lVar4,0);
    if (lVar5 != 0) {
      *(longlong *)(param_1 + 8) = param_6;
      *(longlong *)(param_1 + 0x10) = lVar4;
      *param_1 = 0xff;
      return param_1;
    }
  }
  *param_1 = 6;
  *(undefined8 *)(param_1 + 8) = 0;
  return param_1;
}


