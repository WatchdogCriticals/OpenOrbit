// FUN_1403d0527 @ 1403d0527 size=261

undefined8 FUN_1403d0527(int *param_1,ulonglong param_2,ulonglong param_3)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar6 = param_2;
  uVar4 = FUN_1403cfaa9(param_1 + 4);
  uVar8 = 1;
  if ((uVar4 & 1) != 0) {
    return 1;
  }
  uVar5 = *(ulonglong *)(param_1 + 0x1e) + uVar6;
  uVar4 = 0xffffffffffffffff;
  if (!CARRY8(*(ulonglong *)(param_1 + 0x1e),uVar6)) {
    uVar4 = uVar5;
  }
  *(ulonglong *)(param_1 + 0x1e) = uVar4;
  if ((*param_1 == 1) && (*(ulonglong *)(param_1 + 2) < uVar4)) {
    pcVar7 = "File is larger than its declared uncompressed size/qb+";
    uVar9 = 0x32;
LAB_1403d0582:
    FUN_140362d80(CONCAT71((int7)(uVar5 >> 8),0x15),pcVar7,uVar9);
  }
  else {
    if ((char)param_1[0x21] == '\x01') {
      uVar5 = CONCAT71((int7)(uVar5 >> 8),param_3 != 0);
      if ((param_3 != 0 && uVar6 == 0) && (param_1[0x20] != param_1[0x1c])) {
        pcVar7 = "Invalid checksumpZV@\x01";
        uVar9 = 0x10;
        goto LAB_1403d0582;
      }
      if (param_3 < uVar6) {
        FUN_14046c060(0,uVar6,param_3,&PTR_s____cargo_registry_src_index_crat_140565ae8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *(ulonglong *)(param_1 + 0x1a) = *(longlong *)(param_1 + 0x1a) + uVar6;
      bVar1 = *(byte *)(param_1 + 0x1d);
      if (bVar1 < 2) {
        if (bVar1 == 0) {
          iVar3 = FUN_140022360();
        }
        else {
          iVar3 = FUN_1400221c9();
        }
      }
      else if (bVar1 == 2) {
        iVar3 = FUN_14002273f();
      }
      else {
        iVar3 = FUN_140021d5e(param_1[0x1c],param_2,uVar6);
      }
      param_1[0x1c] = iVar3;
    }
    uVar8 = 0;
  }
  return uVar8;
}


