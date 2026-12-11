// FUN_1402fcb6f @ 1402fcb6f size=474

undefined8 *
FUN_1402fcb6f(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined2 uVar2;
  longlong lVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  char local_a8;
  undefined4 local_a7;
  undefined4 uStack_a3;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  FUN_1402fc946(&local_a8);
  if (local_a8 == -1) {
    uVar7 = CONCAT71(uStack_9f,uStack_a3._3_1_);
    lVar3 = CONCAT71(uStack_97,uStack_98);
    uVar4 = (**(code **)(lVar3 + 0x48))(uVar7);
    uVar2 = (undefined2)param_2;
    uVar5 = (**(code **)(lVar3 + 0x38))(uVar7);
    if (param_2 < 0) {
      uVar7 = 0;
LAB_1402fcc16:
      FUN_14046a627(uVar7,param_2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (param_2 == 0) {
      lVar6 = 1;
      param_2 = 0;
    }
    else {
      lVar6 = FUN_140361f10(0,param_2);
      if (lVar6 == 0) {
        uVar7 = 1;
        goto LAB_1402fcc16;
      }
      FUN_140469a10(lVar6,uVar5,param_2);
    }
    (**(code **)(lVar3 + 0x18))(&local_a8,uVar7,param_3,param_4);
    if (local_a8 == -1) {
      param_1[6] = CONCAT71(uStack_8f,uStack_90);
      param_1[7] = CONCAT71(uStack_87,uStack_88);
      param_1[4] = CONCAT71(uStack_9f,uStack_a3._3_1_);
      param_1[5] = CONCAT71(uStack_97,uStack_98);
      param_1[1] = param_2;
      param_1[2] = lVar6;
      param_1[3] = param_2;
      *(undefined2 *)(param_1 + 8) = uVar4;
      *(undefined2 *)((longlong)param_1 + 0x42) = uVar2;
      *param_1 = 0;
    }
    else {
      local_58 = (undefined4)uStack_97;
      uStack_54 = (undefined4)(CONCAT17(uStack_90,uStack_97) >> 0x20);
      uStack_50 = (undefined4)uStack_8f;
      uStack_4c = (undefined4)(CONCAT17(uStack_88,uStack_8f) >> 0x20);
      uStack_60 = (undefined4)uStack_9f;
      uStack_5c = (undefined4)(CONCAT17(uStack_98,uStack_9f) >> 0x20);
      param_1[8] = local_70;
      param_1[6] = local_80;
      param_1[7] = uStack_78;
      param_1[5] = CONCAT71(uStack_87,uStack_88);
      *(undefined4 *)((longlong)param_1 + 0x19) = local_58;
      *(undefined4 *)((longlong)param_1 + 0x1d) = uStack_54;
      *(undefined4 *)((longlong)param_1 + 0x21) = uStack_50;
      *(undefined4 *)((longlong)param_1 + 0x25) = uStack_4c;
      *(undefined4 *)((longlong)param_1 + 9) = local_a7;
      *(undefined4 *)((longlong)param_1 + 0xd) = uStack_a3;
      *(undefined4 *)((longlong)param_1 + 0x11) = uStack_60;
      *(undefined4 *)((longlong)param_1 + 0x15) = uStack_5c;
      *(char *)(param_1 + 1) = local_a8;
      *param_1 = 1;
      FUN_1400011d8(param_2,lVar6,1,1);
    }
  }
  else {
    *(uint *)((longlong)param_1 + 0xc) = CONCAT31((undefined3)uStack_a3,local_a7._3_1_);
    *(undefined4 *)((longlong)param_1 + 9) = local_a7;
    param_1[4] = CONCAT71(uStack_8f,uStack_90);
    param_1[5] = CONCAT71(uStack_87,uStack_88);
    param_1[6] = local_80;
    param_1[7] = uStack_78;
    param_1[8] = local_70;
    *(char *)(param_1 + 1) = local_a8;
    param_1[2] = CONCAT71(uStack_9f,uStack_a3._3_1_);
    param_1[3] = CONCAT71(uStack_97,uStack_98);
    *param_1 = 1;
  }
  return param_1;
}


