// FUN_140481b34 @ 140481b34 size=198

char * FUN_140481b34(char *param_1)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  HRESULT HVar4;
  undefined8 uVar5;
  IErrorInfo *local_30 [2];
  undefined4 local_20;
  undefined1 local_1c;
  
  if (param_1[1] == '\0') {
    HVar4 = CoInitializeEx((LPVOID)0x0,2);
    if (HVar4 < 0) {
      local_30[0] = (IErrorInfo *)0x0;
      GetErrorInfo(0,local_30);
      if (local_30[0] != (IErrorInfo *)0x0) {
        (*local_30[0]->lpVtbl->Release)(local_30[0]);
      }
    }
    cVar1 = param_1[1];
    cVar2 = *param_1;
    *param_1 = -1 < HVar4;
    param_1[1] = '\x01';
    if (cVar1 == '\x01') {
      if (cVar2 == '\x01') {
        CoUninitialize();
      }
    }
    else {
      if (cVar1 != '\0') {
        local_30[0] = (IErrorInfo *)0x2;
        local_20 = 0;
        local_1c = 0;
        uVar5 = FUN_1402ad70c(local_30,
                              "fatal runtime error: unreachable, aborting\n~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\webview2-com-0.39.1\\src\\options.rs"
                             );
        FUN_1402ad717(uVar5);
        pcVar3 = (code *)swi(0x29);
        (*pcVar3)(7);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140361bb0(param_1,&LAB_1403826e6);
    }
  }
  else if (param_1[1] != '\x01') {
    param_1 = (char *)0x0;
  }
  return param_1;
}


