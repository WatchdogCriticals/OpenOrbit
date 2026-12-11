// FUN_140267433 @ 140267433 size=195

void FUN_140267433(undefined8 *param_1)

{
  byte bVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 local_e0 [200];
  longlong local_18;
  
  FUN_140469a10(local_e0,param_1 + 2,0xd0);
  if (*(longlong *)(local_18 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_14056b860);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  bVar1 = *(byte *)(param_1 + 0x1c);
  *(undefined8 *)(local_18 + 0x10) = 0xffffffffffffffff;
  SendMessageW(*(HWND *)(local_18 + 0x28),0x1775,(ulonglong)bVar1,0);
  *(longlong *)(local_18 + 0x10) = *(longlong *)(local_18 + 0x10) + 1;
  FUN_140225b7a(local_e0);
  uVar4 = param_1[1];
  lVar3 = FUN_140266583(*param_1,uVar4,0);
  if (((uVar4 != 0 && lVar3 == 1) && (1 < ((uint)uVar4 & 3) - 2)) && ((uVar4 & 3) != 0)) {
    (**(code **)(uVar4 + 0x17))(uVar4 - 1);
  }
  FUN_140266e0e(*param_1,param_1[1]);
  return;
}


