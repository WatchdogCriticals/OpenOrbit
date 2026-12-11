// FUN_14041fed3 @ 14041fed3 size=205

undefined4 FUN_14041fed3(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_44;
  undefined8 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_30;
  undefined8 local_28;
  
  local_38 = (**(code **)(param_2[1] + 0x18))(*param_2,"Error",5);
  local_37 = 0;
  iVar1 = *(int *)(param_1 + 1);
  local_44 = 0;
  if (iVar1 != 0x535f4f4b) {
    local_44 = iVar1;
  }
  local_40 = param_2;
  FUN_140014a80(&local_40,&DAT_140574ae5,4,&local_44,FUN_14041fe68);
  FUN_14041f888(&local_30,*param_1,iVar1);
  FUN_140014a80(&local_40,&DAT_140574ae9,7,&local_30,&LAB_140004f38);
  uVar2 = FUN_140014c10(&local_40);
  FUN_1400011d8(local_30,local_28,1,1);
  return uVar2;
}


