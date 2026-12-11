// FUN_1403b7b8b @ 1403b7b8b size=198

void FUN_1403b7b8b(longlong param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_d8 [4];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 *local_b8;
  undefined **ppuStack_b0;
  undefined8 local_a8;
  
  FUN_1403b7f67(*(undefined8 *)(*(longlong *)(param_1 + 0x88) + 0x14b8),
                *(undefined8 *)(*(longlong *)(param_1 + 0x98) + 0x18),
                *(undefined8 *)(*(longlong *)(param_1 + 0x98) + 0x20));
  local_b8 = (undefined4 *)FUN_140361f10(0,0x18);
  if (local_b8 == (undefined4 *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(local_b8 + 4) = *(undefined8 *)(param_1 + 0xa8);
  uVar2 = *(undefined4 *)(param_1 + 0x9c);
  uVar3 = *(undefined4 *)(param_1 + 0xa0);
  uVar4 = *(undefined4 *)(param_1 + 0xa4);
  *local_b8 = *(undefined4 *)(param_1 + 0x98);
  local_b8[1] = uVar2;
  local_b8[2] = uVar3;
  local_b8[3] = uVar4;
  ppuStack_b0 = &PTR_LAB_14055fc40;
  local_c0 = CONCAT71(local_c0._1_7_,0x1d);
  FUN_1403b46cb(local_d8,param_1);
  if (local_d8[0] != -1) {
    local_a8 = local_c8;
    local_c0 = 0x8000000000000000;
    FUN_1403b81aa();
  }
  return;
}


