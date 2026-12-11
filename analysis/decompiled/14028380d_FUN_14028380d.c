// FUN_14028380d @ 14028380d size=321

void FUN_14028380d(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  char local_d0;
  undefined7 uStack_cf;
  undefined8 *puStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  
  uVar7 = *param_2;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  lVar6 = FUN_1400b05d6(param_2);
  if (lVar6 != 1) {
    FUN_1400f586b(&local_d0);
    if (local_d0 != -1) {
      param_1[3] = local_c0;
      param_1[4] = uStack_b8;
      param_1[1] = CONCAT71(uStack_cf,local_d0);
      param_1[2] = puStack_c8;
      uVar7 = 0;
      goto LAB_14028390f;
    }
    param_2 = puStack_c8;
  }
  local_80 = 0x8000000000000008;
  local_98 = &local_b0;
  local_b0 = 0;
  uStack_a8 = 1;
  local_a0 = 0;
  local_88 = 0x60000020;
  local_90 = &PTR_DAT_140542088;
  local_78 = uVar7;
  local_70 = uVar1;
  local_68 = uVar2;
  local_60 = uVar3;
  local_58 = param_2;
  cVar5 = FUN_1403be485();
  if (cVar5 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_f0,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  local_e8 = (undefined4)local_b0;
  uStack_e4 = local_b0._4_4_;
  uStack_e0 = (undefined4)uStack_a8;
  uStack_dc = uStack_a8._4_4_;
  local_d8 = local_a0;
  FUN_1400827b6(&local_80);
  *(undefined1 *)(param_1 + 1) = 3;
  *(ulonglong *)((longlong)param_1 + 9) = CONCAT17((undefined1)local_e8,uStack_ef);
  *(ulonglong *)((longlong)param_1 + 0x11) =
       CONCAT17((undefined1)uStack_e0,CONCAT43(uStack_e4,local_e8._1_3_));
  param_1[3] = CONCAT44(uStack_dc,uStack_e0);
  param_1[4] = local_d8;
  uVar7 = 1;
LAB_14028390f:
  *param_1 = uVar7;
  return;
}


