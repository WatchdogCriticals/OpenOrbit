// FUN_14045717c @ 14045717c size=425

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD FUN_14045717c(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined1 auStack_88 [36];
  undefined4 local_64;
  longlong local_60 [4];
  undefined4 local_3c;
  ulonglong local_38;
  
  local_38 = DAT_1405c9740 ^ (ulonglong)auStack_88;
  pcVar4 = (code *)FUN_140457326("GetFileVersionInfoSizeW");
  pcVar5 = (code *)FUN_140457326("GetFileVersionInfoW");
  pcVar6 = (code *)FUN_140457326("VerQueryValueW");
  uVar8 = 0x80070032;
  if (pcVar6 != (code *)0x0 && (pcVar5 != (code *)0x0 && pcVar4 != (code *)0x0)) {
    local_3c = 0;
    iVar2 = (*pcVar4)(param_1);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      uVar8 = DVar3 & 0xffff | 0x80070000;
      if ((int)DVar3 < 1) {
        uVar8 = DVar3;
      }
    }
    else {
      local_60[1] = 0;
      local_60[2] = 0;
      local_60[3] = 0;
      FUN_140458aa0(local_60 + 1);
      cVar1 = FUN_140458d78(local_60 + 1,iVar2);
      if (cVar1 != '\0') {
        uVar7 = FUN_140458dd2(local_60 + 1);
        iVar2 = (*pcVar5)(param_1,local_3c,iVar2,uVar7);
        if (iVar2 != 0) {
          local_60[0] = 0;
          local_64 = 0;
          uVar7 = FUN_140458dd2(local_60 + 1);
          iVar2 = (*pcVar6)(uVar7,L"\\StringFileInfo\\040904B0\\ProductVersion",local_60,&local_64);
          if (iVar2 != 0 && local_60[0] != 0) {
            FUN_140458bb6(param_2);
            thunk_FUN_140458ab8(local_60 + 1);
            uVar8 = 0;
            goto LAB_1404572f5;
          }
        }
      }
      DVar3 = GetLastError();
      uVar8 = DVar3 & 0xffff | 0x80070000;
      if ((int)DVar3 < 1) {
        uVar8 = DVar3;
      }
      thunk_FUN_140458ab8(local_60 + 1);
    }
  }
LAB_1404572f5:
  if (DAT_1405c9740 != (local_38 ^ (ulonglong)auStack_88)) {
  }
  return uVar8;
}


