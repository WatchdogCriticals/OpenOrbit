// FUN_1402d398a @ 1402d398a size=142

void FUN_1402d398a(longlong *param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  uVar3 = (**(code **)(param_1[5] + 0x18))(param_1[4]);
  if (*param_1 == -1) {
    local_30 = 0xffffffffffffffff;
  }
  else {
    FUN_1403de402(&local_30,param_1[1],param_1[2]);
  }
  lVar2 = param_1[3];
  puVar4 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar4[2] = local_20;
  *puVar4 = local_30;
  puVar4[1] = uStack_28;
  *(char *)(puVar4 + 3) = (char)lVar2;
  puVar4[4] = uVar3;
  puVar4[5] = param_2;
  return;
}


