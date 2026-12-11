// FUN_1402c11c1 @ 1402c11c1 size=306

undefined8 * FUN_1402c11c1(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined1 unaff_R15B;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined *local_40;
  undefined1 local_38;
  char local_37;
  undefined4 local_36;
  undefined2 local_32;
  
  if (*param_2 == 2) {
    pcVar4 = "Map must not be polled after it returned `Poll::Ready`";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054b920;
    uVar3 = 0x36;
    goto LAB_1402c12d7;
  }
  (**(code **)(*(longlong *)(param_2 + 0x1e) + 0x18))(&local_48,*(undefined8 *)(param_2 + 0x1c));
  if (local_37 == -1) {
    cVar2 = FUN_1403f9019(param_2,*param_3);
    if (cVar2 != '\0') {
      *(undefined1 *)((longlong)param_1 + 0x11) = 0xff;
      return param_1;
    }
    uVar3 = 1;
    local_40 = &DAT_14054cb08;
LAB_1402c1246:
    cVar2 = '\x02';
    puVar5 = local_40;
  }
  else {
    uVar3 = CONCAT26(uStack_42,CONCAT24(uStack_44,local_48));
    if (local_37 == '\x02') goto LAB_1402c1246;
    local_50 = local_36;
    local_4c = local_32;
    puVar5 = local_40;
    cVar2 = local_37;
    unaff_R15B = local_38;
  }
  if (*param_2 != 2) {
    FUN_14007a030(param_2 + 0x1c);
    FUN_14003aa23(param_2);
    param_2[0] = 2;
    param_2[1] = 0;
    if (cVar2 == '\x02') {
      uVar3 = FUN_1402c1058(uVar3);
    }
    else {
      uStack_44 = local_4c;
      local_48 = local_50;
    }
    *param_1 = uVar3;
    param_1[1] = puVar5;
    *(undefined1 *)(param_1 + 2) = unaff_R15B;
    *(char *)((longlong)param_1 + 0x11) = cVar2;
    *(undefined4 *)((longlong)param_1 + 0x12) = local_48;
    *(undefined2 *)((longlong)param_1 + 0x16) = uStack_44;
    return param_1;
  }
  pcVar4 = "internal error: entered unreachable code";
  ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14054b8d0;
  uVar3 = 0x28;
LAB_1402c12d7:
  FUN_14046c120(pcVar4,uVar3,ppuVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


