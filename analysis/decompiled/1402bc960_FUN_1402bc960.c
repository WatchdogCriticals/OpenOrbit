// FUN_1402bc960 @ 1402bc960 size=787

void FUN_1402bc960(longlong param_1,longlong param_2)

{
  LPVOID lpMem;
  ulonglong uVar1;
  code *pcVar2;
  HANDLE hHeap;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 local_1b9;
  undefined4 local_1b8;
  undefined1 local_1b4;
  longlong local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined2 uStack_190;
  undefined2 uStack_18e;
  undefined2 uStack_18c;
  undefined2 uStack_18a;
  undefined4 uStack_186;
  char cStack_17e;
  undefined4 uStack_17d;
  undefined1 uStack_179;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  longlong local_160 [2];
  undefined8 local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_136;
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100 [2];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_c8 = *(undefined8 *)(param_2 + 0x18);
  local_d8 = *(longlong *)(param_2 + 0x20);
  uVar4 = *(ulonglong *)(param_2 + 0x28);
  local_c0 = uVar4 * 0x68 + local_d8;
  local_e0 = *(undefined8 *)(param_2 + 0x40);
  local_f0 = *(undefined4 *)(param_2 + 0x30);
  uStack_ec = *(undefined4 *)(param_2 + 0x34);
  uStack_e8 = *(undefined4 *)(param_2 + 0x38);
  uStack_e4 = *(undefined4 *)(param_2 + 0x3c);
  local_100[0] = 0;
  local_d0 = local_d8;
  if (*(longlong *)(param_2 + 0x50) != 0) {
    lpMem = *(LPVOID *)(param_2 + 0x48);
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  uVar1 = *(ulonglong *)(param_1 + 0x28);
  uVar3 = uVar4 + 1 >> 1;
  if (uVar1 == 0) {
    uVar3 = uVar4;
  }
  uVar4 = 0;
  if (uVar1 < 0x6001) {
    uVar4 = 0x6000 - uVar1;
  }
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  FUN_140033491(param_1,uVar4);
  FUN_1402bcc73(&local_1b0,local_100);
  if (local_1b0 != 2) {
    if (local_1b0 == 0) {
      FUN_14046bfb0("expected a header name, but got None",0x49,
                    &PTR_s____cargo_registry_src_index_crat_140548570);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_a8 = CONCAT44(uStack_194,local_198);
    uStack_a0 = CONCAT44(CONCAT22(uStack_18a,uStack_18c),CONCAT22(uStack_18e,uStack_190));
    local_b8 = local_1a8;
    uStack_b0 = uStack_1a0;
    local_118 = local_178;
    uStack_110 = uStack_170;
    local_108 = local_168;
    while( true ) {
      FUN_1400315b4(&local_1b0,param_1,&local_b8);
      uVar6 = uStack_1a0;
      lVar5 = local_1b0;
      if (cStack_17e == -1) {
        FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_1b9,&DAT_140549408,
                      &PTR_s____cargo_registry_src_index_crat_140548588);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      local_148 = local_198;
      uStack_144 = uStack_194;
      uStack_136 = uStack_186;
      local_1b8 = uStack_17d;
      local_1b4 = uStack_179;
      if (cStack_17e == '\x02') {
        FUN_140033b97(&local_1b0,local_1b0,uStack_1a0,local_128);
        (**(code **)(local_1b0 + 0x20))(CONCAT44(uStack_194,local_198),local_1a8,uStack_1a0);
        local_160[0] = lVar5;
      }
      else {
        FUN_1402bce48(local_160,&local_1b0,local_128);
        lVar5 = local_160[0];
        uVar6 = local_150;
      }
      while( true ) {
        FUN_1402bcc73(&local_90,local_100);
        if (local_90 != 0) break;
        FUN_1402bcff3(lVar5,uVar6,local_68);
      }
      if ((int)local_90 == 2) break;
      local_a8 = local_78;
      uStack_a0 = uStack_70;
      local_b8 = local_88;
      uStack_b0 = uStack_80;
      local_118 = CONCAT44(uStack_54,local_58);
      uStack_110 = CONCAT44(uStack_4c,uStack_50);
      local_108 = local_48;
    }
  }
  FUN_1402bcd48(local_100);
  return;
}


