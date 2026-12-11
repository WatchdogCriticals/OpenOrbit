// FUN_1403fa415 @ 1403fa415 size=400

void FUN_1403fa415(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int *piVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 unaff_RBP;
  undefined1 local_40 [8];
  longlong local_38;
  undefined1 local_30;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  if (*(char *)(lVar1 + 0x1d0) != '\0') {
    if (*(char *)(lVar1 + 0x1d0) != '\x01') goto LAB_1403fa465;
    FUN_140361bb0(lVar1 + 0x188,&LAB_1403f2835);
    *(undefined1 *)(lVar1 + 0x1d0) = 0;
  }
  if ((((*(char *)(lVar1 + 0x1ce) != '\x02') &&
       (piVar2 = *(int **)(lVar1 + 0x1b0), piVar2 != (int *)0x0)) && (*piVar2 != 1)) &&
     (param_1 == *(longlong *)(piVar2 + 2))) {
    if (*(longlong *)(piVar2 + 4) != 0) {
      FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_1405690a0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    piVar2[4] = -1;
    piVar2[5] = -1;
    lVar1 = *(longlong *)(piVar2 + 6);
    if (lVar1 == 0) {
      piVar2[4] = 0;
      piVar2[5] = 0;
      FUN_1403f32ca(param_2);
      return;
    }
    uVar5 = *(ulonglong *)(lVar1 + 0x68);
    uVar4 = *(ulonglong *)(lVar1 + 0x80);
    if (uVar4 == uVar5) {
      FUN_1400541bc(lVar1 + 0x68);
      uVar5 = *(ulonglong *)(lVar1 + 0x68);
      uVar4 = *(ulonglong *)(lVar1 + 0x80);
    }
    *(ulonglong *)(lVar1 + 0x80) = uVar4 + 1;
    uVar4 = uVar4 + *(longlong *)(lVar1 + 0x78);
    uVar6 = 0;
    if (uVar5 <= uVar4) {
      uVar6 = uVar5;
    }
    *(undefined8 *)(*(longlong *)(lVar1 + 0x70) + (uVar4 - uVar6) * 8) = param_2;
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar1 + 0x80);
    *(longlong *)(piVar2 + 4) = *(longlong *)(piVar2 + 4) + 1;
    return;
  }
LAB_1403fa465:
  FUN_140193de0(local_40,param_1 + 0x1a8);
  if (*(char *)(local_38 + 0x18) == '\0') {
    lVar1 = *(longlong *)(param_1 + 0x1c8);
    if (*(longlong *)(local_38 + 0x10) == 0) {
      *(undefined8 *)(local_38 + 8) = param_2;
    }
    else {
      *(undefined8 *)(*(longlong *)(local_38 + 0x10) + 8) = param_2;
    }
    *(undefined8 *)(local_38 + 0x10) = param_2;
    *(longlong *)(param_1 + 0x1c8) = lVar1 + 1;
  }
  else {
    FUN_1403f32ca(param_2);
  }
  FUN_1400246e3(local_38,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_30) & 0xffffffff);
  FUN_1403f3d21(param_1 + 0x220);
  return;
}


