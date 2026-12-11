// FUN_14022f73e @ 14022f73e size=477

void FUN_14022f73e(longlong param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined3 uVar8;
  char cVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar13;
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
  char local_70 [8];
  undefined8 local_68;
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == -1) {
    iVar1 = *(int *)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 8);
    lVar10 = FUN_140361f10(0,0x80);
    if (lVar10 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_b8 = (undefined4 *)0x80;
    uStack_b0 = (undefined4)lVar10;
    uStack_ac = (undefined4)((ulonglong)lVar10 >> 0x20);
    uStack_a8 = 0;
    uStack_a4 = 0;
    if (iVar1 == 0) {
      pcVar11 = "null";
      pcVar12 = "{";
    }
    else {
      lVar10 = FUN_14004888d(uVar2,local_70);
      pcVar11 = local_70 + lVar10;
      pcVar12 = (char *)((longlong)&local_68 + 2);
    }
    FUN_14004d488(&local_b8,pcVar11,pcVar12);
    uVar5 = CONCAT44(uStack_ac,uStack_b0);
    if (local_b8 != (undefined4 *)0xffffffffffffffff) {
      uStack_98 = CONCAT44(uStack_a4,uStack_a8);
      uStack_a8 = SUB84(local_b8,0);
      uStack_a4 = (undefined4)((ulonglong)local_b8 >> 0x20);
      uStack_a0 = (undefined1)uStack_b0;
      uStack_9f = (undefined7)((ulonglong)uVar5 >> 8);
      local_b8 = (undefined4 *)0x0;
      uStack_b0 = 0;
      uStack_ac = 0;
      goto LAB_14022f815;
    }
    local_70[0] = '\x05';
    local_70[1] = '\0';
    local_70[2] = '\0';
    local_70[3] = '\0';
    local_70[4] = '\0';
    local_70[5] = '\0';
    local_70[6] = '\0';
    local_70[7] = -0x80;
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
    local_68 = uVar5;
    cVar9 = FUN_1403be485();
    uVar8 = local_80;
    uVar7 = uStack_84;
    uVar6 = uStack_88;
    uVar2 = uStack_8c;
    if (cVar9 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_b9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar5 = CONCAT17(uStack_79,CONCAT43(uStack_7d,local_80));
    uStack_8c._3_1_ = (undefined1)local_90;
    uStack_88._3_1_ = (undefined1)uVar2;
    uStack_88 = CONCAT13(uStack_88._3_1_,(int3)((uint)local_90 >> 8));
    uStack_84._3_1_ = (undefined1)uVar6;
    uStack_84 = CONCAT13(uStack_84._3_1_,(int3)((uint)uVar2 >> 8));
    local_80 = (undefined3)((uint)uVar6 >> 8);
    uStack_7d = uVar7;
    uStack_79 = (undefined1)uVar8;
    uStack_78 = (undefined7)((ulonglong)uVar5 >> 8);
    FUN_1400827b6(local_70);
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
LAB_14022f815:
  FUN_14009f6b9(param_1,uVar3,&local_b8,param_1 + 0x168,
                CONCAT44(uVar13,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


