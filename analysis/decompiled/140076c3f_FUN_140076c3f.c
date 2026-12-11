// FUN_140076c3f @ 140076c3f size=178

void FUN_140076c3f(longlong *param_1,longlong *param_2,undefined8 *param_3,undefined4 param_4,
                  longlong param_5,longlong param_6)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined *puVar4;
  IErrorInfo *local_28;
  IErrorInfo *local_20;
  
  local_28 = (IErrorInfo *)0x0;
  if (param_3 == (undefined8 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *param_3;
  }
  puVar2 = &DAT_140574d48;
  puVar4 = &DAT_140574d48;
  if (param_5 != 0) {
    puVar4 = *(undefined **)(param_5 + 0x10);
  }
  if (param_6 != 0) {
    puVar2 = *(undefined **)(param_6 + 0x10);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,uVar3,param_4,puVar4,puVar2,&local_28);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
  }
  else {
    iVar1 = 0x535f4f4b;
    local_20 = local_28;
    if (local_28 != (IErrorInfo *)0x0) {
      iVar1 = 0;
    }
  }
  *param_1 = (longlong)local_20;
  *(int *)(param_1 + 1) = iVar1;
  return;
}


