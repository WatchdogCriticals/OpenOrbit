// FUN_1403f7894 @ 1403f7894 size=98

void FUN_1403f7894(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = param_2;
  uVar2 = FUN_1403f7419(param_4);
  if (*(int *)(lVar3 + 0x2b8 + (ulonglong)(uint)((int)uVar2 << 8)) == -1) {
    FUN_14046c280("A Tokio 1.x context was found, but timers are disabled. Call `enable_time` on the runtime builder to enable timers."
                  ,0x73,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[0xc] = param_2;
  *(undefined4 *)(param_1 + 0xd) = param_3;
  *param_1 = uVar2;
  param_1[1] = lVar3;
  param_1[2] = 2;
  return;
}


