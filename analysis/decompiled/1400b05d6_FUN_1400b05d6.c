// FUN_1400b05d6 @ 1400b05d6 size=206

undefined8 FUN_1400b05d6(longlong param_1)

{
  longlong lVar1;
  undefined *puVar2;
  longlong *plVar3;
  longlong local_48;
  undefined1 *local_40;
  longlong local_30;
  undefined1 *local_28;
  longlong local_20;
  undefined1 *local_18;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    local_40 = &LAB_1402fc805;
    puVar2 = &DAT_1405401c3;
    plVar3 = &local_30;
    local_48 = param_1;
  }
  else {
    if (*(char *)(*(longlong *)(param_1 + 0x20) + 0x1e0) == -1) {
      puVar2 = &DAT_1404efe8f;
    }
    else {
      lVar1 = FUN_140354015(*(undefined8 *)(param_1 + 0x10),*(longlong *)(param_1 + 0x18),
                            *(longlong *)(param_1 + 0x20) + 0x1e0);
      if (lVar1 != 0) {
        return 0;
      }
      puVar2 = &DAT_1405401a0;
    }
    local_18 = &LAB_1402fc805;
    local_28 = &LAB_1402fc805;
    plVar3 = &local_48;
    local_30 = param_1;
    local_20 = param_1 + 0x10;
  }
  FUN_140004220(plVar3,puVar2);
  FUN_140487876(plVar3);
  return 1;
}


