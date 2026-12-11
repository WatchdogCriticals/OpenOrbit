// FUN_140316855 @ 140316855 size=200

void FUN_140316855(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int local_48 [2];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar5 = 4;
  puVar3 = (uint *)FUN_140312e79(param_2);
  if (puVar3 == (uint *)0x0 || lVar5 != 4) {
    *(undefined1 *)param_1 = 0xc;
    param_1[1] = "u32";
    param_1[2] = 3;
  }
  else {
    uVar1 = *puVar3;
    FUN_1403190c0(local_48,param_2);
    if (local_48[0] == 1) {
      param_1[2] = local_30;
      *param_1 = local_40;
      param_1[1] = uStack_38;
    }
    else {
      puVar4 = (undefined8 *)FUN_140361f10(0,0x28);
      if (puVar4 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *puVar4 = 1;
      puVar4[1] = 1;
      puVar4[2] = local_40;
      puVar4[3] = uStack_38;
      puVar4[4] = local_30;
      param_1[1] = puVar4;
      *(uint *)(param_1 + 2) =
           uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      *(undefined1 *)param_1 = 0xff;
    }
  }
  return;
}


