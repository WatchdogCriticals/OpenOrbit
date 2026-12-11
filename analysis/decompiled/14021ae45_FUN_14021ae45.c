// FUN_14021ae45 @ 14021ae45 size=354

void FUN_14021ae45(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 local_178;
  undefined8 local_170;
  char local_168;
  undefined2 local_167;
  undefined1 local_165;
  undefined1 local_c8 [152];
  undefined1 local_30 [24];
  
  local_188 = *(undefined8 *)(param_1 + 0xb8);
  local_198 = *(undefined4 *)(param_1 + 0xa8);
  uStack_194 = *(undefined4 *)(param_1 + 0xac);
  uStack_190 = *(undefined4 *)(param_1 + 0xb0);
  uStack_18c = *(undefined4 *)(param_1 + 0xb4);
  if (*(int *)(param_1 + 0xd8) == -1) {
    local_1a8 = 2;
  }
  else {
    local_1a8 = 1;
    local_1a4 = *(int *)(param_1 + 0xd8);
    local_1a0 = *(undefined4 *)(param_1 + 0xdc);
  }
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  uVar2 = *(undefined8 *)(param_1 + 200);
  if (*(char *)(param_1 + 0xe8) == -1) {
    local_178 = 0xfffffffffffffffd;
  }
  else {
    local_167 = *(undefined2 *)(param_1 + 0xe9);
    local_165 = *(undefined1 *)(param_1 + 0xeb);
    local_178 = 0xfffffffffffffffe;
    local_170 = *(undefined8 *)(param_1 + 0xe0);
    local_168 = *(char *)(param_1 + 0xe8);
  }
  FUN_14005801a(local_30,&local_198,uVar2,*(undefined8 *)(param_1 + 0xd0),
                *(undefined1 *)(param_1 + 0xec),&local_1a8,&local_178);
  FUN_1400011d8(uVar1,uVar2,1,1);
  FUN_140469a10(local_c8,param_1,0x98);
  FUN_140219e0c(&local_178,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_c8)
  ;
  FUN_140219c56(&local_178);
  FUN_14021a7d1(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


