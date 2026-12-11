// FUN_14021f7e5 @ 14021f7e5 size=269

void FUN_14021f7e5(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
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
  if (*(char *)(param_1 + 200) == -1) {
    local_178 = 0xfffffffffffffffd;
  }
  else {
    local_167 = *(undefined2 *)(param_1 + 0xc9);
    local_165 = *(undefined1 *)(param_1 + 0xcb);
    local_178 = 0xfffffffffffffffe;
    local_170 = *(undefined8 *)(param_1 + 0xc0);
    local_168 = *(char *)(param_1 + 200);
  }
  FUN_140058849(local_30,local_190,uVar2,*(undefined8 *)(param_1 + 0xb8),
                *(undefined1 *)(param_1 + 0xcc),&local_178);
  FUN_1400011d8(uVar1,uVar2,1,1);
  FUN_140469a10(local_c8,param_1,0x98);
  FUN_14021f8f2(&local_178,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_c8)
  ;
  FUN_14021f779(&local_178);
  FUN_1402202b7(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


