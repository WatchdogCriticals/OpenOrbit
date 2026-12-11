// FUN_140278b00 @ 140278b00 size=454

undefined8 FUN_140278b00(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iStack_14c;
  undefined2 uStack_148;
  undefined2 uStack_146;
  int iStack_144;
  undefined2 uStack_140;
  undefined2 uStack_13e;
  undefined2 uStack_13c;
  undefined2 uStack_13a;
  undefined2 uStack_138;
  undefined2 uStack_136;
  undefined2 uStack_134;
  undefined2 uStack_132;
  undefined2 uStack_130;
  undefined2 uStack_12e;
  int iStack_12c;
  undefined8 local_128;
  undefined8 local_120;
  int local_118;
  undefined2 uStack_114;
  undefined2 uStack_112;
  undefined6 uStack_110;
  undefined2 uStack_10a;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined2 uStack_102;
  undefined4 uStack_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined6 uStack_f8;
  undefined8 local_f0;
  undefined1 local_e8;
  longlong local_e0;
  undefined1 local_d8 [176];
  
  local_e0 = param_2;
  FUN_140469a10(local_d8,param_3,0xb0);
  local_128 = FUN_1400490af();
  iVar3 = local_118;
  uStack_112 = 0x6b30;
  uStack_110 = 0x14057;
  uStack_10a = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_102 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_fa = 0;
  uStack_f8 = 0;
  iStack_14c = (int)(CONCAT24(uStack_114,local_118) >> 0x10);
  uStack_148 = 0x6b30;
  uStack_146 = 0x4057;
  iStack_144 = 1;
  uStack_140 = 0;
  uStack_13e = 0;
  uStack_13c = 0;
  uStack_13a = 0;
  uStack_138 = 0;
  uStack_136 = 0;
  uStack_134 = 0;
  uStack_132 = 0;
  uStack_130 = 0;
  uStack_12e = 0;
  iStack_12c = 0;
  local_120 = param_3;
  FUN_140193de0(&local_118,*(longlong *)(*(longlong *)(param_2 + 0x88) + 0x14b8) + 0x10);
  if (local_118 == 1) {
    local_f0 = CONCAT26(uStack_10a,uStack_110);
    local_e8 = (undefined1)uStack_108;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_f0,&PTR_LAB_14053e8e8,
                  &PTR_s____cargo_registry_src_index_crat_1404e5b30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar2 = CONCAT26(uStack_10a,uStack_110);
  uVar8 = CONCAT71((int7)((ulonglong)&local_118 >> 8),(undefined1)uStack_108);
  cVar4 = FUN_140082af7(lVar2 + 8,&DAT_1404e60c0);
  if (cVar4 == '\0') {
    piVar5 = (int *)FUN_140361f10(0,0x38);
    if (piVar5 == (int *)0x0) {
      FUN_14046a644(8,0x38);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(undefined8 *)(piVar5 + 0xc) = local_120;
    piVar5[8] = CONCAT22(uStack_12e,uStack_130);
    piVar5[9] = iStack_12c;
    piVar5[10] = (int)local_128;
    piVar5[0xb] = local_128._4_4_;
    piVar5[4] = CONCAT22(uStack_13e,uStack_140);
    piVar5[5] = CONCAT22(uStack_13a,uStack_13c);
    piVar5[6] = CONCAT22(uStack_136,uStack_138);
    piVar5[7] = CONCAT22(uStack_132,uStack_134);
    *piVar5 = iVar3 << 0x10;
    piVar5[1] = iStack_14c;
    piVar5[2] = CONCAT22(uStack_146,uStack_148);
    piVar5[3] = iStack_144;
    puVar7 = &DAT_1404e60c0;
    lVar6 = FUN_140082ba0(lVar2 + 8,&DAT_1404e60c0,piVar5,&PTR_LAB_1404e5e68);
    if (lVar6 != 0) {
      if ((code *)*puVar7 != (code *)0x0) {
        (*(code *)*puVar7)(lVar6);
      }
      if (puVar7[1] != 0) {
        FUN_140006e1f(lVar6,puVar7[2]);
      }
    }
    FUN_1400246e3(lVar2,uVar8 & 0xffffffff);
  }
  else {
    FUN_1400246e3(lVar2,uVar8 & 0xffffffff);
    FUN_140278cc6(&uStack_148);
  }
  FUN_14008415a(local_d8);
  return 0;
}


