// FUN_14003368e @ 14003368e size=146

undefined8 FUN_14003368e(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined **local_20;
  
  uVar2 = (ulonglong)*(byte *)(param_1 + 0x13);
  if (0x12 < uVar2) {
    FUN_14046c060(uVar2,0x12,0x12,&PTR_s____cargo_registry_src_index_crat_1404c18d8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar3 = 0x12 - uVar2;
  uVar4 = uVar3;
  if (param_3 < uVar3) {
    uVar4 = param_3;
  }
  FUN_140469a10(uVar2 + param_1,param_2,uVar4);
  if (uVar3 < param_3) {
    local_20 = &PTR_s_failed_to_write_whole_buffer_1405780e8;
    FUN_14046c2c0("&mut [u8].write() cannot error",0x1e,&local_20,&PTR_LAB_1404c0f60,
                  &PTR_s____cargo_registry_src_index_crat_1404c1910);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(char *)(param_1 + 0x13) = *(char *)(param_1 + 0x13) + (char)param_3;
  return 0;
}


