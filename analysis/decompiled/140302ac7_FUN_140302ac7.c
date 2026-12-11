// FUN_140302ac7 @ 140302ac7 size=177

undefined8 FUN_140302ac7(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *local_40;
  char local_38;
  undefined1 local_37;
  longlong local_30;
  
  lVar2 = *(longlong *)(*param_1 + 8);
  lVar3 = *(longlong *)(*param_1 + 0x10);
  local_38 = (**(code **)(param_2[1] + 0x18))(*param_2,"[",1);
  local_37 = 0;
  local_40 = param_2;
  if (lVar3 != 0) {
    lVar3 = lVar3 << 5;
    do {
      local_30 = lVar2;
      FUN_140015640(&local_40,&local_30,FUN_140302b78);
      lVar3 = lVar3 + -0x20;
      lVar2 = lVar2 + 0x20;
    } while (lVar3 != 0);
  }
  uVar1 = 1;
  if (local_38 == '\0') {
    uVar1 = (**(code **)(local_40[1] + 0x18))(*local_40,"]",1);
  }
  return uVar1;
}


