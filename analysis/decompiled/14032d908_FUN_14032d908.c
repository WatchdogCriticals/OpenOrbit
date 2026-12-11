// FUN_14032d908 @ 14032d908 size=146

void FUN_14032d908(undefined1 *param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  lVar2 = param_4 * 2;
  lVar3 = FUN_140361f10(0,lVar2);
  if (lVar3 == 0) {
    FUN_14046a627(1,lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar3,param_3,lVar2);
  iVar4 = 1;
  if (param_2 < -0x7ffffffffffffffb) {
    iVar4 = (int)param_2;
  }
  *(longlong *)(param_1 + 8) = param_4;
  *(longlong *)(param_1 + 0x10) = lVar3;
  *(longlong *)(param_1 + 0x18) = param_4;
  param_1[1] = (char)(0x300020201 >> ((byte)(iVar4 << 3) & 0x3f));
  *param_1 = 0;
  return;
}


