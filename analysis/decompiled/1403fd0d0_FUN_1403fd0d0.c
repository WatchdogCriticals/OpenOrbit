// FUN_1403fd0d0 @ 1403fd0d0 size=96

void FUN_1403fd0d0(HWND param_1,HMENU param_2,int param_3,int param_4)

{
  SetForegroundWindow(param_1);
  TrackPopupMenu(param_2,0x20,param_3,param_4,0,param_1,(RECT *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001403fd129. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostMessageW(param_1,0,0,0);
  return;
}


