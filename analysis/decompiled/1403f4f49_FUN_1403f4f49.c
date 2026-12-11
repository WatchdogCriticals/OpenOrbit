// FUN_1403f4f49 @ 1403f4f49 size=244

int FUN_1403f4f49(char *param_1)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  char *local_28;
  byte local_20;
  
  LOCK();
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    *param_1 = '\x01';
  }
  UNLOCK();
  if (cVar1 != '\0') {
    FUN_14047e5e0(param_1);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_14047e470();
    local_20 = local_20 ^ 1;
  }
  if (param_1[1] != '\0') {
    local_28 = param_1;
    FUN_14046c2c0("RNG seed generator is internally corrupt",0x28,&local_28,&PTR_LAB_140569160,
                  &PTR_s____cargo_registry_src_index_crat_140569698);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 4) << 0x11 ^ *(uint *)(param_1 + 4);
  uVar4 = uVar4 >> 7 ^ uVar2 >> 0x10 ^ uVar2 ^ uVar4;
  uVar5 = uVar2 << 0x11 ^ uVar2;
  *(uint *)(param_1 + 4) = uVar4;
  *(uint *)(param_1 + 8) = uVar5 >> 7 ^ uVar5 ^ uVar4 ^ uVar4 >> 0x10;
  FUN_1400246e3(param_1);
  return uVar4 + uVar2;
}


