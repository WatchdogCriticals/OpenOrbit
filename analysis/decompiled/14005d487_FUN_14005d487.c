// FUN_14005d487 @ 14005d487 size=519

void FUN_14005d487(longlong *param_1,longlong param_2,undefined8 param_3,code *param_4,
                  ulonglong param_5,undefined8 param_6)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  undefined **ppuVar8;
  longlong local_80;
  longlong lStack_78;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  
  (*param_4)(&local_80,param_3);
  lVar4 = local_80;
  if ((local_80 == 1) &&
     ((local_70 == *(longlong *)(param_2 + 8) ||
      (cVar7 = FUN_14005e0cf(&lStack_78,param_2), cVar7 != '\0')))) {
    *param_1 = 4;
LAB_14005d564:
    FUN_14005d2fe(&local_80);
    return;
  }
  lVar2 = *(longlong *)(param_2 + 0x10);
  if (*(longlong *)(lVar2 + 0x10) == 0) {
    *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
    FUN_14005d68e(&local_60,*(undefined8 *)(lVar2 + 0xe8),*(undefined8 *)(lVar2 + 0xf0),0,
                  lVar2 + 0x80,&local_80,param_5,param_6);
    lVar5 = lStack_68;
    if (local_60 != -1) {
      param_1[3] = local_48;
      *(undefined4 *)(param_1 + 1) = local_58;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_54;
      *(undefined4 *)(param_1 + 2) = uStack_50;
      *(undefined4 *)((longlong)param_1 + 0x14) = uStack_4c;
      *param_1 = local_60;
      *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + 1;
      goto LAB_14005d564;
    }
    lVar3 = *(longlong *)(lVar2 + 0x40);
    if (lVar3 == -1) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404e1e40);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    FUN_14005e035(lVar4,lStack_68);
    if (param_5 == 1) {
      FUN_14005e059(lVar2 + 0x40,param_6,lVar5,&PTR_s____cargo_registry_src_index_crat_1404e1e58);
    }
    else {
      lVar4 = *(longlong *)(lVar2 + 0x50);
      if (lVar4 == lVar3) {
        FUN_14046ea0e(lVar2 + 0x40);
      }
      *(longlong *)(*(longlong *)(lVar2 + 0x48) + lVar4 * 8) = lVar5;
      *(longlong *)(lVar2 + 0x50) = lVar4 + 1;
    }
    *(longlong *)(lVar2 + 0x10) = *(longlong *)(lVar2 + 0x10) + 1;
    lVar4 = *(longlong *)(param_2 + 8);
    if (*(longlong *)(lVar4 + 0x10) == 0) {
      *(undefined8 *)(lVar4 + 0x10) = 0xffffffffffffffff;
      if ((param_5 & 1) == 0) {
        lVar2 = *(longlong *)(lVar4 + 0x40);
        if (lVar2 == *(longlong *)(lVar4 + 0x30)) {
          FUN_14046ea35(lVar4 + 0x30);
        }
        lVar5 = *(longlong *)(lVar4 + 0x38);
        plVar1 = (longlong *)(lVar5 + 0x10 + lVar2 * 0x20);
        *plVar1 = local_70;
        plVar1[1] = lStack_68;
        plVar1 = (longlong *)(lVar5 + lVar2 * 0x20);
        *plVar1 = local_80;
        plVar1[1] = lStack_78;
        *(longlong *)(lVar4 + 0x40) = lVar2 + 1;
      }
      else {
        FUN_14005e26d(lVar4 + 0x30,param_6,&local_80,
                      &PTR_s____cargo_registry_src_index_crat_1404e1b70);
      }
      *param_1 = -1;
      *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + 1;
      return;
    }
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14053f530;
  }
  else {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404e1b58;
  }
  FUN_14046c200(ppuVar8);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


