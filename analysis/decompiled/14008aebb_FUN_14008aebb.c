// FUN_14008aebb @ 14008aebb size=350

void FUN_14008aebb(undefined8 *param_1,void *param_2)

{
  void *_Size;
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  void *pvVar6;
  longlong lVar7;
  void *pvVar8;
  undefined8 uVar9;
  void *unaff_R14;
  
  lVar7 = *(longlong *)((longlong)param_2 + 0x20);
  pvVar6 = param_2;
  while( true ) {
    uVar5 = (uint)pvVar6;
    uVar9 = 0;
    if (lVar7 == 0) {
      *param_1 = 0xffffffffffffffff;
      return;
    }
    lVar3 = FUN_1403ba9e3(param_2);
    lVar7 = *(longlong *)((longlong)param_2 + 0x20) + -1;
    *(longlong *)((longlong)param_2 + 0x20) = lVar7;
    lVar4 = FUN_14008b019(*(undefined8 *)(lVar3 + -0x20));
    _Size = *(void **)(lVar4 + 0x160);
    if ((longlong)_Size < 0) break;
    if (_Size == (void *)0x0) {
      unaff_R14 = (void *)0x1;
      pvVar8 = (void *)0x0;
    }
    else {
      uVar9 = *(undefined8 *)(lVar4 + 0x158);
      unaff_R14 = (void *)FUN_140361f10(0,_Size);
      if (unaff_R14 == (void *)0x0) {
        uVar9 = 1;
        unaff_R14 = _Size;
        break;
      }
      FUN_140469a10(unaff_R14,uVar9,_Size);
      pvVar8 = _Size;
    }
    FUN_1400246e3(lVar4,uVar5 & 0xffffff01);
    pvVar6 = unaff_R14;
    if (_Size == *(void **)(*(longlong *)((longlong)param_2 + 0x28) + 0x158)) {
      iVar2 = memcmp(unaff_R14,*(void **)(*(longlong *)((longlong)param_2 + 0x28) + 0x150),
                     (size_t)_Size);
      FUN_1400011d8(pvVar8,unaff_R14,1,1);
      if (iVar2 == 0) {
        FUN_140084eba(param_1,lVar3 + -0x168);
        return;
      }
    }
    else {
      FUN_1400011d8(pvVar8,unaff_R14,1,1);
    }
  }
  FUN_14046a627(uVar9,unaff_R14);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


