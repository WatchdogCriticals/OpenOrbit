// FUN_1400554e8 @ 1400554e8 size=529

ulonglong FUN_1400554e8(longlong param_1,longlong *param_2)

{
  code *pcVar1;
  HANDLE hObject;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  uint uVar5;
  longlong lVar6;
  HANDLE pvVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ULONG_PTR CompletionKey;
  HANDLE local_60;
  ulonglong local_58;
  undefined1 local_50 [24];
  undefined4 local_38 [2];
  undefined8 local_30;
  ulonglong *local_28;
  code *local_20;
  
  local_60 = (HANDLE)0xffffffffffffffff;
  local_38[0] = 0;
  local_30 = 0;
  iVar2 = NtCreateFile(&local_60,0x100000,&DAT_1404e0f90,local_38,0,0,3,1,0,0,0);
  hObject = local_60;
  if (iVar2 == 0) {
    LOCK();
    UNLOCK();
    CompletionKey = DAT_1405c9910 + 2;
    DAT_1405c9910 = DAT_1405c9910 + 2;
    pvVar7 = CreateIoCompletionPort(local_60,*(HANDLE *)(param_1 + 0x10),CompletionKey,0);
    if ((pvVar7 != (HANDLE)0x0) &&
       (BVar3 = SetFileCompletionNotificationModes(local_60,'\x02'), BVar3 != 0)) {
      puVar8 = (undefined8 *)FUN_140361f10(0,0x18);
      if (puVar8 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      *puVar8 = 1;
      puVar8[1] = 1;
      puVar8[2] = hObject;
      lVar6 = param_2[2];
      if (lVar6 == *param_2) {
        FUN_1400554b2(param_2);
      }
      *(undefined8 **)(param_2[1] + lVar6 * 8) = puVar8;
      param_2[2] = lVar6 + 1;
      return 0;
    }
    DVar4 = GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
    }
    uVar9 = (ulonglong)DVar4 << 0x20 | 2;
    CloseHandle(hObject);
  }
  else {
    lVar6 = RtlNtStatusToDosError(iVar2);
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
    }
    local_58 = lVar6 << 0x20 | 2;
    local_28 = &local_58;
    local_20 = FUN_14001fa50;
    FUN_140004220(local_50,&DAT_1404e0fc0);
    switch((uint)local_58 & 3) {
    case 0:
      uVar9 = (ulonglong)*(byte *)(local_58 + 0x10);
      break;
    case 1:
      uVar9 = (ulonglong)*(byte *)(local_58 + 0x1f);
      break;
    case 2:
      uVar5 = (**(code **)(PTR_PTR_1405c96e8 + 8))(local_58 >> 0x20);
      uVar9 = (ulonglong)uVar5;
      break;
    case 3:
      uVar9 = local_58 >> 0x20;
    }
    uVar9 = FUN_140362c40(uVar9,local_50);
    if ((1 < ((uint)local_58 & 3) - 2) && ((local_58 & 3) != 0)) {
      (**(code **)(local_58 + 0x17))(local_58 - 1);
    }
  }
  return uVar9;
}


