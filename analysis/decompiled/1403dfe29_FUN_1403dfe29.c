// FUN_1403dfe29 @ 1403dfe29 size=244

void FUN_1403dfe29(HWND param_1,int param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int x1;
  int y1;
  int iVar2;
  HRGN hrgnDst;
  HRGN hrgnSrc2;
  
  uVar1 = FUN_1403e007f();
  x1 = FUN_1403e01de(0x20,uVar1);
  y1 = FUN_1403e01de(0x21,uVar1);
  hrgnDst = CreateRectRgn(0,0,param_2,param_3);
  iVar2 = y1;
  if (param_4 != '\0') {
    iVar2 = 0;
    x1 = 0;
  }
  hrgnSrc2 = CreateRectRgn(x1,y1,param_2 - x1,param_3 - iVar2);
  CombineRgn(hrgnDst,hrgnDst,hrgnSrc2,4);
  iVar2 = SetWindowRgn(param_1,hrgnDst,1);
  if (((undefined1 *)((longlong)&hrgnDst[-1].unused + 3U) < (undefined1 *)0xfffffffffffffffe) &&
     (iVar2 == 0)) {
    DeleteObject(hrgnDst);
  }
  if ((undefined1 *)((longlong)&hrgnSrc2[-1].unused + 3U) < (undefined1 *)0xfffffffffffffffe) {
                    /* WARNING: Could not recover jumptable at 0x0001403dff05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DeleteObject(hrgnSrc2);
    return;
  }
  return;
}


