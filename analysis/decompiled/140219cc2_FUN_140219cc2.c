// FUN_140219cc2 @ 140219cc2 size=330

void FUN_140219cc2(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 local_1a0;
  int local_19c;
  undefined4 local_198;
  undefined8 local_190 [3];
  undefined8 local_178;
  undefined8 local_170;
  char local_168;
  undefined2 local_167;
  undefined1 local_165;
  undefined1 local_c8 [152];
  undefined1 local_30 [24];
  
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  uVar2 = *(undefined8 *)(param_1 + 0xb0);
  local_190[0] = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0xc0) == -1) {
    local_1a0 = 2;
  }
  else {
    local_1a0 = 1;
    local_19c = *(int *)(param_1 + 0xc0);
    local_198 = *(undefined4 *)(param_1 + 0xc4);
  }
  if (*(char *)(param_1 + 0xd0) == -1) {
    local_178 = 0xfffffffffffffffd;
  }
  else {
    local_167 = *(undefined2 *)(param_1 + 0xd1);
    local_165 = *(undefined1 *)(param_1 + 0xd3);
    local_178 = 0xfffffffffffffffe;
    local_170 = *(undefined8 *)(param_1 + 200);
    local_168 = *(char *)(param_1 + 0xd0);
  }
  FUN_14005801a(local_30,local_190,uVar2,*(undefined8 *)(param_1 + 0xb8),
                *(undefined1 *)(param_1 + 0xd4),&local_1a0,&local_178);
  FUN_1400011d8(uVar1,uVar2,1,1);
  FUN_140469a10(local_c8,param_1,0x98);
  FUN_140219e0c(&local_178,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_c8)
  ;
  FUN_140219c56(&local_178);
  FUN_14021a7d1(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


