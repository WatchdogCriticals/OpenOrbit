// FUN_1401f6343 @ 1401f6343 size=100

bool FUN_1401f6343(longlong param_1,byte *param_2,ulonglong param_3)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  byte bVar4;
  bool bVar5;
  
  if (*(ulonglong *)(param_1 + 0x10) <= param_3) {
    FUN_14046c139(param_3,*(ulonglong *)(param_1 + 0x10),&PTR_s_src_media_rs_1404f8008);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar2 = *(longlong *)(param_1 + 8);
  bVar1 = *(byte *)(lVar2 + 0x20 + param_3 * 0x28);
  bVar4 = FUN_1401f4e68(*(undefined8 *)(lVar2 + 8 + param_3 * 0x28),
                        *(undefined8 *)(lVar2 + 0x10 + param_3 * 0x28));
  bVar5 = false;
  if ((*param_2 != 2) && ((*param_2 ^ bVar1) == 1)) {
    bVar5 = param_2[1] == (bVar4 ^ 1);
  }
  return bVar5;
}


