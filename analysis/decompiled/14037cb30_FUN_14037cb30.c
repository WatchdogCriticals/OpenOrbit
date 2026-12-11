// FUN_14037cb30 @ 14037cb30 size=103

undefined8 FUN_14037cb30(HANDLE param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  LARGE_INTEGER local_10;
  
  local_10.QuadPart = 0;
  BVar1 = SetFilePointerEx(param_1,(LARGE_INTEGER)0x0,&local_10,1);
  if (BVar1 == 0) {
    GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


