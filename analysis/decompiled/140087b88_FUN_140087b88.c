// FUN_140087b88 @ 140087b88 size=185

void FUN_140087b88(longlong param_1,undefined1 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int local_e8 [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined *puStack_c0;
  undefined8 local_b8;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar3 = FUN_14008e85e(*(undefined8 *)(param_1 + 0x88));
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  local_c8 = (undefined1 *)FUN_140361f10(0,1);
  if (local_c8 == (undefined1 *)0x0) {
    FUN_14046a644(1,1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *local_c8 = param_2;
  local_d0 = CONCAT71(local_d0._1_7_,0x1c);
  puStack_c0 = &DAT_1404f10c0;
  local_28 = uVar3;
  local_24 = uVar1;
  FUN_1403b46cb(local_e8,param_1);
  if (local_e8[0] != -1) {
    local_b8 = local_d8;
    local_d0 = 0x8000000000000000;
    FUN_1400827b6();
  }
  return;
}


