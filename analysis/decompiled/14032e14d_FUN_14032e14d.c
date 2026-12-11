// FUN_14032e14d @ 14032e14d size=265

void FUN_14032e14d(longlong *param_1,longlong *param_2,char param_3)

{
  code *pcVar1;
  ushort uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined1 local_8c;
  undefined1 local_8b;
  ushort local_8a;
  ushort *local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined1 *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  plVar6 = param_2 + 1;
  if (param_3 != '\0') {
    plVar6 = param_2 + 10;
  }
  plVar5 = plVar6;
  uVar3 = (**(code **)(*(longlong *)(*param_2 + 0x18) + 0x30))(*(undefined8 *)(*param_2 + 0x10));
  pcVar1 = (code *)plVar5[4];
  uVar2 = (*(code *)plVar5[5])(uVar3);
  local_8a = uVar2 << 8 | uVar2 >> 8;
  local_88 = &local_8a;
  local_78 = &local_8c;
  local_8c = 0x11;
  local_48 = &local_8b;
  local_8b = 0;
  local_80 = 2;
  local_70 = 1;
  local_68 = "tls13 ";
  local_60 = 6;
  local_58 = "traffic upd";
  local_50 = 0xb;
  local_40 = 1;
  local_38 = 1;
  local_30 = 0;
  (*pcVar1)(param_1,uVar3,&local_88,6);
  if ((code *)*plVar5 != (code *)0x0) {
    (*(code *)*plVar5)(uVar3);
  }
  if (plVar5[1] != 0) {
    FUN_140006e1f(uVar3,plVar5[2]);
  }
  lVar4 = 0;
  do {
    *(undefined1 *)((longlong)plVar6 + lVar4) = 0;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x40);
  for (lVar4 = 9; lVar4 != 0; lVar4 = lVar4 + -1) {
    *plVar6 = *param_1;
    param_1 = param_1 + 1;
    plVar6 = plVar6 + 1;
  }
  return;
}


