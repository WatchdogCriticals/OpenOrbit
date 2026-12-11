// FUN_1402f43da @ 1402f43da size=343

void FUN_1402f43da(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong local_1f0;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong lStack_1d0;
  longlong local_1c8;
  longlong lStack_1c0;
  longlong local_1b8;
  longlong lStack_1b0;
  longlong local_1a8 [2];
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  longlong local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined1 local_110 [224];
  
  FUN_140469a10(local_110,param_2,0xe0);
  FUN_1402ea165(local_1a8,local_110);
  if (local_1a8[0] == 0) {
    param_1[1] = local_1a8[1];
  }
  else {
    local_118 = local_168;
    local_128 = local_178;
    uStack_124 = uStack_174;
    uStack_120 = uStack_170;
    uStack_11c = uStack_16c;
    local_138 = local_188;
    uStack_134 = uStack_184;
    uStack_130 = uStack_180;
    uStack_12c = uStack_17c;
    local_148 = local_198;
    uStack_144 = uStack_194;
    uStack_140 = uStack_190;
    uStack_13c = uStack_18c;
    local_150 = local_1a8[1];
    uVar5 = (ulonglong)*(byte *)(local_1a8[0] + 0x59);
    FUN_14046a0b0(local_110 + uVar5,0,0x80 - uVar5);
    FUN_140469a10(local_110,&local_150,uVar5);
    plVar3 = (longlong *)(param_2 + 0xe0);
    plVar4 = local_1a8;
    for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
      *plVar4 = *plVar3;
      plVar3 = plVar3 + 1;
      plVar4 = plVar4 + 1;
    }
    FUN_1402ea20c(&local_1f0,local_1a8,local_110,uVar5);
    if (local_1f0 != 0) {
      param_1[7] = local_1b8;
      param_1[8] = lStack_1b0;
      param_1[5] = local_1c8;
      param_1[6] = lStack_1c0;
      param_1[3] = local_1d8;
      param_1[4] = lStack_1d0;
      *param_1 = local_1f0;
      param_1[1] = local_1e8;
      param_1[2] = local_1e0;
      return;
    }
    if (local_1e8 == 1) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_14054d8c0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_1[1] = local_1e0;
  }
  *param_1 = 0;
  return;
}


