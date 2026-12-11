// FUN_1402d3d6d @ 1402d3d6d size=201

ulonglong FUN_1402d3d6d(longlong param_1,longlong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 unaff_R14;
  undefined8 local_60;
  undefined **local_58;
  undefined1 local_37;
  undefined1 local_30;
  
  if (*(char *)(param_1 + 0x70) == '\x02') {
    FUN_14046c120("Map must not be polled after it returned `Poll::Ready`",0x36,
                  &PTR_s____cargo_registry_src_index_crat_14054b920);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*(char *)(param_1 + 0x61) == '\x02') {
    FUN_14046c280("not dropped",0xb,&PTR_s____cargo_registry_src_index_crat_14054aa48);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = FUN_1402c80c3(param_1 + 0x30);
  if ((uVar2 & 1) == 0) {
    if (param_2 == 0) {
      local_37 = 0xff;
    }
    else {
      unaff_R14 = FUN_14003a11a(param_2);
      local_37 = 2;
    }
    FUN_1402c2de0(param_1);
    *(undefined1 *)(param_1 + 0x70) = 2;
    local_58 = &PTR_FUN_1404c28c8;
    local_30 = 1;
    if (param_2 != 0) {
      local_60 = unaff_R14;
      FUN_1402afecd(&local_60);
    }
  }
  return uVar2 & 0xffffff01;
}


