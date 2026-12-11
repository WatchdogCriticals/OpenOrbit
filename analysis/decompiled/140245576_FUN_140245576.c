// FUN_140245576 @ 140245576 size=187

void FUN_140245576(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  byte bVar7;
  undefined8 unaff_RDI;
  undefined7 uVar8;
  longlong *local_38;
  
  plVar1 = (longlong *)param_1[2];
  lVar2 = plVar1[0x17];
  local_38 = plVar1;
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar2 + 0x10)) {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e1948;
LAB_14024562a:
    FUN_14046c240(ppuVar6);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar3 = plVar1[0x16];
  *(ulonglong *)(lVar2 + 0x10) = *(ulonglong *)(lVar2 + 0x10) + 1;
  uVar5 = FUN_140060ac1(lVar2 + 0x18);
  *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + -1;
  if ((uVar5 & 1) == 0) {
    if (0x7ffffffffffffffe < *(ulonglong *)(lVar3 + 0x10)) {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e1788;
      goto LAB_14024562a;
    }
    bVar7 = *(byte *)(lVar3 + 0x69);
    uVar8 = (undefined7)((ulonglong)unaff_RDI >> 8);
  }
  else {
    uVar8 = (undefined7)((param_2 & 0xffffffff) >> 8);
    bVar7 = (byte)(param_2 & 0xffffffff) >> 3;
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7e55(&local_38);
  }
  FUN_140398a7f(*param_1,param_1[1],(uint)CONCAT71(uVar8,bVar7) & 0xffffff01);
  FUN_14039554c(*param_1,param_1[1]);
  return;
}


