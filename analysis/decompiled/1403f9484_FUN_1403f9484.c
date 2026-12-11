// FUN_1403f9484 @ 1403f9484 size=395

void FUN_1403f9484(ulonglong param_1,longlong param_2,char param_3)

{
  char *pcVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar4 + 0x1d0) != '\0') {
    if (*(char *)(lVar4 + 0x1d0) != '\x01') goto LAB_1403f94e6;
    FUN_140361bb0(lVar4 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar4 + 0x1d0) = 0;
  }
  if ((((*(char *)(lVar4 + 0x1ce) == '\x02') ||
       (pcVar1 = *(char **)(lVar4 + 0x1b0), pcVar1 == (char *)0x0)) || (*pcVar1 == '\0')) ||
     (param_1 != *(longlong *)(*(longlong *)(pcVar1 + 8) + 0x10) + 0x80U)) {
LAB_1403f94e6:
    FUN_1403f4045(param_1,param_2);
    uVar5 = param_1;
    lVar4 = FUN_1403f3bec(param_1 + 0x80);
    if (lVar4 != 1) {
      return;
    }
    if (*(ulonglong *)(param_1 + 0x148) <= uVar5) {
      FUN_14046c139(uVar5,*(ulonglong *)(param_1 + 0x148),
                    &PTR_s____cargo_registry_src_index_crat_14056a2a0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_1403f3c7f(*(undefined8 *)(*(longlong *)(param_1 + 0x140) + 8 + uVar5 * 0x10),param_1 + 0x2a0
                 );
    return;
  }
  if (*(longlong *)(pcVar1 + 0x10) != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_140568d18);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  pcVar1[0x10] = -1;
  pcVar1[0x11] = -1;
  pcVar1[0x12] = -1;
  pcVar1[0x13] = -1;
  pcVar1[0x14] = -1;
  pcVar1[0x15] = -1;
  pcVar1[0x16] = -1;
  pcVar1[0x17] = -1;
  plVar2 = *(longlong **)(pcVar1 + 0x18);
  if (plVar2 == (longlong *)0x0) {
    pcVar1[0x10] = '\0';
    pcVar1[0x11] = '\0';
    pcVar1[0x12] = '\0';
    pcVar1[0x13] = '\0';
    pcVar1[0x14] = '\0';
    pcVar1[0x15] = '\0';
    pcVar1[0x16] = '\0';
    pcVar1[0x17] = '\0';
    goto LAB_1403f94e6;
  }
  if ((param_3 == '\0') && ((char)plVar2[0xe] != '\0')) {
    lVar4 = *plVar2;
    *plVar2 = 0;
    if (lVar4 == 0) {
      *plVar2 = param_2;
      goto LAB_1403f95bb;
    }
    FUN_1403f3e6e(plVar2[3],lVar4,param_1);
    *plVar2 = param_2;
  }
  else {
    FUN_1403f3e6e(plVar2[3],param_2,param_1);
  }
  if (plVar2[1] != 0) {
    FUN_1403f3b2c(param_1);
  }
LAB_1403f95bb:
  *(longlong *)(pcVar1 + 0x10) = *(longlong *)(pcVar1 + 0x10) + 1;
  return;
}


