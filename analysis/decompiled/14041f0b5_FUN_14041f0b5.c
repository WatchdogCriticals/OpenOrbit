// FUN_14041f0b5 @ 14041f0b5 size=62

int FUN_14041f0b5(IErrorInfo *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    if (param_1 != (IErrorInfo *)0x0) {
      SetErrorInfo(0,param_1);
      (*param_1->lpVtbl->Release)(param_1);
    }
    iVar1 = 0;
    if (param_2 != 0x535f4f4b) {
      iVar1 = param_2;
    }
  }
  return iVar1;
}


