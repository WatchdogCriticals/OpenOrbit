// FUN_1400a5254 @ 1400a5254 size=384

void FUN_1400a5254(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  longlong lVar6;
  undefined1 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined2 local_140;
  undefined8 local_13e;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  char local_120;
  undefined8 local_d8;
  undefined1 local_d0;
  byte local_cf;
  undefined1 local_ce [86];
  undefined8 local_78;
  undefined2 local_68;
  undefined8 local_66;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char local_48;
  
  if (*param_2 == -1) {
    uVar7 = (undefined1)param_2[2];
    puVar8 = (undefined8 *)(ulonglong)*(byte *)((longlong)param_2 + 9);
    uVar9 = 0xffffffffffffffff;
    if (param_3[2] != 0) {
      (**(code **)(param_3[2] + 0x20))(param_3[5],param_3[3],param_3[4]);
    }
  }
  else {
    uVar9 = *param_3;
    uVar1 = param_3[1];
    puVar8 = &local_d8;
    for (lVar6 = 0xe; lVar6 != 0; lVar6 = lVar6 + -1) {
      *puVar8 = *(undefined8 *)param_2;
      param_2 = param_2 + 2;
      puVar8 = puVar8 + 1;
    }
    lVar6 = param_3[2];
    uVar2 = param_3[3];
    uVar3 = param_3[4];
    uVar4 = param_3[5];
    FUN_14003037b(&local_140,uVar9,uVar1);
    if (local_120 == '\x02') {
      uVar7 = 5;
      if (lVar6 != 0) {
        (**(code **)(lVar6 + 0x20))(uVar4,uVar2,uVar3);
      }
    }
    else {
      local_66 = local_13e;
      uStack_54 = uStack_12c;
      uStack_50 = uStack_128;
      uStack_4c = uStack_124;
      local_68 = local_140;
      local_48 = local_120;
      cVar5 = FUN_140030bb8(&local_d8,param_3 + 2);
      uVar7 = 6;
      if (cVar5 != '\x02') {
        puVar8 = (undefined8 *)(ulonglong)local_cf;
        FUN_140469a10(&local_140,local_ce,0x66);
        uVar9 = local_d8;
        uVar7 = local_d0;
        goto LAB_1400a539d;
      }
    }
    puVar8 = &local_d8;
    FUN_14003022b(puVar8);
    FUN_1400302cb(local_78);
    uVar9 = 0xffffffffffffffff;
  }
LAB_1400a539d:
  *param_1 = uVar9;
  *(undefined1 *)(param_1 + 1) = uVar7;
  *(char *)((longlong)param_1 + 9) = (char)puVar8;
  FUN_140469a10((longlong)param_1 + 10,&local_140,0x66);
  return;
}


