// FUN_140382c14 @ 140382c14 size=173

void FUN_140382c14(HWND param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  BOOL BVar2;
  int cy;
  int cx;
  char local_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_18 = param_2;
  local_14 = param_3;
  FUN_140382cc1(local_34,param_1,&local_20);
  if (local_34[0] == '\0') {
    FUN_14046c280("adjust_window_rect failed",0x19,&PTR_s____cargo_registry_src_index_crat_14055e660
                 );
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  cx = -(local_28 - local_30);
  if (cx < 0) {
    cx = local_28 - local_30;
  }
  cy = -(local_2c - local_24);
  if (cy < 0) {
    cy = local_2c - local_24;
  }
  BVar2 = SetWindowPos(param_1,(HWND)0x0,0,0,cx,cy,0x4216);
  if (BVar2 == 0) {
    GetLastError();
  }
  InvalidateRgn(param_1,(HRGN)0x0,0);
  return;
}


