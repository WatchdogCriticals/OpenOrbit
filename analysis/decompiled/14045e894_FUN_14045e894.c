// FUN_14045e894 @ 14045e894 size=623

undefined8 FUN_14045e894(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_c8;
  longlong local_c0 [4];
  byte local_a0;
  undefined7 uStack_9f;
  longlong local_98 [4];
  longlong local_78;
  longlong local_70 [4];
  longlong local_50;
  longlong alStack_48 [4];
  
  FUN_14045cca4(param_1 + 5);
  plVar1 = param_1 + 10;
  FUN_14046a0b0(plVar1,0,0x28);
  *plVar1 = 1;
  FUN_14045d7f0(&local_50,param_1 + 5);
  FUN_14045d3a0(&local_a0,&local_50,&DAT_14058fa60);
  local_c8 = (local_50 - *plVar1) + 0xfffffffffffda;
  lVar5 = 0;
  lVar3 = 0;
  do {
    *(longlong *)((longlong)local_c0 + lVar3) =
         (*(longlong *)((longlong)alStack_48 + lVar3) -
         *(longlong *)((longlong)param_1 + lVar3 + 0x58)) + 0xffffffffffffe;
    lVar3 = lVar3 + 8;
  } while (lVar3 < 0x20);
  FUN_14045cbfc(&local_78,&local_c8);
  local_c8 = *plVar1 + CONCAT71(uStack_9f,local_a0);
  local_c0[0] = param_1[0xb] + local_98[0];
  local_c0[1] = param_1[0xc] + local_98[1];
  local_c0[2] = param_1[0xd] + local_98[2];
  local_c0[3] = param_1[0xe] + local_98[3];
  FUN_14045d3a0(&local_50,&local_78,&local_c8);
  FUN_14045d15c(param_1,&local_50);
  FUN_14045d3a0(param_1,param_1,&local_78);
  FUN_14045d7f0(&local_a0,param_1);
  FUN_14045d3a0(&local_a0,&local_a0,&local_c8);
  lVar3 = CONCAT71(uStack_9f,local_a0);
  lVar4 = 0;
  local_c8 = (lVar3 - local_78) + 0xfffffffffffda;
  do {
    *(longlong *)((longlong)local_c0 + lVar4) =
         (*(longlong *)((longlong)local_98 + lVar4) - *(longlong *)((longlong)local_70 + lVar4)) +
         0xffffffffffffe;
    lVar4 = lVar4 + 8;
  } while (lVar4 < 0x20);
  iVar2 = FUN_14045ceac(&local_c8);
  if (iVar2 != 0) {
    local_c8 = local_78 + lVar3;
    local_c0[0] = local_98[0] + local_70[0];
    local_c0[1] = local_98[1] + local_70[1];
    local_c0[2] = local_98[2] + local_70[2];
    local_c0[3] = local_98[3] + local_70[3];
    iVar2 = FUN_14045ceac(&local_c8);
    if (iVar2 != 0) {
      return 0;
    }
    FUN_14045d3a0(param_1,param_1,&DAT_14058fa88);
  }
  FUN_14045da78(&local_a0,param_1);
  if ((byte)(local_a0 & 1) != (byte)-(*(char *)(param_2 + 0x1f) >> 7)) {
    local_50 = 0xfffffffffffda - *param_1;
    do {
      alStack_48[lVar5] = 0xffffffffffffe - param_1[lVar5 + 1];
      lVar5 = lVar5 + 1;
    } while (lVar5 < 4);
    FUN_14045cbfc(param_1,&local_50);
  }
  FUN_14045d3a0(param_1 + 0xf,param_1,param_1 + 5);
  return 1;
}


