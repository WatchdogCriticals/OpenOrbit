// FUN_1400628a3 @ 1400628a3 size=388

void FUN_1400628a3(undefined8 *param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  HMENU hMenu;
  HMENU hMenu_00;
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined **ppuVar4;
  ulonglong uVar5;
  longlong *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  if (*(longlong *)(param_2 + 0x10) != 0) {
    ppuVar4 = &PTR_s____cargo_registry_src_index_crat_14053f530;
LAB_140062a20:
    FUN_14046c200(ppuVar4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
  if (param_4 < *(ulonglong *)(param_2 + 0x40)) {
    FUN_14006238c(&local_60,param_2 + 0x30,param_4,&PTR_s____cargo_registry_src_index_crat_1404e1bd0
                 );
    *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 1;
    if (*(longlong *)(param_3 + 0x10) != 0) {
      ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404e1be8;
      goto LAB_140062a20;
    }
    *(undefined8 *)(param_3 + 0x10) = 0xffffffffffffffff;
    if (*(longlong *)(param_3 + 0x40) == -1) {
      lVar3 = 0;
    }
    else {
      plVar2 = (longlong *)
               FUN_14006242d(param_3 + 0x40,param_4,
                             &PTR_s____cargo_registry_src_index_crat_1404e1e70);
      local_68 = plVar2;
      if (plVar2[2] != 0) {
        ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404e1e88;
        goto LAB_140062a20;
      }
      plVar2[2] = -1;
      uVar5 = plVar2[0x1d];
      if (uVar5 == 0) {
        uVar5 = (ulonglong)*(uint *)(plVar2 + 0x1f);
      }
      hMenu = *(HMENU *)(param_3 + 0xe8);
      RemoveMenu(hMenu,(UINT)uVar5,0);
      hMenu_00 = *(HMENU *)(param_3 + 0xf0);
      RemoveMenu(hMenu_00,(UINT)uVar5,0);
      FUN_140062487(hMenu,plVar2 + 5);
      FUN_140062487(hMenu_00,plVar2 + 5);
      FUN_14006250c(plVar2 + 3,param_3 + 0x80);
      plVar2[2] = plVar2[2] + 1;
      *plVar2 = *plVar2 + -1;
      if (*plVar2 == 0) {
        FUN_1400592d3(&local_68);
      }
      lVar3 = *(longlong *)(param_3 + 0x10) + 1;
    }
    *(longlong *)(param_3 + 0x10) = lVar3;
    param_1[2] = local_50;
    param_1[3] = uStack_48;
    *param_1 = local_60;
    param_1[1] = uStack_58;
  }
  else {
    *param_1 = 0xffffffffffffffff;
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return;
}


