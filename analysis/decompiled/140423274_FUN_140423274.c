// FUN_140423274 @ 140423274 size=151

/* WARNING: Removing unreachable block (ram,0x0001404232ab) */

void FUN_140423274(undefined1 *param_1,undefined8 *param_2)

{
  int iVar1;
  IErrorInfo *local_20;
  
  iVar1 = (**(code **)*param_2)(param_2,&DAT_140574e70);
  if (iVar1 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
  }
  else {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    iVar1 = -0x7fffbffd;
  }
  *(int *)(param_1 + 4) = iVar1;
  *param_1 = 0;
  if (local_20 != (IErrorInfo *)0x0) {
    (*local_20->lpVtbl->Release)(local_20);
  }
  return;
}


