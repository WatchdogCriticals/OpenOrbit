// FUN_1402dbb64 @ 1402dbb64 size=825

void FUN_1402dbb64(undefined8 *param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  char local_a0;
  longlong local_98 [5];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined2 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar5 = 2;
  FUN_140030648(&local_e8);
  uVar3 = FUN_140030707();
  local_98[4] = FUN_140361f10(0,0xd0);
  if (local_98[4] == 0) {
    FUN_14046a627(8,0xd0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar4 = 0;
  local_98[0] = 0;
  local_98[3] = 2;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 8;
  local_58 = 0;
  local_40 = 1;
  do {
    local_50 = uVar3;
    local_48 = uVar5;
    if (0x5e < (byte)((&DAT_14054a5bb)[lVar4] - 0x20)) {
      FUN_14046bfb0("HeaderValue::from_static with invalid bytes",0x57,
                    &PTR_s____cargo_registry_src_index_crat_14054a0c8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 3);
  local_e8 = 0x40549f78;
  uStack_e4 = 1;
  uStack_e0 = 0x4054a5bb;
  uStack_dc = 1;
  uStack_d8 = 3;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  local_c8 = local_c8 & 0xffffff00;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_140031d32(&local_c0,local_98);
  if (local_a0 != '\x02') {
    (**(code **)(local_c0 + 0x20))(local_a8,local_b8);
  }
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar6 = (longlong *)(lVar4 + 0xf0);
  if (*(char *)(lVar4 + 0x100) == '\0') {
    FUN_14046bdcd(plVar6,0);
  }
  lVar1 = *plVar6;
  uVar3 = *(undefined8 *)(lVar4 + 0xf8);
  *plVar6 = lVar1 + 1;
  *param_1 = 0;
  plVar6 = local_98;
  plVar7 = param_1 + 2;
  for (lVar4 = 0xc; lVar4 != 0; lVar4 = lVar4 + -1) {
    *plVar7 = *plVar6;
    plVar6 = plVar6 + 1;
    plVar7 = plVar7 + 1;
  }
  param_1[0xe] = 1;
  param_1[0xf] = 10;
  param_1[0x11] = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x17) = 2;
  param_1[0x18] = 0xffffffffffffffff;
  param_1[0x1f] = 2;
  param_1[0x4a] = 0;
  param_1[0x4b] = 8;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 8;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 8;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 8;
  param_1[0x55] = 0;
  param_1[0x56] = 0x300000001;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  param_1[0x59] = 0x5a;
  *(undefined4 *)(param_1 + 0x5a) = 0;
  param_1[0x5b] = 0xf;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  param_1[0x5d] = 0xf;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x62) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x334) = 0;
  *(undefined8 *)((longlong)param_1 + 0x324) = 0;
  *(undefined8 *)((longlong)param_1 + 0x32c) = 0;
  *(ulonglong *)((longlong)param_1 + 0x314) = CONCAT44(0x40576b30,local_e8);
  *(undefined8 *)((longlong)param_1 + 0x31c) = 1;
  param_1[0x67] = lVar1;
  param_1[0x68] = uVar3;
  param_1[0x69] = 0xffffffffffffffff;
  param_1[0x6d] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6f] = 0x1010000010101;
  *(undefined2 *)(param_1 + 0x70) = 0x100;
  *(undefined4 *)((longlong)param_1 + 0x382) = 0;
  *(undefined1 *)((longlong)param_1 + 0x386) = 0;
  *(undefined4 *)((longlong)param_1 + 0x387) = 0x2000001;
  *(undefined2 *)((longlong)param_1 + 0x39b) = 0xffff;
  return;
}


