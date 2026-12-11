// FUN_14008aca0 @ 14008aca0 size=459

void FUN_14008aca0(longlong *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong local_390;
  longlong lStack_388;
  longlong local_380;
  undefined1 (*local_378) [16];
  undefined1 (*pauStack_370) [16];
  undefined1 *local_368;
  ushort uStack_360;
  undefined6 uStack_35e;
  undefined8 local_358;
  ulonglong uStack_350;
  undefined1 (*local_348) [16];
  undefined1 (*pauStack_340) [16];
  undefined1 *local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  ulonglong uStack_320;
  int local_310 [90];
  int local_1a8 [90];
  
  uVar6 = param_2;
  lVar4 = FUN_140084e38(*(longlong *)(param_2 + 0x200) + 0x11d0);
  local_378 = *(undefined1 (**) [16])(lVar4 + 8);
  local_368 = *local_378 + *(longlong *)(lVar4 + 0x10) + 1;
  auVar1 = *local_378;
  uStack_360 = ~((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  local_358 = *(undefined8 *)(lVar4 + 0x20);
  pauStack_370 = local_378 + 1;
  uStack_350 = param_2;
  FUN_14008aebb(local_310);
  if (local_310[0] == -1) {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  else {
    lVar5 = FUN_140361f10(0,0x5a0);
    if (lVar5 == 0) {
      FUN_14046a627(8,0x5a0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(lVar5,local_310,0x168);
    local_390 = 4;
    local_380 = 1;
    uStack_330 = CONCAT62(uStack_35e,uStack_360);
    local_328 = local_358;
    uStack_320 = uStack_350;
    local_338 = local_368;
    local_348 = local_378;
    pauStack_340 = pauStack_370;
    lVar7 = 0;
    lStack_388 = lVar5;
    while( true ) {
      lVar3 = local_380;
      FUN_14008aebb(local_1a8,&local_348);
      if (local_1a8[0] == -1) break;
      if (lVar3 == local_390) {
        FUN_14046c962(&local_390,lVar3,1,8,0x168);
        lVar5 = lStack_388;
      }
      FUN_140469a10(lVar7 + lVar5 + 0x168,local_1a8,0x168);
      local_380 = lVar3 + 1;
      lVar7 = lVar7 + 0x168;
    }
    param_1[2] = local_380;
    *param_1 = local_390;
    param_1[1] = lStack_388;
  }
  FUN_1400246e3(lVar4,uVar6 & 0xffffff01);
  return;
}


