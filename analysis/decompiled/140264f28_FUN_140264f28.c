// FUN_140264f28 @ 140264f28 size=144

void FUN_140264f28(undefined8 *param_1)

{
  byte bVar1;
  code *pcVar2;
  undefined1 local_e0 [200];
  longlong local_18;
  
  FUN_140469a10(local_e0,param_1 + 2,0xd0);
  if (*(longlong *)(local_18 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14056b878);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  bVar1 = *(byte *)(param_1 + 0x1c);
  *(undefined8 *)(local_18 + 0x10) = 0xffffffffffffffff;
  SendMessageW(*(HWND *)(local_18 + 0x28),0x1778,(ulonglong)bVar1,0);
  *(longlong *)(local_18 + 0x10) = *(longlong *)(local_18 + 0x10) + 1;
  FUN_140225b7a(local_e0);
  FUN_1400cb90f(*param_1,param_1[1]);
  FUN_140225895(*param_1,param_1[1]);
  return;
}


