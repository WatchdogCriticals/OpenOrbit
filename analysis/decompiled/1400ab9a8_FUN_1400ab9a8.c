// FUN_1400ab9a8 @ 1400ab9a8 size=424

void FUN_1400ab9a8(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined6 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined2 local_140;
  undefined2 uStack_13e;
  undefined4 uStack_13c;
  undefined2 uStack_138;
  undefined6 uStack_136;
  undefined2 uStack_130;
  undefined2 uStack_12e;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined8 local_d8;
  undefined1 local_d0;
  byte local_cf;
  undefined1 local_ce [86];
  undefined8 local_78;
  undefined2 local_68;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char local_48;
  undefined3 local_47;
  undefined1 uStack_44;
  undefined3 uStack_43;
  
  if (*param_2 == -1) {
    local_d0 = (undefined1)param_2[2];
    puVar9 = (undefined8 *)(ulonglong)*(byte *)((longlong)param_2 + 9);
    local_d8 = 0xffffffffffffffff;
  }
  else {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    lVar3 = param_3[2];
    piVar8 = param_2;
    puVar9 = &local_d8;
    for (lVar6 = 0xe; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar9 = *(undefined8 *)piVar8;
      piVar8 = piVar8 + 2;
      puVar9 = puVar9 + 1;
    }
    FUN_14002dca9(&local_140,uVar1,uVar2);
    uVar1 = uStack_128;
    uVar4 = uStack_136;
    if (CONCAT22(uStack_13e,local_140) == 1) {
      FUN_14003022b(param_2);
      FUN_1400302cb(local_78);
      local_d8 = 0xffffffffffffffff;
      local_d0 = 4;
    }
    else {
      lVar6 = CONCAT62(uStack_136,uStack_138);
      puVar9 = (undefined8 *)CONCAT44(uStack_12c,CONCAT22(uStack_12e,uStack_130));
      uVar2 = CONCAT44(uStack_11c,local_120);
      FUN_14003037b(&local_140,*(undefined8 *)(lVar3 + 8),*(undefined8 *)(lVar3 + 0x10));
      if ((char)local_120 == '\x02') {
        uVar7 = 5;
        if (lVar6 != 0) {
          (**(code **)(lVar6 + 0x20))(uVar2,puVar9,uVar1);
        }
      }
      else {
        uStack_54 = uStack_12c;
        uStack_50 = (undefined4)uStack_128;
        uStack_4c = uStack_128._4_4_;
        local_47 = (undefined3)((uint)local_120 >> 8);
        uStack_44 = (undefined1)uStack_11c;
        uStack_43 = (undefined3)((uint)uStack_11c >> 8);
        local_68 = local_140;
        local_48 = (char)local_120;
        uStack_13e = (undefined2)uVar4;
        uStack_13c = (undefined4)((uint6)uVar4 >> 0x10);
        uStack_136 = (undefined6)((ulonglong)puVar9 >> 0x10);
        uStack_130 = (undefined2)uVar1;
        uStack_12e = (undefined2)((ulonglong)uVar1 >> 0x10);
        uStack_12c = (undefined4)((ulonglong)uVar1 >> 0x20);
        cVar5 = FUN_140030bb8(&local_d8);
        uVar7 = 6;
        if (cVar5 != '\x02') {
          puVar9 = (undefined8 *)(ulonglong)local_cf;
          FUN_140469a10(&local_140,local_ce,0x66);
          goto LAB_1400abaf3;
        }
      }
      FUN_14003022b(&local_d8);
      FUN_1400302cb(local_78);
      local_d8 = 0xffffffffffffffff;
      local_d0 = uVar7;
    }
  }
LAB_1400abaf3:
  *param_1 = local_d8;
  *(undefined1 *)(param_1 + 1) = local_d0;
  *(char *)((longlong)param_1 + 9) = (char)puVar9;
  FUN_140469a10((longlong)param_1 + 10,&local_140,0x66);
  return;
}


