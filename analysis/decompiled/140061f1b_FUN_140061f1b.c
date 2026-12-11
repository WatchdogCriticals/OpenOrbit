// FUN_140061f1b @ 140061f1b size=245

void FUN_140061f1b(undefined8 *param_1,longlong param_2,HWND param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  
  if (*(longlong *)(param_2 + 0x10) != 0) {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e18e8;
LAB_140062009:
    FUN_14046c200(ppuVar6);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
  lVar1 = *(longlong *)(param_2 + 0x30);
  uVar2 = *(ulonglong *)(lVar1 + 0x10);
  if (0x7ffffffffffffffe < uVar2) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e1d18);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(ulonglong *)(lVar1 + 0x10) = uVar2 + 1;
  cVar4 = FUN_140058bf1(lVar1 + 0x18,param_3);
  *(ulonglong *)(lVar1 + 0x10) = uVar2;
  uVar5 = 6;
  if (cVar4 == '\0') {
    if (uVar2 != 0) {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404e1d30;
      goto LAB_140062009;
    }
    *(undefined8 *)(lVar1 + 0x10) = 0xffffffffffffffff;
    FUN_14005a2ad(lVar1 + 0x18,param_3,param_4);
    *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + 1;
    FUN_140061ccd(param_2 + 0x18,param_3);
    SetMenu(param_3,*(HMENU *)(param_2 + 0x40));
    DrawMenuBar(param_3);
    uVar5 = 0xffffffffffffffff;
  }
  *param_1 = uVar5;
  *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 1;
  return;
}


