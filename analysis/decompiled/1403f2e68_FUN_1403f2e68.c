// FUN_1403f2e68 @ 1403f2e68 size=232

undefined8
FUN_1403f2e68(ulonglong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             ulonglong param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  if ((param_5 & 8) == 0) {
    pcVar4 = "assertion failed: snapshot.is_join_interested()";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14056a9b8;
  }
  else {
    if ((param_5 & 0x10) == 0) {
      if (*(longlong *)(param_2 + 0x10) != 0) {
        (**(code **)(*(longlong *)(param_2 + 0x10) + 0x18))(*(undefined8 *)(param_2 + 0x18));
      }
      *(undefined8 *)(param_2 + 0x10) = param_3;
      *(undefined8 *)(param_2 + 0x18) = param_4;
      uVar3 = *param_1;
      while ((uVar3 & 8) != 0) {
        if ((uVar3 & 0x10) != 0) {
          pcVar4 = "assertion failed: !curr.is_join_waker_set()";
          ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140568b80;
          goto LAB_1403f2f1f;
        }
        if ((uVar3 & 2) != 0) {
          if (*(longlong *)(param_2 + 0x10) != 0) {
            (**(code **)(*(longlong *)(param_2 + 0x10) + 0x18))(*(undefined8 *)(param_2 + 0x18));
          }
          *(undefined8 *)(param_2 + 0x10) = 0;
          return 1;
        }
        LOCK();
        uVar1 = *param_1;
        bVar7 = uVar3 == uVar1;
        if (bVar7) {
          *param_1 = uVar3 + 0x10;
        }
        else {
          uVar3 = uVar1;
        }
        UNLOCK();
        if (bVar7) {
          return 0;
        }
      }
      pcVar4 = "assertion failed: curr.is_join_interested()";
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140568b38;
LAB_1403f2f1f:
      uVar5 = 0x2b;
      goto LAB_1403f2f24;
    }
    pcVar4 = "assertion failed: !snapshot.is_join_waker_set()";
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14056aa00;
  }
  uVar5 = 0x2f;
LAB_1403f2f24:
  FUN_14046c120(pcVar4,uVar5,ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


