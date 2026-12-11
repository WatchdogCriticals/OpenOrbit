// FUN_1402a447f @ 1402a447f size=171

void FUN_1402a447f(undefined1 *param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  
  switch(param_3) {
  case 0xb:
    if (*(longlong *)((longlong)param_2 + 3) == 0x65646f4d6c6c6174 && *param_2 == 0x4d6c6c6174736e69
       ) {
LAB_1402a4526:
      uVar2 = 1;
      goto LAB_1402a451f;
    }
    break;
  case 0xc:
    if ((int)param_2[1] == 0x65646f6d && *param_2 == 0x2d6c6c6174736e69) goto LAB_1402a4526;
    break;
  case 0xd:
    lVar1 = *param_2;
    uVar3 = *(ulonglong *)((longlong)param_2 + 5) ^ 0x7367724172656c6c;
    goto LAB_1402a44f8;
  case 0xe:
    lVar1 = *param_2;
    uVar3 = *(ulonglong *)((longlong)param_2 + 6) ^ 0x736772612d72656c;
LAB_1402a44f8:
    if (uVar3 == 0 && lVar1 == 0x656c6c6174736e69) {
      uVar2 = 0;
      goto LAB_1402a451f;
    }
  }
  uVar2 = 2;
LAB_1402a451f:
  param_1[1] = uVar2;
  *param_1 = 0;
  return;
}


