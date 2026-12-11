// FUN_14032eadc @ 14032eadc size=220

void FUN_14032eadc(undefined8 param_1,undefined8 param_2,longlong param_3,ulonglong param_4,
                  undefined8 param_5,undefined8 param_6)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  ushort uVar4;
  char local_9c;
  undefined1 local_9b;
  ushort local_9a;
  ushort *local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  char *local_78;
  undefined8 local_70;
  undefined *local_68;
  ulonglong local_60;
  undefined1 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  bVar1 = (&DAT_14057ae00)[param_4 & 0xff];
  iVar2 = *(int *)(&DAT_14057ae0c + (param_4 & 0xff) * 4);
  pcVar3 = *(code **)(param_3 + 0x20);
  uVar4 = (**(code **)(param_3 + 0x28))(param_2);
  local_9a = uVar4 << 8 | uVar4 >> 8;
  local_98 = &local_9a;
  local_9c = bVar1 + 6;
  local_88 = &local_9c;
  local_58 = &local_9b;
  local_9b = (undefined1)param_6;
  local_90 = 2;
  local_80 = 1;
  local_78 = "tls13 ";
  local_70 = 6;
  local_50 = 1;
  local_48 = param_5;
  local_40 = param_6;
  local_68 = &DAT_14057ae0c + iVar2;
  local_60 = (ulonglong)bVar1;
  (*pcVar3)(param_1,param_2,&local_98,6);
  return;
}


