// FUN_1400159a0 @ 1400159a0 size=504

void FUN_1400159a0(ulonglong *param_1,uint param_2)

{
  longlong lVar1;
  byte bVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar5 = *param_1;
  if (uVar5 != 0) {
    param_2 = param_2 & 0x3f;
    uVar7 = (ulonglong)(*(ushort *)(&DAT_1404b6d00 + (ulonglong)param_2 * 2) >> 0xb);
    uVar9 = (ulonglong)(*(ushort *)(&DAT_1404b6d00 + (ulonglong)param_2 * 2) & 0x7ff);
    uVar6 = 0;
    do {
      if (((*(ushort *)(&DAT_1404b6d02 + (ulonglong)param_2 * 2) & 0x7ff) - uVar9 == uVar6) ||
         (uVar9 + uVar6 == 0x51c)) goto LAB_140015a44;
      if (uVar5 == uVar6) {
        uVar7 = uVar7 - 1;
        goto LAB_140015a44;
      }
      if (uVar6 == 0x300) {
        ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b72a0;
        uVar5 = 0x300;
        goto LAB_140015b9c;
      }
      lVar1 = uVar9 + uVar6;
      bVar2 = *(byte *)((longlong)param_1 + uVar6 + 8);
      uVar6 = uVar6 + 1;
    } while (bVar2 == (&DAT_1404b6d82)[lVar1]);
    uVar7 = uVar7 - (bVar2 < (byte)(&DAT_1404b6d82)[lVar1]);
LAB_140015a44:
    uVar6 = 0;
    do {
      uVar9 = uVar5 - 1;
      if (0x300 < uVar5) {
        FUN_14046c139(uVar9,0x300,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4bd0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar10 = ((ulonglong)*(byte *)((longlong)param_1 + uVar5 + 7) << (sbyte)param_2) + uVar6;
      uVar6 = uVar10 / 10;
      if ((uVar5 + uVar7) - 1 < 0x300) {
        *(char *)((longlong)param_1 + uVar5 + uVar7 + 7) = (char)(uVar10 % 10);
      }
      else if (uVar10 % 10 != 0) {
        *(undefined1 *)((longlong)param_1 + 0x30c) = 1;
      }
      uVar5 = uVar9;
      uVar4 = uVar7;
    } while (uVar9 != 0);
    while (uVar5 = uVar6, 9 < uVar10) {
      uVar9 = uVar4 - 1;
      uVar6 = uVar5 / 10;
      uVar10 = uVar5;
      if (uVar9 < 0x300) {
        *(char *)((longlong)param_1 + uVar4 + 7) = (char)(uVar5 % 10);
        uVar4 = uVar9;
      }
      else {
        uVar4 = uVar9;
        if (uVar5 % 10 != 0) {
          *(undefined1 *)((longlong)param_1 + 0x30c) = 1;
        }
      }
    }
    uVar5 = *param_1 + uVar7;
    uVar6 = 0x300;
    if (uVar5 < 0x300) {
      uVar6 = uVar5;
    }
    *param_1 = uVar6;
    *(int *)(param_1 + 0x61) = (int)param_1[0x61] + (int)uVar7;
    while (uVar5 != 0) {
      uVar5 = uVar6 - 1;
      if (0x300 < uVar6) {
        ppuVar8 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4bb8;
LAB_140015b9c:
        FUN_14046c139(uVar5,0x300,ppuVar8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      if (*(char *)((longlong)param_1 + uVar6 + 7) != '\0') {
        return;
      }
      *param_1 = uVar5;
      uVar6 = uVar5;
    }
  }
  return;
}


