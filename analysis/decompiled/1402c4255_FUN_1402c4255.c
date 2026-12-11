// FUN_1402c4255 @ 1402c4255 size=259

void FUN_1402c4255(int *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined8 local_1a8;
  undefined8 local_1a0;
  int local_a0 [34];
  
  if (*param_1 == 1) {
    uVar1 = *(undefined8 *)(param_1 + 4);
    iVar4 = param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    if ((char)iVar4 == '\0') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054a8d8;
LAB_1402c434c:
      FUN_14046c280("callback sender not dropped before send",0x27,ppuVar5);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (*param_2 == -2) {
      FUN_140469a10(&local_1a8,param_2 + 2,0x88);
    }
    else {
      uVar2 = *(undefined8 *)(param_2 + 0x40);
      FUN_1402c40b6(param_2);
      local_1a8 = 0xffffffffffffffff;
      local_1a0 = uVar2;
    }
    FUN_1402c419d(local_a0,uVar1,&local_1a8);
    if (local_a0[0] != -2) {
      FUN_1402c3f74(local_a0);
    }
  }
  else {
    iVar4 = param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    if ((char)iVar4 == '\0') {
      ppuVar5 = &PTR_s____cargo_registry_src_index_crat_14054a8c0;
      goto LAB_1402c434c;
    }
    FUN_1402c40e2(&local_1a8,*(undefined8 *)(param_1 + 4),param_2);
    if ((int)local_1a8 != -3) {
      FUN_1402c4067(&local_1a8);
    }
  }
  FUN_1402c3e61(param_1);
  return;
}


