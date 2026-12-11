// FUN_1403b015b @ 1403b015b size=356

void FUN_1403b015b(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined4 local_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8 [2];
  undefined4 local_f0;
  undefined1 local_e8 [176];
  undefined4 *local_38;
  
  lVar1 = *(longlong *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (lVar1 != 0) {
    *(longlong *)(param_1 + 0x60) = lVar1;
    FUN_1403abfcf(param_2);
    return;
  }
  puVar2 = *(undefined8 **)(param_2 + 0xb0);
  local_108 = *(undefined4 *)puVar2;
  uStack_104 = *(undefined4 *)((longlong)puVar2 + 4);
  iStack_100 = *(int *)(puVar2 + 1);
  uStack_fc = *(undefined4 *)((longlong)puVar2 + 0xc);
  *(undefined4 *)(puVar2 + 1) = 1000000000;
  lVar1 = puVar2[4];
  lVar3 = puVar2[5];
  puVar2[4] = 0;
  if (lVar1 == 0) {
    FUN_14046c280("either event handler is re-entrant (likely), or no event handler is registered (very unlikely)"
                  ,0x5e,&PTR_s____cargo_registry_src_index_crat_14055ffd0);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  if (iStack_100 == 0x3b9aca03) {
    local_f0 = 0x3b9aca03;
    local_f8[0] = local_108;
    FUN_140469a10(local_e8,param_2,0xb0);
    local_38 = local_f8;
  }
  else {
    FUN_140469a10(local_e8,param_2,0xb0);
    local_38 = &local_108;
  }
  (**(code **)(lVar3 + 0x20))(lVar1,local_e8,local_38);
  lVar4 = puVar2[4];
  uVar5 = puVar2[5];
  puVar2[4] = lVar1;
  puVar2[5] = lVar3;
  FUN_1403abf91(lVar4,uVar5);
  if (lVar4 != 0) {
    FUN_14046c120("assertion failed: self.event_handler.replace(Some(event_handler)).is_none()",0x4b
                  ,&PTR_s____cargo_registry_src_index_crat_140560038);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  *puVar2 = CONCAT44(uStack_104,local_108);
  puVar2[1] = CONCAT44(uStack_fc,iStack_100);
  lVar1 = *(longlong *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (lVar1 != 0) {
    *(longlong *)(param_1 + 0x60) = lVar1;
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x68);
  }
  return;
}


