// FUN_1402ffafe @ 1402ffafe size=189

ulonglong *
FUN_1402ffafe(ulonglong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
             undefined8 param_5)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  longlong local_170;
  undefined1 local_168 [64];
  ulonglong local_128 [10];
  undefined1 local_d8 [176];
  
  if (0x40 < *(ulonglong *)(param_3 + 0x40)) {
    FUN_14046c060(0,*(ulonglong *)(param_3 + 0x40),0x40,
                  &PTR_s____cargo_registry_src_index_crat_140554a68);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1402f3e7e(local_d8,*(undefined8 *)(param_2 + 8));
  FUN_1402f41d2(&local_170,local_d8,param_4,param_5);
  local_128[8] = (ulonglong)*(byte *)(local_170 + 0x59);
  local_128[6] = 0;
  local_128[7] = 0;
  local_128[4] = 0;
  local_128[5] = 0;
  local_128[2] = 0;
  local_128[3] = 0;
  local_128[0] = 0;
  local_128[1] = 0;
  FUN_140469a10(local_128,local_168);
  puVar3 = local_128;
  puVar4 = param_1;
  for (lVar2 = 9; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return param_1;
}


