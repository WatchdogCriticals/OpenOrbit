// FUN_1402f0a7e @ 1402f0a7e size=221

longlong FUN_1402f0a7e(longlong *param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  if (uVar5 < uVar4) {
    lVar6 = *param_1;
    param_1[2] = uVar5 + 1;
    bVar1 = *(byte *)(lVar6 + uVar5);
    if (((~bVar1 & 0x1f) != 0) && (uVar5 + 1 < uVar4)) {
      uVar8 = uVar5 + 2;
      param_1[2] = uVar8;
      bVar2 = *(byte *)(lVar6 + 1 + uVar5);
      uVar7 = (ulonglong)bVar2;
      if ((char)bVar2 < '\0') {
        if (uVar7 == 0x81) {
          if (uVar4 <= uVar8) {
            return 0;
          }
          uVar8 = uVar5 + 3;
          param_1[2] = uVar8;
          bVar2 = *(byte *)(lVar6 + 2 + uVar5);
          uVar7 = (ulonglong)bVar2;
          if (-1 < (char)bVar2) {
            return 0;
          }
        }
        else {
          if (bVar2 != 0x82) {
            return 0;
          }
          if (uVar4 <= uVar8) {
            return 0;
          }
          param_1[2] = uVar5 + 3;
          if (uVar4 <= uVar5 + 3) {
            return 0;
          }
          cVar3 = *(char *)(lVar6 + 2 + uVar5);
          uVar8 = uVar5 + 4;
          param_1[2] = uVar8;
          if (cVar3 == '\0') {
            return 0;
          }
          uVar7 = (ulonglong)CONCAT11(cVar3,*(undefined1 *)(lVar6 + 3 + uVar5));
        }
      }
      if (uVar8 + uVar7 <= uVar4 && !CARRY8(uVar8,uVar7)) {
        param_1[2] = uVar8 + uVar7;
        if (param_2 == bVar1) {
          return lVar6 + uVar8;
        }
        return 0;
      }
    }
  }
  return 0;
}


