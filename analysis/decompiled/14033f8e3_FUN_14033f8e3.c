// FUN_14033f8e3 @ 14033f8e3 size=358

char * FUN_14033f8e3(char *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  char local_1a8;
  undefined7 uStack_1a7;
  undefined1 uStack_1a0;
  undefined8 uStack_19f;
  undefined8 local_197;
  undefined8 uStack_18f;
  undefined8 local_187;
  undefined7 uStack_17f;
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined8 uStack_170;
  undefined2 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined1 local_d0 [144];
  
  FUN_14032dad8(&local_1a8,param_3);
  cVar1 = local_1a8;
  if (local_1a8 == -1) {
    local_1a8 = '\x11';
    uStack_1a7 = 0x80000000000000;
    uStack_1a0 = 1;
    lVar2 = 0;
    local_100 = 0;
    uStack_f8 = 1;
    local_f0 = 0;
    FUN_14031f264(&local_1a8,&local_100);
    local_d8 = local_f0;
    local_e8 = (undefined4)local_100;
    uStack_e4 = local_100._4_4_;
    uStack_e0 = (undefined4)uStack_f8;
    uStack_dc = uStack_f8._4_4_;
    FUN_140469a10(local_d0,&local_1a8,0x88);
    local_108 = 5;
    FUN_140469a10(&local_1a8,&local_e8,0xa0);
    FUN_140300b87(&local_e8,&local_1a8);
    FUN_140300c3d(param_3,&local_e8);
    FUN_14032e14d(&local_1a8,param_2 + 0x40,*(undefined1 *)(param_3 + 0x334));
    FUN_14032e2cb(*(undefined8 *)(param_2 + 0x40),&local_1a8,param_3);
    *(undefined1 *)(param_3 + 0x33f) = 0;
    do {
      (&local_1a8)[lVar2] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x40);
  }
  else {
    *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_177,uStack_178);
    *(undefined8 *)(param_1 + 0x38) = uStack_170;
    *(undefined8 *)(param_1 + 0x21) = local_187;
    *(ulonglong *)(param_1 + 0x29) = CONCAT17(uStack_178,uStack_17f);
    *(undefined8 *)(param_1 + 0x11) = local_197;
    *(undefined8 *)(param_1 + 0x19) = uStack_18f;
    *(ulonglong *)(param_1 + 1) = CONCAT17(uStack_1a0,uStack_1a7);
    *(undefined8 *)(param_1 + 9) = uStack_19f;
  }
  *param_1 = cVar1;
  return param_1;
}


