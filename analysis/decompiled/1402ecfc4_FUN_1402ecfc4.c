// FUN_1402ecfc4 @ 1402ecfc4 size=246

void FUN_1402ecfc4(undefined8 *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 local_238;
  undefined8 uStack_230;
  ulonglong local_220;
  ulonglong local_218;
  undefined1 local_20c [244];
  undefined1 local_118 [248];
  
  FUN_14046a0b0(local_20c,0,0xf4);
  iVar1 = FUN_14045c428(param_3,param_2 * 0x80 + 0x80,local_20c);
  if (iVar1 == 0) {
    FUN_140469a10(local_118,local_20c,0xf4);
    FUN_140469a10(local_20c,local_118,0xf4);
    local_238 = 0;
    uStack_230 = 0;
    FUN_14045c3a0(&local_238,&local_220,local_20c);
    uVar3 = local_220 >> 0x38 | (local_220 & 0xff000000000000) >> 0x28 |
            (local_220 & 0xff0000000000) >> 0x18 | (local_220 & 0xff00000000) >> 8 |
            (local_220 & 0xff000000) << 8 | (local_220 & 0xff0000) << 0x18 |
            (local_220 & 0xff00) << 0x28 | local_220 << 0x38;
    param_1[1] = (longlong)uVar3 >> 0x3f & 0xc200000000000000U ^
                 (uVar3 << 1 | (local_218 & 0xff) >> 7);
    param_1[2] = (local_218 >> 0x38 | (local_218 & 0xff000000000000) >> 0x28 |
                  (local_218 & 0xff0000000000) >> 0x18 | (local_218 & 0xff00000000) >> 8 |
                  (local_218 & 0xff000000) << 8 | (local_218 & 0xff0000) << 0x18 |
                  (local_218 & 0xff00) << 0x28 | local_218 << 0x38) << 1 | (local_220 & 0xff) >> 7;
    FUN_140469a10(param_1 + 3,local_118,0xf4);
    uVar2 = 4;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  *param_1 = uVar2;
  return;
}


