// FUN_1402d3bde @ 1402d3bde size=115

void FUN_1402d3bde(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (*param_1 == -1) {
    local_28 = 0xffffffffffffffff;
  }
  else {
    FUN_1403de402(&local_28,param_1[1],param_1[2]);
  }
  lVar2 = param_1[3];
  puVar3 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar3[2] = local_18;
  *puVar3 = local_28;
  puVar3[1] = uStack_20;
  *(char *)(puVar3 + 3) = (char)lVar2;
  return;
}


