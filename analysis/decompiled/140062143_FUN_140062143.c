// FUN_140062143 @ 140062143 size=585

void FUN_140062143(undefined8 *param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  undefined1 auVar1 [16];
  HMENU hMenu;
  HMENU hMenu_00;
  longlong lVar2;
  int iVar3;
  code *pcVar4;
  ushort uVar5;
  uint uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  longlong *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70 [48];
  
  if (*(longlong *)(param_2 + 0x10) == 0) {
    *(undefined8 *)(param_2 + 0x10) = 0xffffffffffffffff;
    if (*(ulonglong *)(param_2 + 0x28) <= param_4) {
      *param_1 = 0xffffffffffffffff;
      *(undefined8 *)(param_2 + 0x10) = 0;
      return;
    }
    FUN_14006238c(&local_90,param_2 + 0x18,param_4,&PTR_s____cargo_registry_src_index_crat_1404e1918
                 );
    *(longlong *)(param_2 + 0x10) = *(longlong *)(param_2 + 0x10) + 1;
    if (*(longlong *)(param_3 + 0x10) == 0) {
      *(undefined8 *)(param_3 + 0x10) = 0xffffffffffffffff;
      plVar7 = (longlong *)
               FUN_14006242d(param_3 + 0x18,param_4,
                             &PTR_s____cargo_registry_src_index_crat_1404e1da8);
      local_98 = plVar7;
      if (plVar7[2] == 0) {
        plVar7[2] = -1;
        uVar8 = plVar7[0x1d];
        if (uVar8 == 0) {
          uVar8 = (ulonglong)*(uint *)(plVar7 + 0x1f);
        }
        hMenu = *(HMENU *)(param_3 + 0x40);
        RemoveMenu(hMenu,(UINT)uVar8,0);
        hMenu_00 = *(HMENU *)(param_3 + 0x48);
        RemoveMenu(hMenu_00,(UINT)uVar8,0);
        lVar2 = *(longlong *)(param_3 + 0x30);
        uVar8 = *(ulonglong *)(lVar2 + 0x10);
        if (0x7ffffffffffffffe < uVar8) {
          FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e1ce8);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        *(ulonglong *)(lVar2 + 0x10) = uVar8 + 1;
        lVar10 = *(longlong *)(lVar2 + 0x30);
        if (lVar10 != 0) {
          pauVar12 = *(undefined1 (**) [16])(lVar2 + 0x18);
          auVar1 = *pauVar12;
          uVar6 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
          pauVar11 = pauVar12 + 1;
          do {
            uVar5 = (ushort)uVar6;
            while (uVar5 == 0) {
              auVar1 = *pauVar11;
              pauVar12 = pauVar12 + -0x10;
              pauVar11 = pauVar11 + 1;
              uVar5 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
              uVar6 = (uint)uVar5;
            }
            iVar3 = 0;
            if (uVar6 != 0) {
              for (; (uVar6 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
              }
            }
            uVar6 = uVar6 - 1 & uVar6;
            DrawMenuBar(*(HWND *)((longlong)pauVar12 + (-0x10 - (ulonglong)(uint)(iVar3 << 4))));
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
          uVar8 = *(longlong *)(lVar2 + 0x10) - 1;
        }
        *(ulonglong *)(lVar2 + 0x10) = uVar8;
        FUN_140062487(hMenu,plVar7 + 5);
        FUN_140062487(hMenu_00,plVar7 + 5);
        FUN_140061aaf(local_70,*(undefined8 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x88));
        FUN_14006250c(plVar7 + 3,local_70);
        FUN_140059709(local_70);
        plVar7[2] = plVar7[2] + 1;
        *plVar7 = *plVar7 + -1;
        if (*plVar7 == 0) {
          FUN_1400592d3(&local_98);
        }
        *(longlong *)(param_3 + 0x10) = *(longlong *)(param_3 + 0x10) + 1;
        param_1[2] = local_80;
        param_1[3] = uStack_78;
        *param_1 = local_90;
        param_1[1] = uStack_88;
        return;
      }
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e1dc0;
    }
    else {
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1404e1930;
    }
  }
  else {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14053f530;
  }
  FUN_14046c200(ppuVar9);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


