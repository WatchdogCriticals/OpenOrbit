// FUN_1402ffa69 @ 1402ffa69 size=149

longlong FUN_1402ffa69(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined1 local_c0 [176];
  
  if (0x40 < *(ulonglong *)(param_2 + 0x40)) {
    FUN_14046c060(0,*(ulonglong *)(param_2 + 0x40),0x40,
                  &PTR_s____cargo_registry_src_index_crat_140554a68);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar1 = *param_1;
  FUN_1402f3e7e(local_c0,uVar1,param_2);
  lVar3 = FUN_140361f10(0,0xb8);
  if (lVar3 == 0) {
    FUN_14046a644(8,0xb8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(lVar3,local_c0,0xb0);
  *(undefined8 *)(lVar3 + 0xb0) = uVar1;
  return lVar3;
}


