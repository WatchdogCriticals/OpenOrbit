// FUN_14045876f @ 14045876f size=105

undefined8 FUN_14045876f(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  LPCWSTR lpOutputString;
  
  lVar1 = 0;
  do {
    if (*(uint *)((longlong)&DAT_1405b6858 + lVar1) < *(uint *)(param_1 + lVar1)) break;
    if (*(uint *)(param_1 + lVar1) < *(uint *)((longlong)&DAT_1405b6858 + lVar1)) {
      OutputDebugStringA("WebView2: skipped an incompatible version ");
      lpOutputString = (LPCWSTR)FUN_140458dd2(param_2);
      OutputDebugStringW(lpOutputString);
      OutputDebugStringA("\n");
      return 0;
    }
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x10);
  uVar2 = FUN_140456e38(param_2);
  return uVar2;
}


