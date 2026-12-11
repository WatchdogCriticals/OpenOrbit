// FUN_140364880 @ 140364880 size=283

undefined8 FUN_140364880(ulonglong param_1)

{
  int iVar1;
  BOOL BVar2;
  longlong lVar3;
  HANDLE hObject;
  undefined8 uVar4;
  
  uVar4 = 0;
  lVar3 = WSASocketW(param_1,2,0,0,0,0x81);
  if (lVar3 == -1) {
    iVar1 = WSAGetLastError();
    if ((iVar1 == 0x2739) || (iVar1 == 0x2726)) {
      hObject = (HANDLE)WSASocketW(param_1 & 0xffffffff,2,0,0,0,1);
      if (hObject != (HANDLE)0xffffffffffffffff) {
        BVar2 = SetHandleInformation(hObject,1,0);
        if (BVar2 != 0) {
          return 0;
        }
        GetLastError();
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
        }
        closesocket((SOCKET)hObject);
        return 1;
      }
      WSAGetLastError();
    }
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar4 = 1;
  }
  return uVar4;
}


