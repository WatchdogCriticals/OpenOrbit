// FUN_14002e124 @ 14002e124 size=286

longlong FUN_14002e124(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong _Size;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (*(char *)((longlong)param_1 + 0x41) == '\0') {
    if ((char)param_1[8] == '\0') {
      *(undefined1 *)(param_1 + 8) = 1;
      lVar7 = FUN_14002e124(param_1);
      if ((lVar7 != 0) && (param_2 != 0)) {
        return lVar7;
      }
      if (*(char *)((longlong)param_1 + 0x41) == '\x01') goto LAB_14002e13a;
    }
    uVar1 = param_1[2];
    uVar2 = param_1[4];
    uVar6 = param_1[5];
    if (uVar2 <= uVar6) {
      uVar3 = param_1[3];
      _Size = (ulonglong)(byte)param_1[7];
      do {
        if (uVar3 < uVar6) break;
        lVar7 = uVar1 + uVar2;
        lVar5 = FUN_140017c10(*(undefined1 *)((longlong)param_1 + _Size + 0x2f),lVar7,uVar6 - uVar2)
        ;
        if (lVar5 != 1) {
          param_1[5] = uVar2;
          break;
        }
        uVar6 = lVar7 + uVar2;
        uVar9 = uVar6 - (_Size - 1);
        if (((_Size - 1 <= uVar6) && (uVar8 = uVar9 + _Size, uVar8 <= uVar3 && !CARRY8(uVar9,_Size))
            ) && (iVar4 = memcmp((void *)(uVar1 + uVar9),param_1 + 6,_Size), iVar4 == 0)) {
          param_1[5] = uVar9;
          param_1[1] = uVar9;
          goto LAB_14002e21a;
        }
        param_1[5] = uVar6;
      } while (uVar2 <= uVar6);
    }
    *(undefined1 *)((longlong)param_1 + 0x41) = 1;
    uVar8 = *param_1;
LAB_14002e21a:
    lVar7 = uVar1 + uVar8;
  }
  else {
LAB_14002e13a:
    lVar7 = 0;
  }
  return lVar7;
}


