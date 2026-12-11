// FUN_1403f8ac2 @ 1403f8ac2 size=182

undefined8 FUN_1403f8ac2(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *local_40;
  char local_38;
  undefined1 local_37;
  longlong local_30;
  
  lVar2 = *param_1;
  lVar3 = param_1[1];
  local_38 = (**(code **)(param_2[1] + 0x18))(*param_2,"[",1);
  local_37 = 0;
  local_40 = param_2;
  if (lVar3 != 0) {
    lVar3 = lVar3 * 0x410;
    do {
      local_30 = lVar2;
      FUN_140015640(&local_40,&local_30,FUN_1403f7155);
      lVar3 = lVar3 + -0x410;
      lVar2 = lVar2 + 0x410;
    } while (lVar3 != 0);
  }
  uVar1 = 1;
  if (local_38 == '\0') {
    uVar1 = (**(code **)(local_40[1] + 0x18))(*local_40,"]",1);
  }
  return uVar1;
}


