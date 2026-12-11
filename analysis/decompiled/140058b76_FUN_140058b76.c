// FUN_140058b76 @ 140058b76 size=123

void FUN_140058b76(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  uVar1 = param_3[1];
  if (*(char *)(param_5 + 1) == -1) {
    local_30 = 0xfffffffffffffffd;
  }
  else {
    local_20 = *(undefined4 *)(param_5 + 1);
    local_28 = *param_5;
    local_30 = 0xfffffffffffffffe;
  }
  FUN_140058849(param_1,param_2,uVar1,param_3[2],param_4,&local_30);
  FUN_1400011d8(*param_3,uVar1,1,1);
  return;
}


