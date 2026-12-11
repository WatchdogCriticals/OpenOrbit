// FUN_1403862fb @ 1403862fb size=96

bool FUN_1403862fb(double param_1,double param_2)

{
  bool bVar1;
  HMONITOR pHVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  bVar1 = NAN(param_1);
  if (param_1 <= -2147483648.0) {
    param_1 = -2147483648.0;
  }
  if (2147483647.0 <= param_1) {
    param_1 = 2147483647.0;
  }
  uVar3 = (ulonglong)(uint)(int)param_1;
  if (bVar1) {
    uVar3 = 0;
  }
  bVar1 = NAN(param_2);
  if (param_2 <= -2147483648.0) {
    param_2 = -2147483648.0;
  }
  if (2147483647.0 <= param_2) {
    param_2 = 2147483647.0;
  }
  uVar4 = (ulonglong)(uint)(int)param_2;
  if (bVar1) {
    uVar4 = 0;
  }
  pHVar2 = MonitorFromPoint((POINT)(uVar3 | uVar4 << 0x20),0);
  return (undefined1 *)((longlong)&pHVar2[-1].unused + 3U) < (undefined1 *)0xfffffffffffffffe;
}


