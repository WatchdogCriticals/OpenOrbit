// FUN_140054cb6 @ 140054cb6 size=53

void FUN_140054cb6(HANDLE param_1,LPOVERLAPPED param_2)

{
  BOOL BVar1;
  
  BVar1 = CancelIoEx(param_1,param_2);
  if (BVar1 == 0) {
    GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
    }
  }
  return;
}


