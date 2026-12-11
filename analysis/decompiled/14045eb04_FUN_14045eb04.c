// FUN_14045eb04 @ 14045eb04 size=465

void FUN_14045eb04(longlong param_1,longlong param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  byte local_1f8 [224];
  undefined1 local_118 [128];
  undefined1 local_98 [128];
  
  uVar6 = 0;
  lVar7 = 0;
  uVar5 = 1;
  do {
    bVar1 = *(byte *)(param_2 + lVar7);
    local_1f8[lVar7 * 2 + 1] = bVar1 >> 4;
    local_1f8[lVar7 * 2] = bVar1 & 0xf;
    lVar7 = lVar7 + 1;
  } while (lVar7 < 0x20);
  cVar3 = '\0';
  lVar7 = 0;
  do {
    cVar2 = cVar3 + local_1f8[lVar7];
    cVar3 = (char)(cVar2 + '\b') >> 4;
    local_1f8[lVar7] = cVar2 + cVar3 * -0x10;
    lVar7 = lVar7 + 1;
  } while (lVar7 < 0x3f);
  local_1f8[0x3f] = local_1f8[0x3f] + cVar3;
  FUN_14046a0b0(param_1,0,0x28);
  FUN_14046a0b0(param_1 + 0x28,0,0x28);
  *(undefined8 *)(param_1 + 0x28) = 1;
  FUN_14046a0b0(param_1 + 0x50,0,0x28);
  *(undefined8 *)(param_1 + 0x50) = 1;
  FUN_14046a0b0(param_1 + 0x78,0,0x28);
  pbVar4 = local_1f8 + 1;
  do {
    FUN_14046211c(local_98,uVar5 >> 1,*pbVar4);
    FUN_14045e16c(local_1f8 + 0x40,param_1,local_98);
    FUN_14046262c(param_1,local_1f8 + 0x40);
    uVar5 = uVar5 + 2;
    pbVar4 = pbVar4 + 2;
  } while ((int)uVar5 < 0x40);
  FUN_14045e780(local_1f8 + 0x40,param_1);
  FUN_1404625d0(local_118,local_1f8 + 0x40);
  FUN_14045e598(local_1f8 + 0x40,local_118);
  FUN_1404625d0(local_118,local_1f8 + 0x40);
  FUN_14045e598(local_1f8 + 0x40,local_118);
  FUN_1404625d0(local_118,local_1f8 + 0x40);
  FUN_14045e598(local_1f8 + 0x40,local_118);
  FUN_14046262c(param_1,local_1f8 + 0x40);
  pbVar4 = local_1f8;
  do {
    FUN_14046211c(local_98,uVar6 >> 1,*pbVar4);
    FUN_14045e16c(local_1f8 + 0x40,param_1,local_98);
    FUN_14046262c(param_1,local_1f8 + 0x40);
    uVar6 = uVar6 + 2;
    pbVar4 = pbVar4 + 2;
  } while ((int)uVar6 < 0x40);
  return;
}


