// FUN_14030f8cb @ 14030f8cb size=326

void FUN_14030f8cb(undefined8 *param_1,undefined8 param_2,code *param_3,ulonglong param_4)

{
  code *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined1 local_cd;
  undefined1 local_cc;
  undefined1 local_cb;
  ushort local_ca;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ushort *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined1 *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_ca = (ushort)param_4 << 8 | (ushort)param_4 >> 8;
  local_70 = &local_ca;
  local_60 = &local_cd;
  local_cd = 9;
  local_30 = &local_cc;
  local_cc = 0;
  local_68 = 2;
  local_58 = 1;
  local_50 = "tls13 ";
  local_48 = 6;
  local_40 = "key";
  local_38 = 3;
  local_28 = 1;
  local_20 = 1;
  local_18 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  cVar2 = (*param_3)(param_2,&local_70,6,&local_98,0x20);
  if (cVar2 != '\0') {
    FUN_14046c2c0("expand type parameter T is too large",0x24,&local_cb,&DAT_140550900,
                  &PTR_s____cargo_registry_src_index_crat_140550460);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_b8 = (undefined4)local_88;
  uStack_b4 = local_88._4_4_;
  uStack_b0 = (undefined4)uStack_80;
  uStack_ac = uStack_80._4_4_;
  local_c8 = (undefined4)local_98;
  uStack_c4 = local_98._4_4_;
  uStack_c0 = (undefined4)uStack_90;
  uStack_bc = uStack_90._4_4_;
  if (0x20 < param_4) {
    FUN_14046c120("assertion failed: len <= self.used",0x22,
                  &PTR_s____cargo_registry_src_index_crat_140551ed8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[2] = local_88;
  param_1[3] = uStack_80;
  *param_1 = local_98;
  param_1[1] = uStack_90;
  param_1[4] = param_4;
  lVar3 = 0;
  do {
    *(undefined1 *)((longlong)&local_c8 + lVar3) = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x20);
  return;
}


