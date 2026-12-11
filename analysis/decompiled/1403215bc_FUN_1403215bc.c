// FUN_1403215bc @ 1403215bc size=204

void FUN_1403215bc(byte *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  uint uVar5;
  byte bVar6;
  ushort uVar7;
  uint uVar8;
  
  bVar6 = 3;
  if (0x1b < *param_1) {
    bVar6 = *param_1 - 0x1c;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  uVar2 = *(ulonglong *)(lVar1 + 0x10);
  uVar3 = *(ulonglong *)(param_1 + 0x28);
  if (bVar6 - 1 < 2) {
    if ((0xfffffffffffffffd < uVar3) || (uVar2 < uVar3 + 2)) {
LAB_14032166d:
      FUN_14046c060();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar7 = ((short)uVar2 - (short)uVar3) - 2;
    *(ushort *)(*(longlong *)(lVar1 + 8) + uVar3) = uVar7 * 0x100 | uVar7 >> 8;
  }
  else if (bVar6 == 0) {
    if (uVar2 <= uVar3) {
      FUN_14046c139(uVar3,uVar2,&PTR_s____cargo_registry_src_index_crat_140555b78);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *(byte *)(*(longlong *)(lVar1 + 8) + uVar3) = (char)uVar2 + ~(byte)uVar3;
  }
  else {
    if ((0xfffffffffffffffc < uVar3) || (uVar2 < uVar3 + 3)) goto LAB_14032166d;
    uVar8 = ((int)uVar2 - (int)uVar3) - 3;
    uVar5 = uVar8 & 0xffff00;
    lVar1 = *(longlong *)(lVar1 + 8);
    *(char *)(lVar1 + 2 + uVar3) = (char)(uVar8 * 0x1000000 >> 0x18);
    *(ushort *)(lVar1 + uVar3) = (ushort)(uVar5 >> 0x10) | (ushort)uVar5;
  }
  return;
}


