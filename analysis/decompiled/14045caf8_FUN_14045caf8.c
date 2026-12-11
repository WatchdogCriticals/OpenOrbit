// FUN_14045caf8 @ 14045caf8 size=239

void FUN_14045caf8(uint *param_1,longlong param_2)

{
  uint *puVar1;
  longlong lVar2;
  uint local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20 [2];
  
  FUN_140469a10(local_res8,param_2,4);
  FUN_140469a10(local_res10,param_2 + 4,4);
  FUN_140469a10(local_res18,param_2 + 8,4);
  FUN_140469a10(local_res20,param_2 + 0xc,4);
  *param_1 = local_res8[0] & 0x3ffffff;
  param_1[1] = (local_res10[0] << 6 | local_res8[0] >> 0x1a) & 0x3ffff03;
  puVar1 = param_1 + 5;
  param_1[2] = (local_res18[0] << 0xc | local_res10[0] >> 0x14) & 0x3ffc0ff;
  lVar2 = 4;
  param_1[3] = (local_res20[0] << 0x12 | local_res18[0] >> 0xe) & 0x3f03fff;
  param_1[4] = local_res20[0] >> 8 & 0xfffff;
  do {
    *puVar1 = puVar1[-4] * 5;
    puVar1 = puVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_140469a10(param_1 + 0xe,param_2 + 0x10,0x10);
  return;
}


