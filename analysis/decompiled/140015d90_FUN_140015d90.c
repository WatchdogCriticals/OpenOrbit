// FUN_140015d90 @ 140015d90 size=143

longlong FUN_140015d90(ulonglong *param_1)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar3 = *param_1;
  if (uVar3 != 0) {
    uVar2 = (uint)param_1[0x61];
    uVar5 = (ulonglong)uVar2;
    if (-1 < (int)uVar2) {
      lVar4 = -1;
      if (uVar2 < 0x13) {
        lVar4 = 0;
        if (uVar5 != 0) {
          uVar6 = 0;
          do {
            lVar4 = lVar4 * 10;
            if (uVar6 < uVar3) {
              lVar4 = lVar4 + (ulonglong)*(byte *)((longlong)param_1 + uVar6 + 8);
            }
            uVar6 = uVar6 + 1;
          } while (uVar5 != uVar6);
        }
        if (uVar5 < uVar3) {
          bVar1 = *(byte *)((longlong)param_1 + uVar5 + 8);
          if (uVar5 + 1 == uVar3 && bVar1 == 5) {
            if (*(char *)((longlong)param_1 + 0x30c) == '\0') {
              if (uVar2 == 0) {
                return lVar4;
              }
              if ((*(byte *)((longlong)param_1 + uVar5 + 7) & 1) == 0) {
                return lVar4;
              }
            }
          }
          else if (bVar1 < 5) {
            return lVar4;
          }
          lVar4 = lVar4 + 1;
        }
      }
      return lVar4;
    }
  }
  return 0;
}


