// FUN_140267eb5 @ 140267eb5 size=242

void FUN_140267eb5(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  lVar1 = param_3[2];
  if (lVar1 < 0) {
    uVar3 = 0;
LAB_140267ecd:
    FUN_14046a627(uVar3,lVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar3 = param_3[1];
  if (lVar1 == 0) {
    local_40 = 1;
    local_48 = 0;
  }
  else {
    local_40 = FUN_140361f10(0,lVar1);
    if (local_40 == 0) {
      uVar3 = 1;
      goto LAB_140267ecd;
    }
    FUN_140469a10(local_40,uVar3,lVar1);
    local_48 = lVar1;
  }
  local_38 = lVar1;
  FUN_1400befc1(&local_60);
  FUN_1400011d8(*param_3,uVar3,1,1);
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x90),*(undefined8 *)(param_2 + 0x98),1,1);
  *(undefined8 *)(param_2 + 0xa0) = local_50;
  *(undefined4 *)(param_2 + 0x90) = local_60;
  *(undefined4 *)(param_2 + 0x94) = uStack_5c;
  *(undefined4 *)(param_2 + 0x98) = uStack_58;
  *(undefined4 *)(param_2 + 0x9c) = uStack_54;
  FUN_140469a10(param_1,param_2,0xb0);
  return;
}


