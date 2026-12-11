// FUN_140035520 @ 140035520 size=602

void FUN_140035520(ulonglong *param_1,undefined8 *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined1 local_79;
  ulonglong *local_78;
  undefined *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  ulonglong *local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  
  switch(*param_1 ^ 0x8000000000000000) {
  case 0:
    uVar5 = *param_2;
    lVar4 = param_2[1];
    pcVar6 = "Init";
    uVar7 = 4;
    break;
  default:
    uVar5 = *param_2;
    pcVar1 = *(code **)(param_2[1] + 0x18);
    cVar2 = (*pcVar1)(uVar5,"Body",4);
    local_4f = 0;
    uVar3 = 1;
    local_58 = param_2;
    if (cVar2 == '\0') {
      if ((*(byte *)((longlong)param_2 + 0x12) & 0x80) == 0) {
        cVar2 = (*pcVar1)(uVar5,"(",1);
        uVar3 = 1;
        if (cVar2 == '\0') {
          local_78 = param_1 + 3;
          uVar3 = FUN_140016080(param_2,"Encoder",7,"kind/rus",4,param_1,FUN_140035782,"is_last",7,
                                &local_78,&LAB_14003577a);
        }
      }
      else {
        cVar2 = (*pcVar1)(uVar5,"(\n",2);
        uVar3 = 1;
        if (cVar2 == '\0') {
          local_30 = &local_79;
          local_79 = 1;
          local_40 = *(undefined4 *)param_2;
          uStack_3c = *(undefined4 *)((longlong)param_2 + 4);
          uStack_38 = *(undefined4 *)(param_2 + 1);
          uStack_34 = *(undefined4 *)((longlong)param_2 + 0xc);
          local_78 = (ulonglong *)&local_40;
          local_68 = param_2[2];
          local_70 = &DAT_1404b4b88;
          local_48 = param_1 + 3;
          cVar2 = FUN_140016080(&local_78,"Encoder",7,"kind/rus",4,param_1,FUN_140035782,"is_last",7
                                ,&local_48,&LAB_14003577a);
          if (cVar2 == '\0') {
            uVar3 = (**(code **)(local_70 + 0x18))(local_78,",",2);
          }
        }
      }
    }
    local_60 = 1;
    local_50 = uVar3;
    FUN_140013b70();
    return;
  case 2:
    uVar5 = *param_2;
    lVar4 = param_2[1];
    pcVar6 = "KeepAlive";
    uVar7 = 9;
    break;
  case 3:
    uVar5 = *param_2;
    lVar4 = param_2[1];
    pcVar6 = "Closed";
    uVar7 = 6;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400355ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar4 + 0x18))(uVar5,pcVar6,uVar7);
  return;
}


