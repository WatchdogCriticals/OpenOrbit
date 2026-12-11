// FUN_14037ce4d @ 14037ce4d size=143

void FUN_14037ce4d(undefined8 *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  HRESULT HVar3;
  IErrorInfo *local_20;
  
  pbVar1 = *(byte **)*param_1;
  *(longlong *)*param_1 = 0;
  if (pbVar1 == (byte *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  HVar3 = CoInitializeSecurity
                    ((PSECURITY_DESCRIPTOR)0x0,-1,(SOLE_AUTHENTICATION_SERVICE *)0x0,(void *)0x0,0,3
                     ,(void *)0x0,0,(void *)0x0);
  if (HVar3 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
  }
  *pbVar1 = (byte)((uint)HVar3 >> 0x1f);
  return;
}


