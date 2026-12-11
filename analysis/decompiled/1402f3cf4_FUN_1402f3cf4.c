// FUN_1402f3cf4 @ 1402f3cf4 size=109

void FUN_1402f3cf4(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(*param_2 + 0x59) != '@') {
    FUN_14046c450(0x40,*(char *)(*param_2 + 0x59),&PTR_s____cargo_registry_src_index_crat_14054dca8)
    ;
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_58 = (undefined4)param_2[1];
  uStack_54 = *(undefined4 *)((longlong)param_2 + 0xc);
  uStack_50 = (undefined4)param_2[2];
  uStack_4c = *(undefined4 *)((longlong)param_2 + 0x14);
  local_48 = (undefined4)param_2[3];
  uStack_44 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uStack_40 = (undefined4)param_2[4];
  uStack_3c = *(undefined4 *)((longlong)param_2 + 0x24);
  local_38 = (undefined4)param_2[5];
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x2c);
  uStack_30 = (undefined4)param_2[6];
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x34);
  local_28 = (undefined4)param_2[7];
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x3c);
  uStack_20 = (undefined4)param_2[8];
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0x44);
  FUN_14045ee0c(&local_58);
  param_1[2] = CONCAT44(uStack_44,local_48);
  param_1[3] = CONCAT44(uStack_3c,uStack_40);
  *param_1 = CONCAT44(uStack_54,local_58);
  param_1[1] = CONCAT44(uStack_4c,uStack_50);
  return;
}


