// FUN_1402feb1d @ 1402feb1d size=222

undefined1 *
FUN_1402feb1d(undefined1 *param_1,longlong *param_2,undefined8 *param_3,undefined4 *param_4,
             longlong param_5,undefined8 *param_6,longlong param_7)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined **ppuVar7;
  undefined3 uStack_2b;
  undefined5 local_28;
  undefined3 uStack_23;
  undefined5 uStack_20;
  undefined3 uStack_1b;
  undefined5 local_18;
  undefined3 uStack_13;
  undefined5 uStack_10;
  
  if (param_5 == 4) {
    if (param_7 == 8) {
      uVar1 = *param_4;
      uVar5 = *param_6;
      if (*(longlong *)(*param_2 + 0x18) == 0x10) {
        uVar6 = 0;
      }
      else {
        if (*(longlong *)(*param_2 + 0x18) != 0x20) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s____cargo_registry_src_index_crat_140553eb0);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar6 = 1;
      }
      uVar2 = param_3[4];
      uVar4 = param_3[3];
      local_18 = (undefined5)param_3[2];
      uStack_13 = (undefined3)((ulonglong)param_3[2] >> 0x28);
      uStack_10 = (undefined5)uVar4;
      local_28 = (undefined5)*param_3;
      uStack_23 = (undefined3)((ulonglong)*param_3 >> 0x28);
      uStack_20 = (undefined5)param_3[1];
      uStack_1b = (undefined3)((ulonglong)param_3[1] >> 0x28);
      *param_1 = uVar6;
      *(undefined4 *)(param_1 + 1) = uVar1;
      *(undefined8 *)(param_1 + 5) = uVar5;
      *(ulonglong *)(param_1 + 0xd) = CONCAT53(local_28,uStack_2b);
      *(ulonglong *)(param_1 + 0x15) = CONCAT53(uStack_20,uStack_23);
      *(ulonglong *)(param_1 + 0x1d) = CONCAT53(local_18,uStack_1b);
      *(ulonglong *)(param_1 + 0x25) = CONCAT53(uStack_10,uStack_13);
      *(undefined8 *)(param_1 + 0x28) = uVar4;
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      return param_1;
    }
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140553d10;
    uVar5 = 8;
  }
  else {
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_140553cf8;
    uVar5 = 4;
    param_7 = param_5;
  }
  FUN_14046c450(uVar5,param_7,ppuVar7);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


