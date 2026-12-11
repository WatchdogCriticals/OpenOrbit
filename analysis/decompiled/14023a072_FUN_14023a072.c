// FUN_14023a072 @ 14023a072 size=252

void FUN_14023a072(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined8 uVar6;
  undefined1 local_b8;
  undefined7 uStack_b7;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined **local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  
  if (*param_2 == -1) {
    lVar2 = param_2[1];
    lVar3 = param_2[2];
    lVar4 = param_2[4];
    param_1[3] = param_2[3];
    param_1[4] = lVar4;
    param_1[1] = lVar2;
    param_1[2] = lVar3;
    uVar6 = 0;
  }
  else {
    local_38 = param_2[6];
    local_68 = (undefined4)*param_2;
    uStack_64 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_60 = (undefined4)param_2[1];
    uStack_5c = *(undefined4 *)((longlong)param_2 + 0xc);
    local_58 = (undefined4)param_2[2];
    uStack_54 = *(undefined4 *)((longlong)param_2 + 0x14);
    uStack_50 = (undefined4)param_2[3];
    uStack_4c = *(undefined4 *)((longlong)param_2 + 0x1c);
    local_48 = (undefined4)param_2[4];
    uStack_44 = *(undefined4 *)((longlong)param_2 + 0x24);
    uStack_40 = (undefined4)param_2[5];
    uStack_3c = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_80 = &local_98;
    local_98 = 0;
    uStack_90 = 1;
    local_88 = 0;
    local_70 = 0x60000020;
    local_78 = &PTR_DAT_140542088;
    cVar5 = FUN_1403be485();
    if (cVar5 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_b8,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    local_b0 = (undefined4)local_98;
    uStack_ac = local_98._4_4_;
    uStack_a8 = (undefined4)uStack_90;
    uStack_a4 = uStack_90._4_4_;
    local_a0 = local_88;
    FUN_1400827b6(param_2);
    *(undefined1 *)(param_1 + 1) = 3;
    *(ulonglong *)((longlong)param_1 + 9) = CONCAT17((undefined1)local_b0,uStack_b7);
    *(ulonglong *)((longlong)param_1 + 0x11) =
         CONCAT17((undefined1)uStack_a8,CONCAT43(uStack_ac,local_b0._1_3_));
    param_1[3] = CONCAT44(uStack_a4,uStack_a8);
    param_1[4] = local_a0;
    uVar6 = 1;
  }
  *param_1 = uVar6;
  return;
}


