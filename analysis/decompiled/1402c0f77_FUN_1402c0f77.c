// FUN_1402c0f77 @ 1402c0f77 size=225

undefined8 * FUN_1402c0f77(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 local_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined8 local_40;
  undefined1 local_38;
  char local_37;
  undefined4 local_36;
  undefined2 local_32;
  
  if (*param_2 == 0) {
    FUN_14046c120("Map must not be polled after it returned `Poll::Ready`",0x36,
                  &PTR_s____cargo_registry_src_index_crat_14054b920);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  (**(code **)(param_2[1] + 0x18))(&local_48);
  if (local_37 == -1) {
    *(undefined1 *)((longlong)param_1 + 0x11) = 0xff;
  }
  else {
    uVar2 = CONCAT26(uStack_42,CONCAT24(uStack_44,local_48));
    FUN_14007a030(param_2);
    *param_2 = 0;
    if (local_37 == '\x02') {
      uVar2 = FUN_1402c1058(uVar2);
    }
    else {
      uStack_44 = local_32;
      local_48 = local_36;
    }
    *param_1 = uVar2;
    param_1[1] = local_40;
    *(undefined1 *)(param_1 + 2) = local_38;
    *(char *)((longlong)param_1 + 0x11) = local_37;
    *(undefined4 *)((longlong)param_1 + 0x12) = local_48;
    *(undefined2 *)((longlong)param_1 + 0x16) = uStack_44;
  }
  return param_1;
}


