// FUN_140061873 @ 140061873 size=572

void FUN_140061873(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  code *param_5,ulonglong param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  undefined1 local_70 [48];
  
  (*param_5)(&local_b0,param_4);
  if (*(longlong *)(param_3 + 0x10) == 0) {
    *(undefined8 *)(param_3 + 0x10) = 0xffffffffffffffff;
    plVar2 = *(longlong **)(param_3 + 0x30);
    uVar3 = *(undefined8 *)(param_3 + 0x40);
    uVar4 = *(undefined8 *)(param_3 + 0x48);
    *plVar2 = *plVar2 + 1;
    if (*plVar2 != 0) {
      FUN_140061aaf(local_70,*(undefined8 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x88));
      FUN_14005d68e(&local_90,uVar3,uVar4,plVar2,local_70,&local_b0,param_6,param_7);
      if (local_90 == -1) {
        FUN_140059709(local_70);
        uVar3 = uStack_98;
        FUN_14005e035(local_b0,uStack_98);
        if ((param_6 & 1) == 0) {
          lVar5 = *(longlong *)(param_3 + 0x28);
          if (lVar5 == *(longlong *)(param_3 + 0x18)) {
            FUN_14046ea0e(param_3 + 0x18);
          }
          *(undefined8 *)(*(longlong *)(param_3 + 0x20) + lVar5 * 8) = uVar3;
          *(longlong *)(param_3 + 0x28) = lVar5 + 1;
          *(longlong *)(param_3 + 0x10) = *(longlong *)(param_3 + 0x10) + 1;
          if (*(longlong *)(param_2 + 0x10) != 0) goto LAB_140061aa1;
          *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
          lVar5 = *(longlong *)(param_2 + 0x28);
          if (lVar5 == *(longlong *)(param_2 + 0x18)) {
            FUN_14046ea35(param_2 + 0x18);
          }
          lVar6 = *(longlong *)(param_2 + 0x20);
          puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar5 * 0x20);
          *puVar1 = local_a0;
          puVar1[1] = uStack_98;
          puVar1 = (undefined8 *)(lVar6 + lVar5 * 0x20);
          *puVar1 = local_b0;
          puVar1[1] = uStack_a8;
          *(longlong *)(param_2 + 0x28) = lVar5 + 1;
        }
        else {
          FUN_14005e059(param_3 + 0x18,param_7,uVar3,
                        &PTR_s____cargo_registry_src_index_crat_1404e1d78);
          *(longlong *)(param_3 + 0x10) = *(longlong *)(param_3 + 0x10) + 1;
          if (*(longlong *)(param_2 + 0x10) != 0) {
LAB_140061aa1:
            FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14053f530);
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
          FUN_14005e26d(param_2 + 0x18,param_7,&local_b0,
                        &PTR_s____cargo_registry_src_index_crat_1404e18a0);
        }
        *param_1 = -1;
        *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 1;
      }
      else {
        param_1[3] = local_78;
        *(undefined4 *)(param_1 + 1) = local_88;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_84;
        *(undefined4 *)(param_1 + 2) = uStack_80;
        *(undefined4 *)((longlong)param_1 + 0x14) = uStack_7c;
        FUN_140059709(local_70);
        *param_1 = local_90;
        *(longlong *)(param_3 + 0x10) = *(longlong *)(param_3 + 0x10) + 1;
        FUN_14005d2fe(&local_b0);
      }
      return;
    }
  }
  else {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1404e1888);
  }
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


