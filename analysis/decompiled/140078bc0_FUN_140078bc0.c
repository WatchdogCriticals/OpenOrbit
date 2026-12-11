// FUN_140078bc0 @ 140078bc0 size=98

undefined8 FUN_140078bc0(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  BOOL BVar1;
  
  BVar1 = DestroyWindow((HWND)*param_1);
  if (BVar1 == 0) {
    GetLastError();
  }
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return 0;
}


