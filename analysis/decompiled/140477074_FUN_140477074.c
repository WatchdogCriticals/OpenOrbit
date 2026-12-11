// FUN_140477074 @ 140477074 size=240

void FUN_140477074(undefined8 *param_1)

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
  FUN_1400c1456(local_48,"WmiMonitorBrightness",0x14);
  if (local_48[0] == '\0') {
    ppuVar1 = &PTR_s_Inst_1404ef640;
    ppuVar4 = (undefined **)0x0;
    do {
      if ((ppuVar4 == (undefined **)0x0) || (ppuVar4 == unaff_R14)) {
        if (ppuVar1 == (undefined **)0x0) {
          *param_1 = "WmiMonitorBrightness";
          param_1[1] = 0x14;
          param_1[2] = &PTR_s_Inst_1404ef640;
          param_1[3] = 3;
          return;
        }
        unaff_R14 = ppuVar1 + 6;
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


