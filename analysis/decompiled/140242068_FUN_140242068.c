// FUN_140242068 @ 140242068 size=285

void FUN_140242068(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  code *pcVar7;
  undefined4 *puVar8;
  longlong *local_48;
  undefined4 local_40 [2];
  longlong *local_38;
  
  plVar2 = (longlong *)param_1[2];
  plVar3 = (longlong *)param_1[3];
  lVar4 = plVar2[0x16];
  local_48 = plVar2;
  if (*(longlong *)(lVar4 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14053f530);
LAB_140242175:
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  lVar5 = plVar2[0x17];
  *(undefined8 *)(lVar4 + 0x10) = 0xffffffffffffffff;
  if (*(int *)(lVar4 + 0x68) == 0) {
    plVar6 = *(longlong **)(lVar4 + 0x70);
    LOCK();
    *plVar6 = *plVar6 + -1;
    UNLOCK();
    if (*plVar6 == 0) {
      FUN_1403fc6c9();
    }
  }
  *(uint *)(lVar4 + 0x68) = (uint)(plVar3 == (longlong *)0x0) * 2;
  *(longlong **)(lVar4 + 0x70) = plVar3;
  if (plVar3 == (longlong *)0x0) {
    local_40[0] = 2;
  }
  else {
    LOCK();
    lVar1 = *plVar3;
    *plVar3 = *plVar3 + 1;
    UNLOCK();
    if (*plVar3 == 0 || SCARRY8(lVar1,1) != *plVar3 < 0) goto LAB_140242175;
    local_40[0] = 0;
    local_38 = plVar3;
  }
  *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + 1;
  if (*(longlong *)(lVar5 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1818);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  *(undefined8 *)(lVar5 + 0x10) = 0xffffffffffffffff;
  puVar8 = local_40;
  if (plVar3 == (longlong *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  FUN_140060d47(lVar5 + 0x18,puVar8);
  if (plVar3 != (longlong *)0x0) {
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_1403fc6c9(plVar3);
    }
  }
  *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + 1;
  LOCK();
  *plVar2 = *plVar2 + -1;
  UNLOCK();
  if (*plVar2 == 0) {
    FUN_1403b7cf3(&local_48);
  }
  FUN_1400cb90f(*param_1,param_1[1]);
  FUN_140225895(*param_1,param_1[1]);
  return;
}


