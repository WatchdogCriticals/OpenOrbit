// FUN_1402ea98e @ 1402ea98e size=227

ulonglong FUN_1402ea98e(int *param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined8 **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong *local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = *param_1;
  if (iVar1 == -1) {
    FUN_14046c120("internal error: entered unreachable code",0x28,
                  &PTR_s____cargo_registry_src_index_crat_14054e470);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  param_1 = param_1 + 1;
  if (iVar1 == 0) {
    local_58 = &local_38;
    local_38 = (ulonglong *)0x0;
    uStack_30 = 0;
    local_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
    uStack_50 = 0x10;
    local_48 = 0;
    FUN_1402eaa71(param_1,&local_58);
  }
  else {
    if (iVar1 != 1) {
      FUN_14045c3a0(param_2,&local_58,param_1);
      goto LAB_1402eaa40;
    }
    local_58 = &local_38;
    local_38 = (ulonglong *)0x0;
    uStack_30 = 0;
    local_28 = *param_2;
    uStack_24 = param_2[1];
    uStack_20 = param_2[2];
    uStack_1c = param_2[3];
    uStack_50 = 0x10;
    local_48 = 0;
    FUN_1402eab20(param_1,&local_58);
  }
  local_58 = (undefined8 **)local_38;
LAB_1402eaa40:
  return (ulonglong)local_58 & 0xffffffffff;
}


