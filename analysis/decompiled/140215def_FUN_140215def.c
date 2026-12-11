// FUN_140215def @ 140215def size=409

void FUN_140215def(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong *puVar11;
  longlong *local_68;
  ulonglong local_60;
  undefined8 local_58;
  
  uVar9 = param_1[2];
  uVar1 = param_1[3];
  lVar2 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  lVar4 = plVar3[0x16];
  local_68 = plVar3;
  if (*(longlong *)(lVar4 + 0x10) == 0) {
    lVar5 = plVar3[0x17];
    *(undefined8 *)(lVar4 + 0x10) = 0xffffffffffffffff;
    if (lVar2 < 0) {
      uVar9 = 0;
LAB_140215e3c:
      FUN_14046a627(uVar9,lVar2);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    if (lVar2 == 0) {
      lVar7 = 1;
      lVar10 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,lVar2);
      if (lVar7 == 0) {
        uVar9 = 1;
        goto LAB_140215e3c;
      }
      FUN_140469a10(lVar7,uVar1,lVar2);
      lVar10 = lVar2;
    }
    FUN_1400011d8(*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20),1,1);
    *(longlong *)(lVar4 + 0x18) = lVar10;
    *(longlong *)(lVar4 + 0x20) = lVar7;
    *(longlong *)(lVar4 + 0x28) = lVar2;
    puVar11 = &local_60;
    FUN_14005e2ef(puVar11,*(undefined8 *)(lVar4 + 0x30));
    *(longlong *)(lVar4 + 0x10) = *(longlong *)(lVar4 + 0x10) + 1;
    if (*(longlong *)(lVar5 + 0x10) == 0) {
      *(undefined8 *)(lVar5 + 0x10) = 0xffffffffffffffff;
      if (local_60 == 0xfffffffffffffffd) {
        puVar11 = (ulonglong *)0x0;
      }
      FUN_140056915(lVar5 + 0x18,uVar1,lVar2,puVar11);
      if (local_60 < 0xfffffffffffffffd) {
        FUN_1400011d8(local_60,local_58,1,1);
      }
      *(longlong *)(lVar5 + 0x10) = *(longlong *)(lVar5 + 0x10) + 1;
      FUN_1400011d8(uVar9,uVar1,1,1);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1403b7e09(&local_68);
      }
      FUN_1400cb90f(*param_1,param_1[1]);
      FUN_140225895(*param_1,param_1[1]);
      return;
    }
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404e4710;
  }
  else {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_14053f530;
  }
  FUN_14046c200(ppuVar8);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


