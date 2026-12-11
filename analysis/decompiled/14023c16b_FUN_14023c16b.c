// FUN_14023c16b @ 14023c16b size=404

void FUN_14023c16b(undefined1 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  ulonglong uVar7;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  undefined8 *local_60;
  undefined **local_58;
  undefined8 local_50;
  
  uVar1 = *(undefined8 *)param_2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  uVar7 = FUN_1400b05d6(param_2);
  if ((uVar7 & 1) == 0) {
    if (*param_2 == '\x02') {
      if (*(longlong *)(param_2 + 8) == 0) {
        local_90 = *(longlong *)(param_2 + 0x10);
LAB_14023c27a:
        *(longlong *)(param_1 + 8) = local_90;
        *param_1 = 0xff;
        return;
      }
      if ((int)*(longlong *)(param_2 + 8) == 1) {
        local_90 = *(longlong *)(param_2 + 0x10);
        if (-1 < local_90) goto LAB_14023c27a;
        local_98 = CONCAT71(local_98._1_7_,2);
        param_2 = (char *)FUN_14047ddfa(&local_98,&local_d0,&DAT_1404efd98);
      }
      else {
        local_90 = *(longlong *)(param_2 + 0x10);
        local_98 = CONCAT71(local_98._1_7_,3);
        param_2 = (char *)FUN_14047d48c(&local_98,&local_d0,&DAT_1404efd98);
      }
    }
    else {
      param_2 = (char *)FUN_14047d3ed(param_2,&local_d0,&DAT_1404efd98);
    }
  }
  local_98 = 0x8000000000000008;
  local_60 = &local_b0;
  local_b0 = 0;
  uStack_a8 = 1;
  local_a0 = 0;
  local_50 = 0x60000020;
  local_58 = &PTR_DAT_140542088;
  local_90 = uVar1;
  local_88 = uVar2;
  local_80 = uVar3;
  local_78 = uVar4;
  local_70 = param_2;
  cVar6 = FUN_1403be485();
  if (cVar6 != '\0') {
    FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d0,
                  &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_c8 = (undefined4)local_b0;
  uStack_c4 = local_b0._4_4_;
  uStack_c0 = (undefined4)uStack_a8;
  uStack_bc = uStack_a8._4_4_;
  local_b8 = local_a0;
  FUN_1400827b6(&local_98);
  *param_1 = 3;
  *(ulonglong *)(param_1 + 1) = CONCAT17((undefined1)local_c8,uStack_cf);
  *(ulonglong *)(param_1 + 9) = CONCAT17((undefined1)uStack_c0,CONCAT43(uStack_c4,local_c8._1_3_));
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_bc,uStack_c0);
  *(undefined8 *)(param_1 + 0x18) = local_b8;
  return;
}


