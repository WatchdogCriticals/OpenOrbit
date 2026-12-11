// FUN_14021e128 @ 14021e128 size=495

void FUN_14021e128(undefined8 *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  ulonglong *puVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  ulonglong local_b0;
  undefined8 local_a8;
  char local_a0;
  undefined2 uStack_9f;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  longlong *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [32];
  
  plVar2 = (longlong *)param_1[2];
  cVar1 = *(char *)(param_1 + 4);
  lVar3 = plVar2[0x16];
  lVar4 = plVar2[0x17];
  local_90 = plVar2;
  if (cVar1 == -1) {
    local_b0 = 0xfffffffffffffffd;
    if (*(longlong *)(lVar3 + 0x10) != 0) goto LAB_14021e300;
    *(undefined8 *)(lVar3 + 0x10) = 0xffffffffffffffff;
    uVar8 = 0xfffffffffffffffd;
  }
  else {
    local_a8 = param_1[3];
    uStack_9f = *(undefined2 *)((longlong)param_1 + 0x21);
    uStack_9d = *(undefined1 *)((longlong)param_1 + 0x23);
    local_b0 = 0xfffffffffffffffe;
    local_a0 = cVar1;
    if (*(longlong *)(lVar3 + 0x10) != 0) {
LAB_14021e300:
      ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14053f530;
      goto LAB_14021e310;
    }
    *(undefined8 *)(lVar3 + 0x10) = 0xffffffffffffffff;
    local_60 = CONCAT13(uStack_9d,CONCAT21(uStack_9f,cVar1));
    uVar8 = 0xfffffffffffffffe;
    local_68 = local_a8;
  }
  if (-1 < *(longlong *)(lVar3 + 0x48)) {
    FUN_1400011d8(*(longlong *)(lVar3 + 0x48),*(undefined8 *)(lVar3 + 0x50),1,1);
  }
  *(undefined8 *)(lVar3 + 0x48) = uVar8;
  *(undefined8 *)(lVar3 + 0x50) = local_68;
  *(undefined4 *)(lVar3 + 0x58) = local_60;
  FUN_140004610(&local_88,*(undefined8 *)(lVar3 + 0x20),*(undefined8 *)(lVar3 + 0x28));
  *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x10) + 1;
  if (*(longlong *)(lVar4 + 0x10) == 0) {
    *(undefined8 *)(lVar4 + 0x10) = 0xffffffffffffffff;
    puVar6 = &local_b0;
    if (cVar1 == -1) {
      puVar6 = (ulonglong *)0x0;
    }
    FUN_140060bb7(local_58,lVar4 + 0x18,local_80,local_78,puVar6);
    FUN_1400011d8(local_88,local_80,1,1);
    *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + 1;
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1403b7d3f(&local_90);
    }
    FUN_1402178e6(&local_b0,*param_1,param_1[1],local_58);
    if ((local_b0 < 0xfffffffffffffffe) && ((uint)local_b0 < 3)) {
      FUN_1400011d8(local_a8,CONCAT44(uStack_9c,CONCAT13(uStack_9d,CONCAT21(uStack_9f,local_a0))),1,
                    1);
    }
    FUN_140218280(*param_1,param_1[1]);
    return;
  }
  ppuVar7 = &PTR_s____cargo_registry_src_index_crat_1404e1a08;
LAB_14021e310:
  FUN_14046c200(ppuVar7);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


