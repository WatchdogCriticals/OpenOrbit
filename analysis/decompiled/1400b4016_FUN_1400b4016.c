// FUN_1400b4016 @ 1400b4016 size=300

void FUN_1400b4016(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  undefined1 local_d1;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined7 local_b8;
  undefined4 uStack_b1;
  undefined4 uStack_ad;
  undefined4 uStack_a9;
  undefined4 uStack_a5;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  FUN_1400b66a9(&local_d0);
  if (local_d0 == -1) {
    local_58 = uStack_c8;
    local_80 = 0x8000000000000008;
    local_98 = 0;
    uStack_90 = 1;
    local_88 = 0;
    uStack_a5 = 0x60;
    uStack_a1 = 0;
    local_b8 = SUB87(&local_98,0);
    uStack_b1._0_1_ = (undefined1)((ulonglong)&local_98 >> 0x38);
    uStack_b1 = CONCAT31(0x542088,(undefined1)uStack_b1);
    uStack_ad = 0x140;
    uStack_a9 = 0x2000;
    local_78 = uVar1;
    local_70 = uVar2;
    local_68 = uVar3;
    local_60 = uVar4;
    cVar6 = FUN_1403be485();
    if (cVar6 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d1,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    uStack_b1 = (undefined4)local_98;
    uStack_ad = local_98._4_4_;
    uStack_a9 = (undefined4)uStack_90;
    uStack_a5 = uStack_90._4_4_;
    uStack_a1 = (undefined1)local_88;
    uStack_a0 = (undefined7)((ulonglong)local_88 >> 8);
    FUN_1400827b6(&local_80);
    *param_1 = 3;
    *(ulonglong *)(param_1 + 1) = CONCAT17((undefined1)uStack_b1,local_b8);
    *(ulonglong *)(param_1 + 9) =
         CONCAT17((undefined1)uStack_a9,CONCAT43(uStack_ad,uStack_b1._1_3_));
    *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_a5,uStack_a9);
    *(ulonglong *)(param_1 + 0x18) = CONCAT71(uStack_a0,uStack_a1);
  }
  else {
    *(undefined8 *)(param_1 + 0x18) = local_c0;
    *(longlong *)(param_1 + 8) = local_d0;
    *(undefined8 *)(param_1 + 0x10) = uStack_c8;
    *param_1 = 0xff;
  }
  return;
}


