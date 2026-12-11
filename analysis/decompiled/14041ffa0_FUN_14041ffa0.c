// FUN_14041ffa0 @ 14041ffa0 size=191

undefined4 FUN_14041ffa0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int local_54;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  int *local_38;
  code *local_30;
  int *local_28;
  code *local_20;
  
  iVar1 = *(int *)(param_1 + 1);
  FUN_14041f888(&local_50,*param_1,iVar1);
  local_54 = 0;
  if (iVar1 != 0x535f4f4b) {
    local_54 = iVar1;
  }
  if (local_40 == 0) {
    local_38 = &local_54;
    local_30 = FUN_14041fe38;
    uVar3 = *param_2;
    uVar4 = param_2[1];
    puVar5 = &DAT_140574e6c;
  }
  else {
    local_28 = &local_54;
    local_30 = (code *)&DAT_1400058a5;
    local_20 = FUN_14041fe38;
    uVar3 = *param_2;
    uVar4 = param_2[1];
    puVar5 = &DAT_140574af0;
    local_38 = (int *)&local_50;
  }
  uVar2 = FUN_1400131a0(uVar3,uVar4,puVar5);
  FUN_1400011d8(local_50,local_48,1,1);
  return uVar2;
}


