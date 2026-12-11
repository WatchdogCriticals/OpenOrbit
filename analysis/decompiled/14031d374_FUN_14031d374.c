// FUN_14031d374 @ 14031d374 size=118

void FUN_14031d374(undefined1 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  
  lVar4 = 1;
  puVar3 = (undefined1 *)FUN_140312e79(param_2);
  if (puVar3 != (undefined1 *)0x0 && lVar4 == 1) {
    uVar1 = *puVar3;
    lVar4 = 1;
    puVar3 = (undefined1 *)FUN_140312e79(param_2);
    if (puVar3 != (undefined1 *)0x0 && lVar4 == 1) {
      uVar2 = *puVar3;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      *param_1 = 0xff;
      return;
    }
  }
  *param_1 = 0xc;
  *(char **)(param_1 + 8) = "u8";
  *(undefined8 *)(param_1 + 0x10) = 2;
  return;
}


