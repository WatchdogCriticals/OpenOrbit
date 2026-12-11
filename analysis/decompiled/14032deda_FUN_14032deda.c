// FUN_14032deda @ 14032deda size=316

void FUN_14032deda(undefined8 param_1,longlong param_2,undefined8 *param_3,longlong param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  ushort uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 local_dc;
  undefined1 local_db;
  ushort local_da;
  undefined1 local_d8 [72];
  ushort *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar4 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x30))(*(undefined8 *)(param_2 + 0x10));
  pcVar1 = (code *)param_3[4];
  uVar3 = (*(code *)param_3[5])(uVar4);
  local_da = uVar3 << 8 | uVar3 >> 8;
  local_90 = &local_da;
  local_80 = &local_dc;
  local_dc = 0xe;
  local_50 = &local_db;
  local_db = 0;
  local_88 = 2;
  local_78 = 1;
  local_70 = "tls13 ";
  local_68 = 6;
  local_60 = "finished";
  local_58 = 8;
  local_48 = 1;
  local_40 = 1;
  local_38 = 0;
  (*pcVar1)(local_d8,uVar4,&local_90,6);
  uVar2 = *(ulonglong *)(param_4 + 0x40);
  if (0x40 < uVar2) {
    FUN_14046c060(0,uVar2,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  (**(code **)(*(longlong *)(param_2 + 0x18) + 0x38))
            (param_1,*(undefined8 *)(param_2 + 0x10),local_d8,param_4,uVar2);
  lVar5 = 0;
  do {
    local_d8[lVar5] = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x40);
  if ((code *)*param_3 != (code *)0x0) {
    (*(code *)*param_3)(uVar4);
  }
  if (param_3[1] != 0) {
    FUN_140006e1f(uVar4,param_3[2]);
  }
  return;
}


