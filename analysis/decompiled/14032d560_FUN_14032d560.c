// FUN_14032d560 @ 14032d560 size=180

void FUN_14032d560(undefined1 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6)

{
  code *pcVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong lVar4;
  
  if (*param_2 < -0x7ffffffffffffffb) {
    FUN_14032d908(param_1,*param_2);
    return;
  }
  param_2 = param_2 + 3;
  uVar3 = FUN_140304f08(param_2);
  lVar2 = param_6 * 2;
  lVar4 = FUN_140361f10(0,lVar2);
  if (lVar4 == 0) {
    FUN_14046a627(1,lVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar4,param_5,lVar2);
  *(longlong *)(param_1 + 8) = param_6;
  *(longlong *)(param_1 + 0x10) = lVar4;
  *(longlong *)(param_1 + 0x18) = param_6;
  param_1[1] = uVar3;
  param_1[2] = (char)param_2;
  *param_1 = 1;
  return;
}


