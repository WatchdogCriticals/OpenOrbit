// FUN_14021dd36 @ 14021dd36 size=294

void FUN_14021dd36(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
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
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  uVar2 = *(undefined8 *)(param_1 + 200);
  if (*(char *)(param_1 + 0xe0) == -1) {
    local_178 = 0xfffffffffffffffd;
  }
  else {
    local_170 = *(undefined8 *)(param_1 + 0xd8);
    local_167 = *(undefined2 *)(param_1 + 0xe1);
    local_165 = *(undefined1 *)(param_1 + 0xe3);
    local_178 = 0xfffffffffffffffe;
    local_168 = *(char *)(param_1 + 0xe0);
  }
  FUN_14005851d(local_30,&local_198,uVar2,*(undefined8 *)(param_1 + 0xd0),
                *(undefined1 *)(param_1 + 0xe4),*(undefined1 *)(param_1 + 0xe5),&local_178);
  FUN_1400011d8(uVar1,uVar2,1,1);
  FUN_140469a10(local_c8,param_1,0x98);
  FUN_14021ccfd(&local_178,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_c8)
  ;
  FUN_14021cb77(&local_178);
  FUN_14021d6c2(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


