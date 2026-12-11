// FUN_14001fd00 @ 14001fd00 size=514

void FUN_14001fd00(undefined8 **param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 ***local_a8;
  undefined1 *local_a0;
  undefined8 ****local_98;
  code *local_90;
  longlong **local_88;
  code *local_80;
  longlong **local_68;
  undefined1 *local_60;
  int *local_58;
  code *local_50;
  undefined2 *local_48;
  code *local_40;
  longlong ***local_38;
  ulonglong local_30;
  ulonglong local_28;
  undefined8 **local_20;
  undefined1 local_17;
  undefined2 local_16;
  int local_14;
  
  if ((*(byte *)((longlong)param_2 + 0x13) & 0x18) == 0) {
    if (*(int *)((longlong)param_1 + 0x14) == 0) {
      local_38 = (longlong ***)CONCAT62(local_38._2_6_,*(undefined2 *)(param_1 + 3));
      local_90 = FUN_14001fb70;
      uVar3 = *param_2;
      uVar4 = param_2[1];
      puVar5 = &DAT_1404bab68;
    }
    else {
      local_38 = (longlong ***)CONCAT44(local_38._4_4_,*(int *)((longlong)param_1 + 0x14));
      local_20 = (undefined8 **)CONCAT62(local_20._2_6_,*(undefined2 *)(param_1 + 3));
      local_90 = FUN_140016d90;
      local_88 = (longlong **)&local_20;
      local_80 = FUN_14001fb70;
      uVar3 = *param_2;
      uVar4 = param_2[1];
      puVar5 = &DAT_1404bab70;
    }
    local_98 = &local_38;
    local_a0 = &LAB_14001f210;
    local_a8 = &local_68;
    local_68 = param_1;
    FUN_1400131a0(uVar3,uVar4,puVar5,&local_a8);
  }
  else {
    local_38 = (longlong ***)&local_a8;
    local_30 = 0x3a;
    local_28 = 0;
    if (*(int *)((longlong)param_1 + 0x14) == 0) {
      local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(param_1 + 3));
      local_50 = FUN_14001fb70;
      puVar5 = &DAT_1404bab68;
    }
    else {
      local_16 = *(undefined2 *)(param_1 + 3);
      local_50 = FUN_140016d90;
      local_48 = &local_16;
      local_40 = FUN_14001fb70;
      puVar5 = &DAT_1404bab70;
      local_14 = *(int *)((longlong)param_1 + 0x14);
    }
    local_58 = &local_14;
    local_60 = &LAB_14001f210;
    local_68 = (longlong **)&local_20;
    local_20 = param_1;
    cVar2 = FUN_1400131a0(&local_38,&DAT_1404baa20,puVar5,&local_68);
    if (cVar2 != '\0') {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_17,&DAT_1404b49d8,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bab80);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (local_30 < local_28) {
      FUN_14046c060(0,local_28,local_30,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404bab18);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_140013360(param_2,local_38);
  }
  return;
}


