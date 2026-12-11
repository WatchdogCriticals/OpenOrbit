// FUN_1402835f7 @ 1402835f7 size=534

void FUN_1402835f7(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  longlong lVar11;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar12;
  undefined1 local_1b9;
  longlong *local_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  longlong lStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined3 local_180;
  undefined4 uStack_17d;
  undefined1 uStack_179;
  undefined7 uStack_178;
  longlong local_170;
  longlong local_168;
  longlong local_160;
  undefined1 local_138 [264];
  
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == -1) {
    uStack_1b0 = (undefined4)param_2[1];
    uStack_1ac = *(undefined4 *)((longlong)param_2 + 0xc);
    uStack_1a8 = (undefined4)param_2[2];
    uStack_1a4 = *(undefined4 *)((longlong)param_2 + 0x14);
    lStack_198 = param_2[4];
    uStack_1a0 = (undefined1)param_2[3];
    uStack_19f = (undefined7)((ulonglong)param_2[3] >> 8);
  }
  else {
    FUN_140469a10(local_138,param_2,0xf0);
    local_168 = FUN_140361f10(0,0x80);
    if (local_168 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_1b8 = &local_170;
    local_170 = 0x80;
    local_160 = 0;
    lVar11 = FUN_14018a0c1(local_138);
    lStack_198 = local_160;
    lVar9 = local_168;
    lVar8 = local_170;
    if (lVar11 == 0) {
      lVar11 = local_168;
      if (local_170 != -1) {
        FUN_1400ae81b(param_2);
        uStack_1a8 = (undefined4)lVar8;
        uStack_1a4 = (undefined4)((ulonglong)lVar8 >> 0x20);
        uStack_1a0 = (undefined1)lVar9;
        uStack_19f = (undefined7)((ulonglong)lVar9 >> 8);
        local_1b8 = (longlong *)0x0;
        uStack_1b0 = 0;
        uStack_1ac = 0;
        goto LAB_140283761;
      }
    }
    else {
      FUN_1400011d8(local_170,local_168,1,1);
    }
    FUN_1400ae81b(local_138);
    local_170 = -0x7ffffffffffffffb;
    local_1b8 = (longlong *)&local_190;
    local_190 = 0;
    uStack_18c = 0;
    uStack_188 = 1;
    uStack_184 = 0;
    local_180 = 0;
    uStack_17d = 0;
    uStack_179 = 0;
    uStack_1a8 = 0x60000020;
    uStack_1a4 = 0;
    uStack_1b0 = 0x40542088;
    uStack_1ac = 1;
    local_168 = lVar11;
    cVar10 = FUN_1403be485();
    uVar7 = local_180;
    uVar6 = uStack_184;
    uVar5 = uStack_188;
    uVar4 = uStack_18c;
    if (cVar10 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_1b9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar3 = CONCAT17(uStack_179,CONCAT43(uStack_17d,local_180));
    uStack_18c._3_1_ = (undefined1)local_190;
    uStack_188._3_1_ = (undefined1)uVar4;
    uStack_188 = CONCAT13(uStack_188._3_1_,(int3)((uint)local_190 >> 8));
    uStack_184._3_1_ = (undefined1)uVar5;
    uStack_184 = CONCAT13(uStack_184._3_1_,(int3)((uint)uVar4 >> 8));
    local_180 = (undefined3)((uint)uVar5 >> 8);
    uStack_17d = uVar6;
    uStack_179 = (undefined1)uVar7;
    uStack_178 = (undefined7)((ulonglong)uVar3 >> 8);
    FUN_1400827b6(&local_170);
    lStack_198 = CONCAT71(uStack_178,uStack_179);
    uStack_1b0 = CONCAT31((int3)local_190,3);
    uStack_1ac._1_3_ = (undefined3)uStack_18c;
    uStack_1ac = CONCAT31(uStack_1ac._1_3_,(char)((uint)local_190 >> 0x18));
    uStack_1a8._1_3_ = (undefined3)uStack_188;
    uStack_1a8 = CONCAT31(uStack_1a8._1_3_,(char)((uint)uStack_18c >> 0x18));
    uStack_1a4._1_3_ = (undefined3)uStack_184;
    uStack_1a4 = CONCAT31(uStack_1a4._1_3_,(char)((uint)uStack_188 >> 0x18));
    uStack_1a0 = uStack_184._3_1_;
    uStack_19f = (undefined7)(CONCAT44(uStack_17d,CONCAT31(local_180,uStack_184._3_1_)) >> 8);
  }
  local_1b8 = (longlong *)0x1;
LAB_140283761:
  FUN_14009f6b9(param_1,uVar1,&local_1b8,param_1 + 0x168,
                CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


