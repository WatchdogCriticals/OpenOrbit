// FUN_1402461b6 @ 1402461b6 size=284

void FUN_1402461b6(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined **ppuVar5;
  longlong *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  plVar1 = (longlong *)param_1[2];
  lVar2 = plVar1[0x17];
  local_68 = plVar1;
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar2 + 0x10)) {
    ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404e1ba0;
LAB_1402462cb:
    FUN_14046c240(ppuVar5);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar3 = plVar1[0x16];
  *(ulonglong *)(lVar2 + 0x10) = *(ulonglong *)(lVar2 + 0x10) + 1;
  FUN_140060679(&local_60,lVar2 + 0x18);
  *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + -1;
  if (CONCAT44(uStack_5c,local_60) == -1) {
    if (0x7ffffffffffffffe < *(ulonglong *)(lVar3 + 0x10)) {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404e1788;
      goto LAB_1402462cb;
    }
    *(ulonglong *)(lVar3 + 0x10) = *(ulonglong *)(lVar3 + 0x10) + 1;
    FUN_140004610(&local_48,*(undefined8 *)(lVar3 + 0x20),*(undefined8 *)(lVar3 + 0x28));
    *(longlong *)(lVar3 + 0x10) = *(longlong *)(lVar3 + 0x10) + -1;
  }
  else {
    local_38 = local_50;
    local_48 = local_60;
    uStack_44 = uStack_5c;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d8b(&local_68);
  }
  FUN_140395a02(&local_60,*param_1,param_1[1],&local_48);
  if (CONCAT44(uStack_5c,local_60) != -1) {
    FUN_1400011d8(CONCAT44(uStack_5c,local_60),CONCAT44(uStack_54,uStack_58),1,1);
  }
  FUN_140396339(*param_1,param_1[1]);
  return;
}


