// FUN_14032e3c4 @ 14032e3c4 size=746

void FUN_14032e3c4(undefined1 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,longlong param_7,undefined8 param_8)

{
  code *pcVar1;
  ulonglong uVar2;
  char cVar3;
  ushort uVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  char local_14c;
  undefined1 local_14b;
  ushort local_14a;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130 [9];
  undefined1 local_e8 [64];
  ulonglong local_a8;
  ushort *local_a0;
  undefined8 local_98;
  char *local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 local_78;
  char *local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined8 local_58;
  undefined1 *local_50;
  ulonglong local_48;
  
  lVar7 = *param_2;
  param_2 = param_2 + 0x13;
  local_138 = param_4;
  (**(code **)(*(longlong *)(lVar7 + 0x38) + 0x20))(local_e8,*(undefined8 *)(lVar7 + 0x30),1,0);
  uVar5 = (**(code **)(*(longlong *)(lVar7 + 0x18) + 0x30))(*(undefined8 *)(lVar7 + 0x10));
  uVar2 = local_a8;
  if (local_a8 < 0x41) {
    pcVar1 = (code *)param_2[4];
    local_148 = param_1;
    local_140 = param_3;
    uVar4 = (*(code *)param_2[5])(uVar5);
    local_14a = uVar4 << 8 | uVar4 >> 8;
    local_a0 = &local_14a;
    local_14c = (char)param_6 + '\x06';
    local_90 = &local_14c;
    local_60 = &local_14b;
    local_14b = (undefined1)uVar2;
    local_98 = 2;
    local_88 = 1;
    local_80 = "tls13 ";
    local_78 = 6;
    local_70 = (char *)param_5;
    local_68 = param_6;
    local_58 = 1;
    local_48 = uVar2;
    local_50 = local_e8;
    (*pcVar1)(local_130,uVar5,&local_a0,6);
    if ((code *)*param_2 != (code *)0x0) {
      (*(code *)*param_2)(uVar5);
    }
    if (param_2[1] != 0) {
      FUN_140006e1f(uVar5,param_2[2]);
    }
    if (param_7 == 0) {
      param_7 = 1;
      param_8 = 0;
    }
    (**(code **)(*(longlong *)(lVar7 + 0x38) + 0x20))
              (local_e8,*(undefined8 *)(lVar7 + 0x30),param_7,param_8);
    puVar8 = local_130;
    uVar5 = (**(code **)(*(longlong *)(lVar7 + 0x18) + 0x30))(*(undefined8 *)(lVar7 + 0x10));
    if (local_a8 < 0x41) {
      local_14a = (ushort)local_138 << 8 | (ushort)local_138 >> 8;
      local_14c = '\x0e';
      local_14b = (undefined1)local_a8;
      local_a0 = &local_14a;
      local_98 = 2;
      local_90 = &local_14c;
      local_88 = 1;
      local_80 = "tls13 ";
      local_78 = 6;
      local_70 = 
      "exporterres binderc e trafficc hs traffics hs trafficc ap traffics ap trafficexp master";
      local_68 = 8;
      local_60 = &local_14b;
      local_58 = 1;
      local_48 = local_a8;
      local_50 = local_e8;
      cVar3 = (*(code *)puVar8[3])(uVar5,&local_a0,6,local_140,local_138);
      if (cVar3 == '\0') {
        *local_148 = 0xff;
      }
      else {
        pcVar6 = (char *)FUN_140361f10(0,0x12);
        if (pcVar6 == (char *)0x0) {
          FUN_14046a627(1,0x12);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        builtin_strncpy(pcVar6,"exporting too much",0x12);
        *local_148 = 0xd;
        *(undefined8 *)(local_148 + 8) = 0x12;
        *(char **)(local_148 + 0x10) = pcVar6;
        *(undefined8 *)(local_148 + 0x18) = 0x12;
      }
      if ((code *)*puVar8 != (code *)0x0) {
        (*(code *)*puVar8)(uVar5);
      }
      if (puVar8[1] != 0) {
        FUN_140006e1f(uVar5,puVar8[2]);
      }
      lVar7 = 0;
      do {
        *(undefined1 *)((longlong)local_130 + lVar7) = 0;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x40);
      return;
    }
  }
  FUN_14046c060(0,local_a8,0x40,&PTR_s____cargo_registry_src_index_crat_140555a18);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


