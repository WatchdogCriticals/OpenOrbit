// FUN_14045909b @ 14045909b size=581

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_14045909b(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 auStack_e8 [32];
  longlong local_c8;
  undefined1 local_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  
  local_50 = DAT_1405c9740 ^ (ulonglong)auStack_e8;
  local_a0 = 0;
  local_a8 = 0;
  local_b8 = 0;
  lStack_b0 = 0;
  local_c0 = 1;
  local_c8 = 0;
  FUN_1404592e1(L"WEBVIEW2_BROWSER_EXECUTABLE_FOLDER",L"BrowserExecutableFolder",param_1,param_2);
  local_a0 = 1;
  local_a8 = 0;
  local_b8 = 0;
  lStack_b0 = 0;
  local_c0 = 0;
  local_c8 = 0;
  FUN_1404592e1(L"WEBVIEW2_USER_DATA_FOLDER",L"UserDataFolder",param_1 + 8,param_2 + 0x18);
  local_58 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_140458aa0(&local_68);
  cVar2 = FUN_140459d48(L"WEBVIEW2_USE_EDGE_VIEW",&local_68);
  if (cVar2 != '\0') {
    uVar3 = FUN_140458d96(&local_68,&DAT_1405b6d0a);
    *(undefined1 *)(param_1 + 0x1c) = uVar3;
  }
  thunk_FUN_140458ab8(&local_68);
  local_70 = 0;
  local_58 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_140458aa0(&local_68);
  local_a0 = *(undefined1 *)(param_1 + 0x1c);
  lStack_b0 = param_1 + 0x1d;
  local_b8 = param_1 + 0x20;
  lVar1 = param_1 + 0x18;
  local_a8 = 0;
  local_c0 = 0;
  local_c8 = lVar1;
  FUN_1404592e1(L"WEBVIEW2_RELEASE_CHANNELS",L"ReleaseChannels",&local_70,&local_68);
  local_78 = 0;
  local_88 = 0;
  local_98 = 0;
  uStack_90 = 0;
  FUN_140458aa0(&local_98);
  local_a0 = *(undefined1 *)(param_1 + 0x1c);
  local_b8 = 0;
  lStack_b0 = 0;
  local_c0 = 0;
  local_c8 = lVar1;
  local_a8 = param_1 + 0x1e;
  FUN_1404592e1(L"WEBVIEW2_CHANNEL_SEARCH_KIND",L"ChannelSearchKind",&local_78,&local_98);
  if (*(char *)(param_1 + 0x1e) == '\0') {
    local_a0 = *(undefined1 *)(param_1 + 0x1c);
    local_b8 = 0;
    lStack_b0 = 0;
    local_c0 = 0;
    local_c8 = lVar1;
    local_a8 = param_1 + 0x1e;
    FUN_1404592e1(L"WEBVIEW2_RELEASE_CHANNEL_PREFERENCE",L"ReleaseChannelPreference",&local_78,
                  &local_98);
  }
  thunk_FUN_140458ab8(&local_98);
  thunk_FUN_140458ab8(&local_68);
  if (DAT_1405c9740 != (local_50 ^ (ulonglong)auStack_e8)) {
  }
  return;
}


