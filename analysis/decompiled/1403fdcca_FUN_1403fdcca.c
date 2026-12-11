// FUN_1403fdcca @ 1403fdcca size=218

void FUN_1403fdcca(longlong param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  ulonglong *wParam;
  HWND hWnd;
  ulonglong unaff_R15;
  
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14056b8a8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  if (*(longlong *)(param_1 + 0x18) == 0) {
    hWnd = *(HWND *)(param_1 + 0x28);
  }
  else {
    hWnd = *(HWND *)(param_1 + 0x28);
    (**(code **)(*(longlong *)(param_1 + 0x20) + 0x30))(*(longlong *)(param_1 + 0x18),hWnd);
  }
  if (param_2 != 0) {
    (**(code **)(param_3 + 0x28))(param_2,hWnd);
    unaff_R15 = (**(code **)(param_3 + 0x18))(param_2);
  }
  wParam = (ulonglong *)FUN_140361f10(0,0x10);
  if (wParam == (ulonglong *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *wParam = (ulonglong)(param_2 != 0);
  wParam[1] = unaff_R15;
  SendMessageW(hWnd,0x1773,(WPARAM)wParam,0);
  FUN_1403abf91(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
  *(longlong *)(param_1 + 0x18) = param_2;
  *(longlong *)(param_1 + 0x20) = param_3;
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 1;
  return;
}


