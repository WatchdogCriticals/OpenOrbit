// FUN_14032eedc @ 14032eedc size=255

undefined8 * FUN_14032eedc(undefined8 param_1,code *param_2,code *param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  pcVar5 = param_2;
  uVar3 = (*param_3)();
  local_48 = 0;
  uStack_40 = 1;
  local_38 = 0;
  FUN_14032265b(*(undefined8 *)(param_4 + 8),*(undefined8 *)(param_4 + 0x10),&local_48);
  FUN_140320751(*(undefined8 *)(param_4 + 0x20),*(undefined8 *)(param_4 + 0x28),&local_48);
  uVar2 = local_38;
  local_68 = (undefined4)local_48;
  uStack_64 = local_48._4_4_;
  uStack_60 = (undefined4)uStack_40;
  uStack_5c = uStack_40._4_4_;
  local_58 = local_38;
  (*param_2)(&local_48,param_1,&local_68,0);
  lVar1 = local_48;
  if (local_48 == -1) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    local_68 = (undefined4)uStack_40;
    uStack_64 = uStack_40._4_4_;
    uStack_60 = (undefined4)local_38;
    uStack_5c = local_38._4_4_;
    puVar4 = (undefined8 *)FUN_140361f10(0);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_14046a644(8,0x50);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    *puVar4 = 1;
    puVar4[1] = 1;
    puVar4[2] = 0;
    puVar4[3] = 1;
    puVar4[4] = 0;
    puVar4[5] = lVar1;
    puVar4[6] = CONCAT44(uStack_64,local_68);
    puVar4[7] = CONCAT44(uStack_5c,uStack_60);
    *(undefined2 *)(puVar4 + 8) = uVar3;
    *(short *)((longlong)puVar4 + 0x42) = (short)pcVar5;
    *(int *)((longlong)puVar4 + 0x44) = (int)uVar2;
    *(undefined2 *)(puVar4 + 9) = uVar3;
    *(short *)((longlong)puVar4 + 0x4a) = (short)pcVar5;
  }
  return puVar4;
}


