// FUN_140010e49 @ 140010e49 size=136

ulonglong * FUN_140010e49(ulonglong *param_1,ulonglong param_2,longlong param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  ulonglong uStack_18;
  
  if ((param_2 & 1) == 0) {
    FUN_140010a22(param_1);
  }
  else {
    local_30 = param_2 & 0xfffffffffffffffe;
    uStack_28 = param_4 + (param_3 - local_30);
    uVar1 = 0x3f;
    if (uStack_28 >> 10 != 0) {
      for (; (uStack_28 >> 10) >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    uVar2 = (uVar1 ^ 0xffffffffffffffc0) + 0x41;
    uVar1 = 7;
    if (uVar2 < 7) {
      uVar1 = uVar2;
    }
    uStack_18 = (uVar1 & 0xffffffff) * 4 + 1;
    local_20 = uStack_28;
    FUN_140010b6b(&local_30,param_3 - local_30);
    param_1[2] = local_20;
    param_1[3] = uStack_18;
    *param_1 = local_30;
    param_1[1] = uStack_28;
  }
  return param_1;
}


