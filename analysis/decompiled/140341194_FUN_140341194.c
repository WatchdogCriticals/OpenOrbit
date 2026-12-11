// FUN_140341194 @ 140341194 size=326

undefined1 *
FUN_140341194(undefined1 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,longlong param_7,ulonglong param_8)

{
  code *pcVar1;
  undefined8 uVar2;
  ushort local_5a;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  FUN_140348900(&local_58,param_2 + 1,param_2 + 5);
  FUN_140348900(&local_58,param_2 + 5,param_2 + 9);
  if (param_7 != 0) {
    if (0xffff < param_8) {
      FUN_14046c120("assertion failed: context.len() <= 0xffff",0x29,
                    &PTR_s____cargo_registry_src_index_crat_140551820);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_5a = (ushort)param_8 << 8 | (ushort)param_8 >> 8;
    FUN_140348900(&local_58,&local_5a);
    FUN_140348900(&local_58,param_7,param_8 + param_7);
  }
  uVar2 = local_50;
  (**(code **)(((undefined8 *)*param_2)[1] + 0x20))
            (*(undefined8 *)*param_2,param_3,param_4,param_2 + 9,0x30,param_5,param_6,local_50,
             local_48);
  FUN_1400011d8(local_58,uVar2,1,1);
  *param_1 = 0xff;
  return param_1;
}


