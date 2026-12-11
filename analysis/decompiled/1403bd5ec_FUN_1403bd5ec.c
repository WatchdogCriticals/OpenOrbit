// FUN_1403bd5ec @ 1403bd5ec size=294

void FUN_1403bd5ec(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined8 *local_38;
  undefined1 local_30;
  undefined1 local_2f;
  uint local_24;
  undefined *local_20;
  ulonglong local_18;
  
  uVar2 = *(uint *)*param_1;
  local_30 = (**(code **)(param_2[1] + 0x18))(*param_2,"Error",5);
  local_2f = 0;
  local_38 = param_2;
  if (uVar2 < 0x80000001) {
    uVar1 = uVar2 - 0x10000;
    if (uVar1 < 3) {
      local_18 = (ulonglong)(byte)(&DAT_14057af10)[uVar1];
      local_20 = &DAT_14057af14 + *(int *)(&DAT_14057af14 + (ulonglong)uVar1 * 4);
      local_24 = uVar2;
      FUN_140014a80(&local_38,"internal_code",0xd,&local_24,&LAB_140023180);
      puVar5 = &LAB_140005d77;
      pcVar3 = "description";
      uVar4 = 0xb;
    }
    else {
      local_20 = (undefined *)CONCAT44(local_20._4_4_,uVar2);
      puVar5 = &LAB_140023180;
      pcVar3 = "unknown_code";
      uVar4 = 0xc;
    }
  }
  else {
    local_20 = (undefined *)CONCAT44(local_20._4_4_,-uVar2);
    puVar5 = &LAB_140023180;
    pcVar3 = "os_error";
    uVar4 = 8;
  }
  FUN_140014a80(&local_38,pcVar3,uVar4,&local_20,puVar5);
  FUN_140014c10(&local_38);
  return;
}


