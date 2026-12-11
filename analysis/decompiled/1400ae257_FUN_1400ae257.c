// FUN_1400ae257 @ 1400ae257 size=213

void FUN_1400ae257(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  longlong local_30;
  longlong local_28;
  undefined8 local_20;
  
  FUN_140029564(&local_48);
  local_28 = FUN_140361f10(0,0x80);
  if (local_28 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_30 = 0x80;
  local_20 = 0;
  FUN_14017dccc(&local_30,param_4,param_5);
  if (local_30 == -1) {
    param_1[1] = local_28;
    FUN_1400011d8(local_48,uStack_40,1,1);
    uVar2 = 0x8000000000000005;
  }
  else {
    param_1[3] = local_38;
    param_1[1] = local_48;
    param_1[2] = uStack_40;
    param_1[4] = local_30;
    param_1[5] = local_28;
    param_1[6] = local_20;
    uVar2 = 0xffffffffffffffff;
  }
  *param_1 = uVar2;
  return;
}


