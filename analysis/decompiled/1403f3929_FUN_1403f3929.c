// FUN_1403f3929 @ 1403f3929 size=515

longlong * FUN_1403f3929(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined **ppuVar6;
  longlong *plVar7;
  char cVar8;
  ulonglong uVar9;
  undefined1 unaff_R15B;
  
  if (*(char *)(param_3 + 0x71) == '\x01') {
    lVar1 = *(longlong *)(*param_1 + 0x10);
    *(undefined1 *)(param_3 + 0x71) = 0;
    LOCK();
    plVar7 = (longlong *)(lVar1 + 0x100);
    lVar4 = *plVar7;
    *plVar7 = *plVar7 + -1;
    UNLOCK();
    if ((short)lVar4 == 1) {
      FUN_1403f3b2c(lVar1 + 0x80);
    }
  }
  *(longlong *)(param_3 + 0x20) = *(longlong *)(param_3 + 0x20) + 1;
  if (param_1[1] != 0) {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14056a728;
    goto LAB_1403f3add;
  }
  param_1[1] = -1;
  if (param_1[2] == 0) {
    lVar4 = 0;
  }
  else {
    FUN_1403f240a();
    lVar4 = param_1[1] + 1;
  }
  param_1[2] = param_3;
  param_1[1] = lVar4;
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar4 + 0x1d0) == '\0') {
LAB_1403f39d4:
    cVar8 = *(char *)(lVar4 + 0x1cc);
    unaff_R15B = *(undefined1 *)(lVar4 + 0x1cd);
    *(undefined2 *)(lVar4 + 0x1cc) = 0x8001;
  }
  else {
    if (*(char *)(lVar4 + 0x1d0) == '\x01') {
      FUN_140361bb0(lVar4 + 0x188,&LAB_1403f2835);
      *(undefined1 *)(lVar4 + 0x1d0) = 0;
      goto LAB_1403f39d4;
    }
    cVar8 = '\x02';
  }
  (*(code *)**(undefined8 **)(param_2 + 0x10))(param_2);
  if (param_1[1] == 0) {
    uVar9 = 1;
    do {
      plVar7 = (longlong *)param_1[2];
      param_1[1] = 0;
      param_1[2] = 0;
      if (plVar7 == (longlong *)0x0) {
        plVar7 = (longlong *)0x0;
LAB_1403f3aa9:
        if (cVar8 != '\x02') {
          if (*(char *)(lVar4 + 0x1d0) != '\0') {
            if (*(char *)(lVar4 + 0x1d0) == '\x02') {
              return plVar7;
            }
            FUN_140361bb0(lVar4 + 0x188,&LAB_1403f2835);
            *(undefined1 *)(lVar4 + 0x1d0) = 0;
          }
          *(char *)(lVar4 + 0x1cc) = cVar8;
          *(undefined1 *)(lVar4 + 0x1cd) = unaff_R15B;
        }
        return plVar7;
      }
      lVar1 = *plVar7;
      *plVar7 = 0;
      if (lVar1 == 0) {
        *(byte *)(plVar7 + 0xe) = *(byte *)(*(longlong *)(*param_1 + 0x10) + 0x280) ^ 1;
        goto LAB_1403f3aa9;
      }
      cVar3 = FUN_1403f3e17();
      if (cVar3 == '\0') {
        FUN_1403f3e6e(plVar7[3],lVar1,*(longlong *)(*param_1 + 0x10) + 0x80);
        goto LAB_1403f3aa9;
      }
      if (2 < uVar9) {
        *(undefined1 *)(plVar7 + 0xe) = 0;
      }
      if (param_1[1] != 0) {
        ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140568ef0;
        goto LAB_1403f3add;
      }
      param_1[1] = -1;
      if (param_1[2] == 0) {
        lVar5 = 0;
      }
      else {
        FUN_1403f240a();
        lVar5 = param_1[1] + 1;
      }
      param_1[2] = (longlong)plVar7;
      param_1[1] = lVar5;
      (*(code *)**(undefined8 **)(lVar1 + 0x10))(lVar1);
      uVar9 = uVar9 + 1;
    } while (param_1[1] == 0);
  }
  ppuVar6 = &PTR_s____cargo_registry_src_index_crat_140568ed8;
LAB_1403f3add:
  FUN_14046c200(ppuVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


