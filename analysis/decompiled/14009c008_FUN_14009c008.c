// FUN_14009c008 @ 14009c008 size=297

void FUN_14009c008(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  longlong local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  FUN_14009abab(&local_a0,param_2,1);
  if (local_a0 == -1) {
    if (local_98 == -1) {
      local_68 = 0x4cf665f93eb685db;
      uStack_60 = 0xefe33aa0;
      uStack_5c = 0x3d9f7265;
      FUN_140022aa6(&local_c0,&local_68);
      lVar1 = -0x7fffffffffffffe6;
      local_68 = 0x800000000000001a;
      if (local_c0 != -1) {
        FUN_1400827b6(&local_68);
        FUN_1403688c0(param_1 + 1,local_b8,local_b0,
                      *(undefined8 *)(*(longlong *)(param_3 + 0x88) + 0xf68),
                      *(undefined8 *)(*(longlong *)(param_3 + 0x88) + 0xf70));
        FUN_1400011d8(local_c0,local_b8,1,1);
        lVar1 = -1;
      }
      *param_1 = lVar1;
    }
    else {
      param_1[4] = local_80;
      param_1[2] = local_90;
      param_1[3] = lStack_88;
      param_1[1] = local_98;
      *param_1 = -1;
    }
  }
  else {
    param_1[5] = local_78;
    param_1[6] = lStack_70;
    param_1[2] = local_90;
    param_1[3] = lStack_88;
    param_1[4] = local_80;
    *param_1 = local_a0;
    param_1[1] = local_98;
  }
  return;
}


