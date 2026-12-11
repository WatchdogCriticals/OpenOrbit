// FUN_14028d2fe @ 14028d2fe size=454

void FUN_14028d2fe(longlong param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  char cVar8;
  longlong lVar9;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar10;
  undefined1 local_b9;
  undefined4 *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined3 local_80;
  undefined4 uStack_7d;
  undefined1 uStack_79;
  undefined7 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_5c [60];
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == -1) {
    uVar2 = *(undefined8 *)(param_2 + 8);
    lVar9 = FUN_140361f10(0,0x80);
    if (lVar9 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_b8 = (undefined4 *)0x80;
    uStack_b0 = (undefined4)lVar9;
    uStack_ac = (undefined4)((ulonglong)lVar9 >> 0x20);
    uStack_a8 = 0;
    uStack_a4 = 0;
    lVar9 = FUN_14004893c(uVar2,&local_70);
    FUN_14004d488(&local_b8,local_5c + lVar9 + -0x14,local_5c);
    uVar2 = CONCAT44(uStack_ac,uStack_b0);
    if (local_b8 != (undefined4 *)0xffffffffffffffff) {
      uStack_98 = CONCAT44(uStack_a4,uStack_a8);
      uStack_a8 = SUB84(local_b8,0);
      uStack_a4 = (undefined4)((ulonglong)local_b8 >> 0x20);
      uStack_a0 = (undefined1)uStack_b0;
      uStack_9f = (undefined7)((ulonglong)uVar2 >> 8);
      local_b8 = (undefined4 *)0x0;
      uStack_b0 = 0;
      uStack_ac = 0;
      goto LAB_14028d3bd;
    }
    local_70 = 0x8000000000000005;
    local_b8 = &local_90;
    local_90 = 0;
    uStack_8c = 0;
    uStack_88 = 1;
    uStack_84 = 0;
    local_80 = 0;
    uStack_7d = 0;
    uStack_79 = 0;
    uStack_a8 = 0x60000020;
    uStack_a4 = 0;
    uStack_b0 = 0x40542088;
    uStack_ac = 1;
    local_68 = uVar2;
    cVar8 = FUN_1403be485();
    uVar7 = local_80;
    uVar6 = uStack_84;
    uVar5 = uStack_88;
    uVar4 = uStack_8c;
    if (cVar8 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_b9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar2 = CONCAT17(uStack_79,CONCAT43(uStack_7d,local_80));
    uStack_8c._3_1_ = (undefined1)local_90;
    uStack_88._3_1_ = (undefined1)uVar4;
    uStack_88 = CONCAT13(uStack_88._3_1_,(int3)((uint)local_90 >> 8));
    uStack_84._3_1_ = (undefined1)uVar5;
    uStack_84 = CONCAT13(uStack_84._3_1_,(int3)((uint)uVar4 >> 8));
    local_80 = (undefined3)((uint)uVar5 >> 8);
    uStack_7d = uVar6;
    uStack_79 = (undefined1)uVar7;
    uStack_78 = (undefined7)((ulonglong)uVar2 >> 8);
    FUN_1400827b6(&local_70);
    uStack_98 = CONCAT71(uStack_78,uStack_79);
    uStack_b0 = CONCAT31((int3)local_90,3);
    uStack_ac._1_3_ = (undefined3)uStack_8c;
    uStack_ac = CONCAT31(uStack_ac._1_3_,(char)((uint)local_90 >> 0x18));
    uStack_a8._1_3_ = (undefined3)uStack_88;
    uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)((uint)uStack_8c >> 0x18));
    uStack_a4._1_3_ = (undefined3)uStack_84;
    uStack_a4 = CONCAT31(uStack_a4._1_3_,(char)((uint)uStack_88 >> 0x18));
    uStack_a0 = uStack_84._3_1_;
    uStack_9f = (undefined7)(CONCAT44(uStack_7d,CONCAT31(local_80,uStack_84._3_1_)) >> 8);
  }
  else {
    uStack_b0 = *(undefined4 *)param_2;
    uStack_ac = *(undefined4 *)(param_2 + 4);
    uStack_a8 = *(undefined4 *)(param_2 + 8);
    uStack_a4 = *(undefined4 *)(param_2 + 0xc);
    uStack_98 = *(undefined8 *)(param_2 + 0x18);
    uStack_a0 = (undefined1)*(undefined8 *)(param_2 + 0x10);
    uStack_9f = (undefined7)((ulonglong)*(undefined8 *)(param_2 + 0x10) >> 8);
  }
  local_b8 = (undefined4 *)0x1;
LAB_14028d3bd:
  FUN_14009f6b9(param_1,uVar1,&local_b8,param_1 + 0x168,
                CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


