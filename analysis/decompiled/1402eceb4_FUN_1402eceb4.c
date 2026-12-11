// FUN_1402eceb4 @ 1402eceb4 size=272

void FUN_1402eceb4(undefined8 *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong local_248;
  ulonglong uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  ulonglong *local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined1 local_20c [244];
  undefined1 local_118 [248];
  
  FUN_14046a0b0(local_20c,0,0xf4);
  iVar1 = FUN_14043e440(param_3,param_2 * 0x80 + 0x80,local_20c);
  if (iVar1 == 0) {
    FUN_140469a10(local_118,local_20c,0xf4);
    FUN_140469a10(local_20c,local_118,0xf4);
    local_228 = &local_248;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_220 = 0x10;
    local_218 = 0;
    FUN_1402eab20(local_20c);
    uVar3 = local_248 >> 0x38 | (local_248 & 0xff000000000000) >> 0x28 |
            (local_248 & 0xff0000000000) >> 0x18 | (local_248 & 0xff00000000) >> 8 |
            (local_248 & 0xff000000) << 8 | (local_248 & 0xff0000) << 0x18 |
            (local_248 & 0xff00) << 0x28 | local_248 << 0x38;
    param_1[1] = (longlong)uVar3 >> 0x3f & 0xc200000000000000U ^
                 (uVar3 << 1 | (uStack_240 & 0xff) >> 7);
    param_1[2] = (uStack_240 >> 0x38 | (uStack_240 & 0xff000000000000) >> 0x28 |
                  (uStack_240 & 0xff0000000000) >> 0x18 | (uStack_240 & 0xff00000000) >> 8 |
                  (uStack_240 & 0xff000000) << 8 | (uStack_240 & 0xff0000) << 0x18 |
                  (uStack_240 & 0xff00) << 0x28 | uStack_240 << 0x38) << 1 | (local_248 & 0xff) >> 7
    ;
    FUN_140469a10(param_1 + 3,local_118,0xf4);
    uVar2 = 3;
  }
  else {
    uVar2 = 0xffffffffffffffff;
  }
  *param_1 = uVar2;
  return;
}


