// FUN_140420be2 @ 140420be2 size=266

void FUN_140420be2(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 local_71;
  undefined8 local_70;
  undefined8 *local_68;
  undefined1 local_60;
  undefined1 local_5f;
  undefined4 *local_58;
  undefined *local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  
  uVar1 = *(undefined8 *)*param_1;
  uVar2 = *param_2;
  pcVar3 = *(code **)(param_2[1] + 0x18);
  cVar4 = (*pcVar3)(uVar2,"IWbemClassObject",0x10);
  local_5f = 0;
  uVar5 = 1;
  local_68 = param_2;
  if (cVar4 == '\0') {
    if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
      cVar4 = (*pcVar3)(uVar2,"(",1);
      uVar5 = 1;
      if (cVar4 == '\0') {
        uVar5 = FUN_140016cd0(uVar1,param_2);
      }
    }
    else {
      cVar4 = (*pcVar3)(uVar2,"(\n",2);
      uVar5 = 1;
      if (cVar4 == '\0') {
        local_40 = *(undefined4 *)param_2;
        uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
        uStack_38 = *(undefined4 *)(param_2 + 1);
        uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
        local_30 = &local_71;
        local_71 = 1;
        local_58 = &local_40;
        local_48 = param_2[2];
        local_50 = &DAT_1404b4b88;
        cVar4 = FUN_140016cd0(uVar1);
        if (cVar4 == '\0') {
          uVar5 = (**(code **)(local_50 + 0x18))(local_58,",",2);
        }
      }
    }
  }
  local_70 = 1;
  local_60 = uVar5;
  FUN_140013b70();
  return;
}


