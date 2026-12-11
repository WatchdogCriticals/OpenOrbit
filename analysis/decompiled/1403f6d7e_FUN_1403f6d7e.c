// FUN_1403f6d7e @ 1403f6d7e size=214

uint FUN_1403f6d7e(longlong *param_1)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  void *pvVar6;
  int *piVar7;
  longlong lVar8;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar2 + 0x1d0) != '\0') {
    if (*(char *)(lVar2 + 0x1d0) != '\x01') {
      bVar4 = 2;
      pvVar6 = ThreadLocalStoragePointer;
      goto LAB_1403f6dce;
    }
    FUN_140361bb0(lVar2 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar2 + 0x1d0) = 0;
  }
  bVar1 = *(byte *)(lVar2 + 0x1cc);
  bVar5 = *(byte *)(lVar2 + 0x1cd);
  if (bVar1 == 1) {
    if (bVar5 != 0) {
      *(byte *)(lVar2 + 0x1cd) = bVar5 - 1;
      goto LAB_1403f6dc1;
    }
    lVar8 = param_1[1];
    if ((*(char *)(lVar2 + 0x1ce) == '\x02') ||
       (piVar7 = *(int **)(lVar2 + 0x1b0), piVar7 == (int *)0x0)) {
LAB_1403f6e1b:
      (**(code **)(*param_1 + 0x10))(lVar8);
      bVar5 = (byte)lVar8;
    }
    else {
      if (*piVar7 == 1) {
        if (0x7ffffffffffffffe < *(ulonglong *)(piVar7 + 4)) {
          FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_14056a710);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        if (*(longlong *)(piVar7 + 6) == 0) goto LAB_1403f6e1b;
      }
      piVar7 = piVar7 + 8;
      FUN_1403f6e54(piVar7);
      bVar5 = (byte)piVar7;
    }
    bVar4 = 1;
  }
  else {
LAB_1403f6dc1:
    bVar4 = 0;
  }
  pvVar6 = (void *)(ulonglong)((uint)(ushort)bVar1 | (uint)bVar5 << 8);
LAB_1403f6dce:
  return (uint)bVar4 | (int)pvVar6 << 8;
}


