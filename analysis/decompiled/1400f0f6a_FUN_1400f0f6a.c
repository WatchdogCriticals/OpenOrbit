// FUN_1400f0f6a @ 1400f0f6a size=307

void FUN_1400f0f6a(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 local_d9;
  undefined7 local_d8;
  undefined4 uStack_d1;
  undefined4 uStack_cd;
  undefined4 uStack_c9;
  undefined4 uStack_c5;
  undefined1 uStack_c1;
  undefined7 uStack_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar6 = *param_2;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  FUN_1400f114b(&local_b8);
  if (local_b8 == -1) {
    local_58 = uStack_b0;
    local_80 = 0x8000000000000008;
    local_98 = 0;
    uStack_90 = 1;
    local_88 = 0;
    uStack_c5 = 0x60;
    uStack_c1 = 0;
    local_d8 = SUB87(&local_98,0);
    uStack_d1._0_1_ = (undefined1)((ulonglong)&local_98 >> 0x38);
    uStack_d1 = CONCAT31(0x542088,(undefined1)uStack_d1);
    uStack_cd = 0x140;
    uStack_c9 = 0x2000;
    local_78 = uVar6;
    local_70 = uVar1;
    local_68 = uVar2;
    local_60 = uVar3;
    cVar5 = FUN_1403be485();
    if (cVar5 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d9,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uStack_d1 = (undefined4)local_98;
    uStack_cd = local_98._4_4_;
    uStack_c9 = (undefined4)uStack_90;
    uStack_c5 = uStack_90._4_4_;
    uStack_c1 = (undefined1)local_88;
    uStack_c0 = (undefined7)((ulonglong)local_88 >> 8);
    FUN_1400827b6(&local_80);
    *(undefined1 *)(param_1 + 1) = 3;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT17((undefined1)uStack_d1,local_d8);
    *(ulonglong *)((longlong)param_1 + 0x11) =
         CONCAT17((undefined1)uStack_c9,CONCAT43(uStack_cd,uStack_d1._1_3_));
    param_1[3] = CONCAT44(uStack_c5,uStack_c9);
    param_1[4] = CONCAT71(uStack_c0,uStack_c1);
    uVar6 = 1;
  }
  else {
    param_1[3] = local_a8;
    param_1[4] = uStack_a0;
    param_1[1] = CONCAT44(uStack_b4,local_b8);
    param_1[2] = uStack_b0;
    uVar6 = 0;
  }
  *param_1 = uVar6;
  return;
}


