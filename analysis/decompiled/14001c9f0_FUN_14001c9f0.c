// FUN_14001c9f0 @ 14001c9f0 size=391

void FUN_14001c9f0(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar4 = param_2[1];
  if (uVar4 == 0) {
    *param_1 = 0;
  }
  else {
    lVar5 = *param_2;
    uVar9 = 0;
    do {
      bVar1 = *(byte *)(lVar5 + uVar9);
      uVar7 = (ulonglong)bVar1;
      uVar10 = uVar9 + 1;
      if ((char)bVar1 < '\0') {
        cVar2 = (&DAT_14055b670)[uVar7];
        if (cVar2 == '\x04') {
          pcVar8 = (char *)(lVar5 + uVar10);
          if (uVar4 <= uVar10) {
            pcVar8 = "";
          }
          cVar2 = *pcVar8;
          if (uVar7 == 0xf0) {
            if (0x2f < (byte)(cVar2 + 0x70U)) break;
          }
          else if (bVar1 == 0xf4) {
            if (-0x71 < cVar2) break;
          }
          else if ((2 < (byte)(bVar1 + 0xf)) || (-0x41 < cVar2)) break;
          uVar10 = uVar9 + 2;
          pcVar8 = (char *)(lVar5 + 2 + uVar9);
          if (uVar4 <= uVar10) {
            pcVar8 = "";
          }
          if (-0x41 < *pcVar8) break;
          uVar10 = uVar9 + 3;
          pcVar8 = (char *)(lVar5 + 3 + uVar9);
          if (uVar4 <= uVar10) {
            pcVar8 = "";
          }
          if (-0x41 < *pcVar8) break;
          uVar10 = uVar9 + 4;
        }
        else if (cVar2 == '\x03') {
          pbVar6 = (byte *)(lVar5 + uVar10);
          if (uVar4 <= uVar10) {
            pbVar6 = &DAT_1405506b0;
          }
          bVar3 = *pbVar6;
          if (uVar7 == 0xe0) {
            if ((bVar3 & 0xe0) != 0xa0) break;
          }
          else if (bVar1 == 0xed) {
            if (-0x61 < (char)bVar3) break;
          }
          else if (((0xb < (byte)(bVar1 + 0x1f)) && ((bVar1 & 0xfe) != 0xee)) ||
                  (-0x41 < (char)bVar3)) break;
          uVar10 = uVar9 + 2;
          pcVar8 = (char *)(lVar5 + 2 + uVar9);
          if (uVar4 <= uVar10) {
            pcVar8 = "";
          }
          if (-0x41 < *pcVar8) break;
          uVar10 = uVar9 + 3;
        }
        else {
          if (cVar2 != '\x02') break;
          pcVar8 = (char *)(lVar5 + uVar10);
          if (uVar4 <= uVar10) {
            pcVar8 = "";
          }
          if (-0x41 < *pcVar8) break;
          uVar10 = uVar9 + 2;
        }
      }
      uVar9 = uVar10;
      uVar10 = uVar9;
    } while (uVar9 < uVar4);
    *param_2 = lVar5 + uVar10;
    param_2[1] = uVar4 - uVar10;
    *param_1 = lVar5;
    param_1[1] = uVar9;
    param_1[2] = lVar5 + uVar9;
    param_1[3] = uVar10 - uVar9;
  }
  return;
}


