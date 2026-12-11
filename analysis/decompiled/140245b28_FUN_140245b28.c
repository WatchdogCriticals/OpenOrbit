// FUN_140245b28 @ 140245b28 size=181

void FUN_140245b28(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  undefined8 unaff_RBX;
  undefined1 uVar7;
  longlong *local_38;
  
  plVar1 = (longlong *)param_1[2];
  lVar2 = plVar1[0x17];
  local_38 = plVar1;
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar2 + 0x10)) {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e1960;
LAB_140245bd6:
    FUN_14046c240(ppuVar6);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar3 = plVar1[0x16];
  *(ulonglong *)(lVar2 + 0x10) = *(ulonglong *)(lVar2 + 0x10) + 1;
  uVar5 = FUN_140060ac1(lVar2 + 0x18);
  uVar7 = (param_2 & 3) == 0;
  *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + -1;
  if ((uVar5 & 1) == 0) {
    if (0x7ffffffffffffffe < *(ulonglong *)(lVar3 + 0x10)) {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e1788;
      goto LAB_140245bd6;
    }
    uVar7 = *(undefined1 *)(lVar3 + 0x68);
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7e55(&local_38);
  }
  FUN_140398a7f(*param_1,param_1[1],CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar7) & 0xffffffff);
  FUN_14039554c(*param_1,param_1[1]);
  return;
}


