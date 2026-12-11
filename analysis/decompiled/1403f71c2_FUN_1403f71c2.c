// FUN_1403f71c2 @ 1403f71c2 size=369

longlong FUN_1403f71c2(longlong *param_1,ulonglong *param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined **ppuVar8;
  longlong *plVar9;
  bool bVar10;
  bool bVar11;
  
  switch((uint)param_3 & 3) {
  default:
    LOCK();
    uVar1 = *param_2;
    bVar10 = param_3 == uVar1;
    if (bVar10) {
      *param_2 = param_3 & 0xfffffffffffffffc | 2;
    }
    else {
      param_3 = uVar1;
    }
    UNLOCK();
    if (bVar10) {
      return 0;
    }
    if ((param_3 & 1) != 0) {
      pcVar5 = "assertion failed: actual_state == EMPTY || actual_state == NOTIFIED";
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a820;
      uVar6 = 0x43;
      goto LAB_1403f7315;
    }
    param_3 = param_3 & 0xfffffffffffffffc | 2;
    lVar4 = 0;
    goto LAB_1403f72c9;
  case 1:
    break;
  case 3:
    pcVar5 = "internal error: entered unreachable code";
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a868;
    uVar6 = 0x28;
    goto LAB_1403f7315;
  }
  if ((param_4 & 1) == 0) {
    plVar9 = (longlong *)param_1[1];
    if (plVar9 == (longlong *)0x0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a838;
      goto LAB_1403f732c;
    }
    lVar7 = *plVar9;
    param_1[1] = lVar7;
    if (lVar7 == 0) {
      *param_1 = 0;
      lVar7 = 1;
      goto LAB_1403f7295;
    }
    *(undefined8 *)(lVar7 + 8) = 0;
    bVar10 = *param_1 == 0;
    lVar7 = 1;
    bVar11 = true;
  }
  else {
    plVar9 = (longlong *)*param_1;
    if (plVar9 == (longlong *)0x0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a850;
LAB_1403f732c:
      FUN_14046c1e0(ppuVar8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    puVar2 = (undefined8 *)plVar9[1];
    *param_1 = (longlong)puVar2;
    if (puVar2 == (undefined8 *)0x0) {
      param_1[1] = 0;
      lVar7 = 5;
LAB_1403f7295:
      bVar10 = true;
      bVar11 = false;
    }
    else {
      *puVar2 = 0;
      bVar11 = param_1[1] != 0;
      lVar7 = 5;
      bVar10 = false;
    }
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  lVar4 = plVar9[2];
  plVar9[2] = 0;
  plVar9[4] = lVar7;
  if ((bVar10) && (bVar11)) {
    pcVar5 = "assertion failed: self.tail.is_none()";
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14056a258;
    uVar6 = 0x25;
LAB_1403f7315:
    FUN_14046c120(pcVar5,uVar6,ppuVar8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if (!bVar10) {
    return lVar4;
  }
  param_3 = param_3 & 0xfffffffffffffffc;
LAB_1403f72c9:
  *param_2 = param_3;
  return lVar4;
}


