// FUN_1403bbac9 @ 1403bbac9 size=291

void FUN_1403bbac9(undefined8 *param_1,int *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *local_58;
  longlong local_50;
  undefined **local_48;
  undefined1 *local_40;
  undefined1 local_38 [24];
  
  iVar1 = *param_2;
  if (iVar1 == 2) {
    FUN_1403b5aad(param_1,param_3,param_4,param_2[1]);
    return;
  }
  if (iVar1 == 3) {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    puVar4 = (undefined8 *)FUN_140361f10(0,0x30);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_14046a644(8,0x30);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    *puVar4 = 1;
    puVar4[1] = 1;
    uVar5 = *(undefined8 *)(param_2 + 6);
    puVar4[2] = *(undefined8 *)(param_2 + 4);
    puVar4[3] = uVar5;
    puVar4[4] = *(undefined8 *)(param_2 + 8);
    *(int *)(puVar4 + 5) = iVar1;
    *(int *)((longlong)puVar4 + 0x2c) = iVar2;
    param_1[1] = puVar4;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    local_58 = &DAT_140560c73;
    if (iVar1 == 0) {
      local_58 = &DAT_140560c68;
    }
    local_50 = (ulonglong)(iVar1 == 0) * 2 + 9;
    local_48 = &local_58;
    local_40 = &LAB_1402fc805;
    FUN_140004220(local_38,&DAT_140560c7c);
    uVar5 = FUN_140362c40(0x14,local_38);
    *param_1 = 0x8000000000000006;
    param_1[1] = uVar5;
    FUN_1400011d8(*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4),1,1);
  }
  return;
}


