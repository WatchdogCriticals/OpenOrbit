// FUN_14045b524 @ 14045b524 size=403

void FUN_14045b524(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong local_res10;
  ulonglong local_res18 [2];
  ulonglong local_68 [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_68[0] = *param_3;
  local_68[1] = param_3[1];
  local_68[2] = param_3[2];
  local_68[3] = param_3[3];
  local_48 = (undefined4)param_3[4];
  uStack_44 = *(undefined4 *)((longlong)param_3 + 0x24);
  uStack_40 = (undefined4)param_3[5];
  uStack_3c = *(undefined4 *)((longlong)param_3 + 0x2c);
  local_38 = (undefined4)param_3[6];
  uStack_34 = *(undefined4 *)((longlong)param_3 + 0x34);
  uStack_30 = (undefined4)param_3[7];
  uStack_2c = *(undefined4 *)((longlong)param_3 + 0x3c);
  FUN_14045c07c(local_68);
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      uVar1 = local_68[uVar2] & 0xffffffff | local_68[uVar2 + 4] << 0x20;
      local_res10 = (uVar1 >> 0x10 ^ uVar1) & 0xffff0000;
      local_res10 = local_res10 << 0x10 ^ uVar1 ^ local_res10;
      uVar1 = (local_res10 >> 8 ^ local_res10) & 0xff000000ff00;
      local_res10 = uVar1 << 8 ^ uVar1 ^ local_res10;
      uVar1 = (local_res10 >> 4 ^ local_res10) & 0xf000f000f000f0;
      local_res10 = uVar1 << 4 ^ uVar1 ^ local_res10;
      uVar1 = local_68[uVar2] >> 0x20 | local_68[uVar2 + 4] & 0xffffffff00000000;
      local_res18[0] = (uVar1 >> 0x10 ^ uVar1) & 0xffff0000;
      local_res18[0] = local_res18[0] << 0x10 ^ uVar1 ^ local_res18[0];
      uVar1 = (local_res18[0] >> 8 ^ local_res18[0]) & 0xff000000ff00;
      local_res18[0] = uVar1 << 8 ^ uVar1 ^ local_res18[0];
      uVar1 = (local_res18[0] >> 4 ^ local_res18[0]) & 0xf000f000f000f0;
      local_res18[0] = uVar1 << 4 ^ uVar1 ^ local_res18[0];
      FUN_140469a10(param_1,&local_res10,8);
      FUN_140469a10(param_1 + 8,local_res18,8);
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 0x10;
    } while (uVar2 < param_2);
  }
  return;
}


