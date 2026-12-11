// FUN_14042096b @ 14042096b size=352

longlong FUN_14042096b(byte *param_1,ulonglong param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  ushort uVar9;
  undefined1 local_11;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 >> 0x20 != 0) {
    local_11 = 2;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_11,&DAT_140574b70,
                  &PTR_s____cargo_registry_src_index_crat_140574b58);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  pbVar7 = param_1 + param_2;
  lVar4 = FUN_140420312();
  uVar6 = 0;
  lVar5 = 0;
  do {
    if ((short)uVar6 == 0) {
      if (param_1 == pbVar7) {
        *(undefined2 *)(*(longlong *)(lVar4 + 0x10) + (ulonglong)*(uint *)(lVar4 + 4) * 2) = 0;
        return lVar4;
      }
      bVar2 = *param_1;
      uVar6 = (uint)bVar2;
      if (-1 < (char)bVar2) {
        param_1 = param_1 + 1;
        goto LAB_140420a41;
      }
      uVar8 = bVar2 & 0x1f;
      pbVar1 = param_1 + 1;
      if (bVar2 < 0xe0) {
        param_1 = param_1 + 2;
        uVar6 = uVar8 << 6 | *pbVar1 & 0x3f;
        goto LAB_140420a41;
      }
      uVar6 = param_1[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (bVar2 < 0xf0) {
        param_1 = param_1 + 3;
        uVar6 = uVar6 | uVar8 << 0xc;
      }
      else {
        pbVar1 = param_1 + 3;
        param_1 = param_1 + 4;
        uVar6 = *pbVar1 & 0x3f | uVar6 << 6 | (bVar2 & 7) << 0x12;
      }
      if (uVar6 < 0x10000) goto LAB_140420a41;
      uVar9 = (short)(uVar6 >> 10) + 0x3fc0U | 0xd800;
      uVar6 = uVar6 & 0x3ff | 0xdc00;
    }
    else {
LAB_140420a41:
      uVar9 = (ushort)uVar6;
      uVar6 = 0;
    }
    *(ushort *)(*(longlong *)(lVar4 + 0x10) + lVar5 * 2) = uVar9;
    lVar5 = lVar5 + 1;
    *(int *)(lVar4 + 4) = (int)lVar5;
  } while( true );
}


