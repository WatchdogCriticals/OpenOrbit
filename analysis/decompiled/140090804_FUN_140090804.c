// FUN_140090804 @ 140090804 size=211

void FUN_140090804(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  longlong local_28;
  longlong local_20;
  undefined8 local_18;
  
  FUN_140029564(&local_40);
  local_20 = FUN_140361f10(0,0x80);
  if (local_20 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_28 = 0x80;
  local_18 = 0;
  FUN_14004d488(&local_28,"null","{");
  if (local_28 == -1) {
    param_1[1] = local_20;
    FUN_1400011d8(local_40,uStack_38,1,1);
    uVar2 = 0x8000000000000005;
  }
  else {
    param_1[3] = local_30;
    param_1[1] = local_40;
    param_1[2] = uStack_38;
    param_1[4] = local_28;
    param_1[5] = local_20;
    param_1[6] = local_18;
    uVar2 = 0xffffffffffffffff;
  }
  *param_1 = uVar2;
  return;
}


