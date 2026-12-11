// FUN_14047438e @ 14047438e size=240

void FUN_14047438e(undefined8 *param_1)

{
  LPVOID lpMem;
  HANDLE hHeap;
  undefined **ppuVar1;
  undefined **ppuVar2;
  longlong lVar3;
  undefined **unaff_R14;
  undefined **ppuVar4;
  char local_48 [8];
  undefined8 local_40;
  undefined8 local_38;
  
  lVar3 = 0x1c;
  lpMem = (LPVOID)FUN_14047451f("I\'m just here for the fields");
  if (lVar3 != 0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  FUN_1400c1456(local_48,"WmiMonitorBrightnessMethods",0x1b);
  if (local_48[0] == '\0') {
    ppuVar1 = &PTR_s___Pa_1404ef6d0;
    ppuVar4 = (undefined **)0x0;
    do {
      if ((ppuVar4 == (undefined **)0x0) || (ppuVar4 == unaff_R14)) {
        if (ppuVar1 == (undefined **)0x0) {
          *param_1 = "WmiMonitorBrightnessMethods";
          param_1[1] = 0x1b;
          param_1[2] = &PTR_s___Pa_1404ef6d0;
          param_1[3] = 2;
          return;
        }
        unaff_R14 = ppuVar1 + 4;
        ppuVar2 = ppuVar1;
        ppuVar1 = (undefined **)0x0;
      }
      else {
        ppuVar2 = ppuVar4;
      }
      ppuVar4 = ppuVar2 + 2;
      FUN_1400c1456(local_48,*ppuVar2,ppuVar2[1]);
    } while (local_48[0] == '\0');
  }
  param_1[1] = local_40;
  param_1[2] = local_38;
  *param_1 = 0;
  return;
}


