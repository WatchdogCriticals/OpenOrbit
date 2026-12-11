// FUN_1403453ca @ 1403453ca size=348

void FUN_1403453ca(longlong *param_1,undefined4 param_2,longlong param_3,undefined8 param_4,
                  ulonglong param_5)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_170;
  ulonglong local_168;
  ulonglong local_160;
  longlong local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  longlong local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  longlong local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined7 local_c8;
  undefined1 uStack_c1;
  undefined4 uStack_c0;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  undefined2 local_28;
  
  local_168 = param_5;
  local_160 = 0;
  local_170 = param_4;
  FUN_140342f7e(&local_110,&local_170,param_2);
  if (local_110 == -2) {
    uStack_c1 = (undefined1)local_108;
    uStack_c0 = (undefined4)(CONCAT44(uStack_104,local_108) >> 8);
    uStack_b9 = (undefined1)uStack_100;
    uStack_b8 = (undefined7)(CONCAT44(uStack_fc,uStack_100) >> 8);
    *(undefined1 *)(param_1 + 1) = 3;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT17(uStack_c1,local_c8);
    *(ulonglong *)((longlong)param_1 + 0x11) =
         CONCAT44(CONCAT13(uStack_b9,(int3)((uint)uStack_104 >> 8)),uStack_c0);
    param_1[3] = CONCAT71(uStack_b8,uStack_b9);
    param_1[4] = local_f8;
    *param_1 = -2;
  }
  else {
    local_118 = local_d0;
    local_128 = local_e0;
    uStack_124 = uStack_dc;
    uStack_120 = uStack_d8;
    uStack_11c = uStack_d4;
    local_138 = local_f0;
    uStack_130 = uStack_e8;
    local_150 = local_108;
    uStack_14c = uStack_104;
    uStack_148 = uStack_100;
    uStack_144 = uStack_fc;
    local_140 = local_f8;
    local_158 = local_110;
    if (local_160 < local_168) {
      local_28 = 4;
      local_c8 = 0;
      uStack_c1 = 0x80;
      uStack_c0 = 0x100001;
      FUN_1403007d8(param_3,&local_c8,*(char *)(param_3 + 0x49) == '\x02');
      *(undefined1 *)(param_3 + 0x339) = 1;
      *(undefined1 *)(param_1 + 1) = 3;
      *(undefined1 *)(param_1 + 2) = 6;
      *param_1 = -2;
      FUN_140304883(&local_158);
    }
    else {
      plVar2 = &local_158;
      for (lVar1 = 9; lVar1 != 0; lVar1 = lVar1 + -1) {
        *param_1 = *plVar2;
        plVar2 = plVar2 + 1;
        param_1 = param_1 + 1;
      }
    }
  }
  return;
}


