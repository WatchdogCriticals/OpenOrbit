// FUN_14002e242 @ 14002e242 size=278

void FUN_14002e242(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined *puVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 local_79;
  undefined8 local_78;
  undefined8 *local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined4 *local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *local_38;
  
  uVar1 = *param_2;
  pcVar2 = *(code **)(param_2[1] + 0x18);
  cVar4 = (*pcVar2)(uVar1,"http::Error",0xb);
  local_67 = 0;
  uVar5 = 1;
  local_70 = param_2;
  if (cVar4 == '\0') {
    puVar3 = (&PTR_DAT_140579428)[*param_1];
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar4 = (*pcVar2)(uVar1,"(",1);
      uVar5 = 1;
      if (cVar4 == '\0') {
        uVar5 = (**(code **)(puVar3 + 0x18))(param_1 + 1,param_2);
      }
    }
    else {
      cVar4 = (*pcVar2)(uVar1,"(\n",2);
      uVar5 = 1;
      if (cVar4 == '\0') {
        local_48 = *(undefined4 *)param_2;
        uStack_44 = *(undefined4 *)((longlong)param_2 + 4);
        uStack_40 = *(undefined4 *)(param_2 + 1);
        uStack_3c = *(undefined4 *)((longlong)param_2 + 0xc);
        local_38 = &local_79;
        local_79 = 1;
        local_60 = &local_48;
        local_50 = param_2[2];
        local_58 = &DAT_1404b4b88;
        cVar4 = (**(code **)(puVar3 + 0x18))(param_1 + 1);
        if (cVar4 == '\0') {
          uVar5 = (**(code **)(local_58 + 0x18))(local_60,",",2);
        }
      }
    }
  }
  local_78 = 1;
  local_68 = uVar5;
  FUN_140013b70();
  return;
}


