// FUN_140061e72 @ 140061e72 size=169

void FUN_140061e72(undefined8 *param_1,longlong param_2,HWND param_3,LPARAM param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  
  if (*(ulonglong *)(param_2 + 0x10) < 0x7fffffffffffffff) {
    *(ulonglong *)(param_2 + 0x10) = *(ulonglong *)(param_2 + 0x10) + 1;
    lVar1 = *(longlong *)(param_2 + 0x30);
    uVar2 = *(ulonglong *)(lVar1 + 0x10);
    if (uVar2 < 0x7fffffffffffffff) {
      *(ulonglong *)(lVar1 + 0x10) = uVar2 + 1;
      cVar4 = FUN_140058bf1(lVar1 + 0x18,param_3);
      *(ulonglong *)(lVar1 + 0x10) = uVar2;
      uVar5 = 5;
      if (cVar4 != '\0') {
        SendMessageW(param_3,0xc9,0,param_4);
        uVar5 = 0xffffffffffffffff;
      }
      *param_1 = uVar5;
      *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + -1;
      return;
    }
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e1d00;
  }
  else {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e18d0;
  }
  FUN_14046c240(ppuVar6);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


