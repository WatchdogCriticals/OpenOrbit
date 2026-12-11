// FUN_14026ce91 @ 14026ce91 size=627

void FUN_14026ce91(longlong param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined3 uVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar10;
  undefined1 local_d1;
  byte *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  undefined8 uStack_b0;
  byte local_a8;
  char cStack_a7;
  undefined2 uStack_a6;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined3 local_98;
  undefined4 uStack_95;
  undefined1 uStack_91;
  undefined7 uStack_90;
  byte **local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x180);
  if (*param_2 == -1) {
    uVar1 = *(undefined4 *)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 8);
    lVar8 = FUN_140361f10(0,0x80);
    if (lVar8 == 0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_88 = &local_d0;
    local_d0 = (byte *)0x80;
    uStack_c8 = (undefined4)lVar8;
    uStack_c4 = (undefined4)((ulonglong)lVar8 >> 0x20);
    uStack_c0 = 0;
    uStack_bc = 0;
    FUN_14004d488(local_88,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_a8 = 0;
    cStack_a7 = '\x01';
    uStack_a0 = &local_88;
    FUN_1400829e1(&local_a8,"width",5,uVar1);
    if (local_a8 == 0) {
      FUN_1400829e1(&local_a8,"height",6,uVar2);
      if (((local_a8 & 1) == 0) && (cStack_a7 != '\0')) {
        FUN_14004d488(*uStack_a0,"}","false");
      }
      uVar9 = CONCAT44(uStack_c4,uStack_c8);
      if (local_d0 != (byte *)0xffffffffffffffff) {
        uStack_b0 = CONCAT44(uStack_bc,uStack_c0);
        uStack_c0 = SUB84(local_d0,0);
        uStack_bc = (undefined4)((ulonglong)local_d0 >> 0x20);
        uStack_b8 = (undefined1)uStack_c8;
        uStack_b7 = (undefined7)((ulonglong)uVar9 >> 8);
        local_d0 = (byte *)0x0;
        uStack_c8 = 0;
        uStack_c4 = 0;
        goto LAB_14026cfc4;
      }
    }
    else {
      local_80 = 10;
      uVar9 = FUN_14047d22a(&local_80,0,0);
      FUN_1400011d8(local_d0,CONCAT44(uStack_c4,uStack_c8),1,1);
    }
    local_80 = 0x8000000000000005;
    local_a8 = 0;
    cStack_a7 = '\0';
    uStack_a6 = 0;
    uStack_a4 = 0;
    uStack_a0._0_4_ = 1;
    uStack_a0._4_4_ = 0;
    local_98 = 0;
    uStack_95 = 0;
    uStack_91 = 0;
    uStack_c0 = 0x60000020;
    uStack_bc = 0;
    uStack_c8 = 0x40542088;
    uStack_c4 = 1;
    local_d0 = &local_a8;
    local_78 = uVar9;
    cVar7 = FUN_1403be485();
    uVar6 = local_98;
    uVar5 = uStack_a0._4_4_;
    uVar2 = (undefined4)uStack_a0;
    uVar1 = uStack_a4;
    if (cVar7 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d1,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar9 = CONCAT17(uStack_91,CONCAT43(uStack_95,local_98));
    uStack_a4 = CONCAT13(local_a8,(undefined3)uStack_a4);
    uStack_a0._3_1_ = (undefined1)uVar1;
    uStack_a0._0_4_ =
         CONCAT13(uStack_a0._3_1_,(int3)(CONCAT22(uStack_a6,CONCAT11(cStack_a7,local_a8)) >> 8));
    uStack_a0._7_1_ = (undefined1)uVar2;
    uStack_a0._4_4_ = CONCAT13(uStack_a0._7_1_,(int3)((uint)uVar1 >> 8));
    local_98 = (undefined3)((uint)uVar2 >> 8);
    uStack_95 = uVar5;
    uStack_91 = (undefined1)uVar6;
    uStack_90 = (undefined7)((ulonglong)uVar9 >> 8);
    FUN_1400827b6(&local_80);
    uStack_b0 = CONCAT71(uStack_90,uStack_91);
    uStack_c8 = CONCAT31((int3)CONCAT22(uStack_a6,CONCAT11(cStack_a7,local_a8)),3);
    uStack_c4._0_1_ = (undefined1)((ushort)uStack_a6 >> 8);
    uStack_c4._1_3_ = (undefined3)uStack_a4;
    uStack_c0._1_3_ = (undefined3)(undefined4)uStack_a0;
    uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)((uint)uStack_a4 >> 0x18));
    uStack_bc._1_3_ = (undefined3)uStack_a0._4_4_;
    uStack_bc = CONCAT31(uStack_bc._1_3_,(char)((uint)(undefined4)uStack_a0 >> 0x18));
    uStack_b8 = uStack_a0._7_1_;
    uStack_b7 = (undefined7)(CONCAT44(uStack_95,CONCAT31(local_98,uStack_a0._7_1_)) >> 8);
  }
  else {
    uStack_c8 = *(undefined4 *)param_2;
    uStack_c4 = *(undefined4 *)(param_2 + 4);
    uStack_c0 = *(undefined4 *)(param_2 + 8);
    uStack_bc = *(undefined4 *)(param_2 + 0xc);
    uStack_b0 = *(undefined8 *)(param_2 + 0x18);
    uStack_b8 = (undefined1)*(undefined8 *)(param_2 + 0x10);
    uStack_b7 = (undefined7)((ulonglong)*(undefined8 *)(param_2 + 0x10) >> 8);
  }
  local_d0 = (byte *)0x1;
LAB_14026cfc4:
  FUN_14009f6b9(param_1,uVar3,&local_d0,param_1 + 0x168,
                CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x188)),*(undefined4 *)(param_1 + 0x18c));
  return;
}


