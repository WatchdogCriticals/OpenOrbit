// FUN_14027aa51 @ 14027aa51 size=390

undefined4 FUN_14027aa51(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  code *pcVar3;
  char cVar4;
  BOOL BVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  tagMSG local_68;
  
  lVar7 = *(longlong *)(param_1 + 0x18);
  lVar6 = FUN_140361f10(0,0x1c0);
  if (lVar6 == 0) {
    FUN_14046a644(8,0x1c0);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(lVar6,param_2,0x1b8);
  *(longlong *)(lVar6 + 0x1b8) = param_1 + 0x10;
  lVar1 = *(longlong *)(lVar7 + 0x30);
  *(longlong *)(lVar7 + 0x30) = lVar6;
  *(undefined ***)(lVar7 + 0x38) = &PTR_FUN_1404e40f0;
  if (lVar1 != 0) {
    FUN_14046c120("assertion failed: old_event_handler.is_none()",0x2d,
                  &PTR_s____cargo_registry_src_index_crat_1404e4148);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_68.hwnd = (HWND)0x0;
  local_68.message = 0;
  local_68.wParam = 0;
  local_68.lParam._0_4_ = 0;
  local_68.lParam._4_4_ = 0;
  local_68.time = 0;
  local_68.pt.x = 0;
  local_68.pt.y = 0;
  FUN_1403af76f(lVar7 + 0x10,2);
  do {
    BVar5 = GetMessageW(&local_68,(HWND)0x0,0,0);
    if (BVar5 == 0) {
      lVar7 = *(longlong *)(param_1 + 0x18);
      uVar8 = 0;
      goto LAB_14027ab68;
    }
    if (*(longlong *)(param_1 + 0x30) == 0) {
LAB_14027ab22:
      TranslateMessage(&local_68);
      DispatchMessageW(&local_68);
    }
    else {
      cVar4 = (**(code **)(*(longlong *)(param_1 + 0x38) + 0x20))();
      if (cVar4 == '\0') goto LAB_14027ab22;
    }
    lVar7 = *(longlong *)(param_1 + 0x18);
    lVar6 = *(longlong *)(lVar7 + 0x70);
    uVar2 = *(undefined8 *)(lVar7 + 0x78);
    *(undefined8 *)(lVar7 + 0x70) = 0;
    if (lVar6 != 0) {
      FUN_14027abd7(*(longlong *)(param_1 + 0x18) + 0x10);
      FUN_140377d40(lVar6,uVar2);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar7 = *(longlong *)(param_1 + 0x18);
  } while ((*(int *)(lVar7 + 0x18) != 0x3b9aca03) || (*(char *)(lVar7 + 0xb4) != '\x01'));
  uVar8 = *(undefined4 *)(lVar7 + 0x10);
LAB_14027ab68:
  FUN_1403af76f(lVar7 + 0x10,4);
  FUN_14027abd7(*(longlong *)(param_1 + 0x18) + 0x10);
  return uVar8;
}


