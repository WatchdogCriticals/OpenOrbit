// FUN_140457fb5 @ 140457fb5 size=893

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140457fb5(undefined8 *param_1)

{
  short *psVar1;
  undefined8 uVar2;
  code *pcVar3;
  REGHANDLE RegHandle;
  uint uVar4;
  ULONG UVar5;
  uint uVar6;
  FARPROC pFVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStackY_118 [32];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_b8;
  undefined1 local_b2;
  undefined1 local_b1;
  undefined8 local_b0;
  undefined *local_a8;
  uint uStack_a0;
  uchar auStack_9c [4];
  undefined *local_98;
  undefined8 local_90;
  undefined4 *local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined8 local_70;
  undefined1 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  EVENT_DESCRIPTOR local_48;
  ulonglong local_38;
  
  local_38 = DAT_1405c9740 ^ (ulonglong)auStackY_118;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  FUN_140458aa0();
  psVar1 = (short *)*param_1;
  if ((psVar1 == (short *)0x0) || (*psVar1 == 0)) {
    iVar11 = (uint)*(byte *)((longlong)param_1 + 0x1c) * 2;
    uVar4 = FUN_1404575e6(param_1,&local_d8,0,0);
  }
  else {
    iVar11 = *(byte *)((longlong)param_1 + 0x1c) + 1;
    uVar4 = FUN_140456fb8(psVar1,&local_d8);
  }
  uVar9 = (ulonglong)uVar4;
  if (uVar4 == 0) {
    uVar2 = param_1[1];
    uVar8 = FUN_140458dd2(&local_d8);
    uVar6 = FUN_140459b64(uVar8,1,iVar11,uVar2);
    uVar9 = (ulonglong)uVar6;
    if (-1 < (int)uVar6) goto LAB_1404582a2;
  }
  if (*(char *)((longlong)param_1 + 0x1c) == '\0') {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x1d8) < DAT_1405cbd28) {
      FUN_1404641b0(&DAT_1405cbd28);
      if (DAT_1405cbd28 == -1) {
        DAT_1405cbd20 = LoadLibraryExW(L"ADVAPI32.dll",(HANDLE)0x0,0x800);
        _Init_thread_footer(&DAT_1405cbd28);
      }
    }
    if (DAT_1405cbd20 != (HMODULE)0x0) {
      pcVar10 = "EventRegister";
      pFVar7 = GetProcAddress(DAT_1405cbd20,"EventRegister");
      if (pFVar7 != (FARPROC)0x0) {
        local_a8 = *(undefined **)(PTR_DAT_1405c96f8 + -0x10);
        uStack_a0 = *(uint *)(PTR_DAT_1405c96f8 + -8);
        auStack_9c = *(uchar (*) [4])(PTR_DAT_1405c96f8 + -4);
        if (DAT_1405c9710 != 0) {
          pcVar3 = (code *)swi(0x29);
          uVar12 = (*pcVar3)(5);
          uVar9 = FUN_14045833c(uVar12,0,pcVar10);
          return uVar9;
        }
        _DAT_1405c9718 = 0;
        uRam00000001405c9720 = 0;
        UVar5 = EventRegister((LPCGUID)&local_a8,FUN_1404587d8,&DAT_1405c96f0,&DAT_1405c9710);
        if (UVar5 == 0) {
          EventSetInformation(DAT_1405c9710,2,PTR_DAT_1405c96f8,*(undefined2 *)PTR_DAT_1405c96f8);
          if (((2 < DAT_1405c96f0) && ((DAT_1405c9705 & 0x40) != 0)) &&
             ((_DAT_1405c9708 & 0xffffbfffffffffff) == 0)) {
            local_58 = &local_b0;
            local_b0 = 0x1000000;
            local_68 = &local_b1;
            local_78 = &local_b2;
            local_88 = &local_b8;
            local_b8 = (undefined4)uVar9;
            local_50 = 8;
            local_60 = 1;
            local_70 = 1;
            local_80 = 4;
            local_48.Id = 0;
            local_48.Version = '\0';
            local_48.Channel = '\v';
            local_48.Level = '\x02';
            local_48.Opcode = '\0';
            local_48.Task = 0;
            local_48.Keyword = 0x400000000000;
            local_a8 = PTR_DAT_1405c96f8;
            uStack_a0 = (uint)*(ushort *)PTR_DAT_1405c96f8;
            auStack_9c[0] = '\x02';
            auStack_9c[1] = '\0';
            auStack_9c[2] = '\0';
            auStack_9c[3] = '\0';
            local_98 = &DAT_1405b894c;
            local_90 = 0x10000005f;
            local_b2 = uVar4 == 0;
            local_b1 = iVar11 == 0;
            EventWriteTransfer(DAT_1405c9710,&local_48,(LPCGUID)0x0,(LPCGUID)0x0,6,
                               (PEVENT_DATA_DESCRIPTOR)&local_a8);
          }
          RegHandle = DAT_1405c9710;
          DAT_1405c96f0 = 0;
          DAT_1405c9710 = 0;
          EventUnregister(RegHandle);
        }
      }
    }
  }
LAB_1404582a2:
  thunk_FUN_140458ab8(&local_d8);
  if (DAT_1405c9740 != (local_38 ^ (ulonglong)auStackY_118)) {
  }
  return uVar9;
}


