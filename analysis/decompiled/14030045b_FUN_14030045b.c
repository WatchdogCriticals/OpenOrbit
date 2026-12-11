// FUN_14030045b @ 14030045b size=57

void FUN_14030045b(undefined8 *param_1,uint param_2,longlong param_3,ulonglong param_4)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint local_c;
  uint uStack_8;
  uint uStack_4;
  
  uVar2 = (uint)(param_4 >> 0x18);
  uVar1 = (uint)(param_4 >> 8);
  uStack_8 = (uint)(byte)(param_4 >> 0x38) | ((uint)(param_4 >> 0x20) & 0xff0000) >> 8 |
             uVar2 & 0xff0000 | uVar1 & 0xff000000;
  uStack_4 = uVar2 & 0xff | uVar1 & 0xff00 | (uint)(((param_4 & 0xff00) << 0x28) >> 0x20) |
             (uint)((param_4 << 0x38) >> 0x20);
  local_c = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  lVar3 = 0;
  do {
    *(byte *)((longlong)&local_c + lVar3) =
         *(byte *)((longlong)&local_c + lVar3) ^ *(byte *)(param_3 + lVar3);
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0xc);
  *(uint *)(param_1 + 1) = uStack_4;
  *param_1 = CONCAT44(uStack_8,local_c);
  return;
}


