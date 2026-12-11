// FUN_1400a004a @ 1400a004a size=147

void FUN_1400a004a(undefined8 param_1,undefined4 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  lVar2 = FUN_140361f10(0,0x170);
  if (lVar2 == 0) {
    uVar4 = 0x170;
  }
  else {
    FUN_140469a10(lVar2,param_1,0x168);
    *(undefined4 *)(lVar2 + 0x168) = param_2;
    puVar3 = (undefined8 *)FUN_140361f10(0,0x38);
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 1;
      puVar3[1] = 1;
      puVar3[2] = lVar2;
      puVar3[3] = &PTR_LAB_1404e5e88;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 6) = param_2;
      return;
    }
    uVar4 = 0x38;
  }
  FUN_14046a644(8,uVar4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


