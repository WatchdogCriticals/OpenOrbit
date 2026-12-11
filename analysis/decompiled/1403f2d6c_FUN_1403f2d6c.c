// FUN_1403f2d6c @ 1403f2d6c size=252

ulonglong FUN_1403f2d6c(ulonglong *param_1,undefined8 *param_2,longlong *param_3)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 unaff_RSI;
  ulonglong uVar8;
  undefined **ppuVar9;
  bool bVar10;
  
  uVar4 = *param_1;
  uVar8 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if ((uVar4 & 2) != 0) goto LAB_1403f2df4;
  if ((uVar4 & 0x10) == 0) {
    puVar7 = param_2;
    uVar3 = (**(code **)*param_3)(param_3[1]);
LAB_1403f2d96:
    puVar5 = param_2;
    uVar4 = FUN_1403f2e68(param_1,param_2,uVar3,puVar7,uVar4);
LAB_1403f2db2:
    if ((uVar4 & 1) != 0) {
      if (((ulonglong)puVar5 & 2) == 0) {
        pcVar6 = &DAT_14056aa18;
        ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056aa40;
        uVar3 = 0x28;
LAB_1403f2e53:
        FUN_14046c120(pcVar6,uVar3,ppuVar9);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      goto LAB_1403f2df4;
    }
  }
  else {
    if ((undefined8 *)param_2[2] == (undefined8 *)0x0) {
      FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140568ec0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    puVar7 = (undefined8 *)*param_3;
    if ((undefined8 *)param_2[2] != puVar7 || param_2[3] != param_3[1]) {
      puVar5 = (undefined8 *)*param_1;
      do {
        if (((ulonglong)puVar5 & 8) == 0) {
          pcVar6 = "assertion failed: curr.is_join_interested()";
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140568ad8;
          uVar3 = 0x2b;
          goto LAB_1403f2e53;
        }
        if (((ulonglong)puVar5 & 2) != 0) {
          uVar4 = 1;
          goto LAB_1403f2db2;
        }
        if (((ulonglong)puVar5 & 0x10) == 0) {
          pcVar6 = "assertion failed: curr.is_join_waker_set()";
          ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140568b20;
          uVar3 = 0x2a;
          goto LAB_1403f2e53;
        }
        uVar4 = (ulonglong)puVar5 & 0xffffffffffffffed;
        LOCK();
        puVar1 = (undefined8 *)*param_1;
        bVar10 = puVar5 == puVar1;
        if (bVar10) {
          *param_1 = uVar4;
        }
        else {
          puVar5 = puVar1;
        }
        UNLOCK();
      } while (!bVar10);
      uVar3 = (*(code *)*puVar7)();
      goto LAB_1403f2d96;
    }
  }
  uVar8 = 0;
LAB_1403f2df4:
  return uVar8 & 0xffffffff;
}


