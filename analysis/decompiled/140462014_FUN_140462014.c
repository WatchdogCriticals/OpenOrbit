// FUN_140462014 @ 140462014 size=262

void FUN_140462014(char *param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  
  iVar5 = 0;
  lVar7 = 0;
  do {
    bVar3 = (byte)iVar5;
    iVar5 = iVar5 + 1;
    param_1[lVar7] = *(byte *)((lVar7 >> 3) + param_2) >> (bVar3 & 7) & 1;
    lVar7 = lVar7 + 1;
  } while (iVar5 < 0x100);
  iVar5 = 0;
  pcVar8 = param_1;
  do {
    if (*pcVar8 != '\0') {
      iVar4 = 1;
      do {
        iVar9 = iVar4 + iVar5;
        if (0xff < iVar9) break;
        lVar7 = (longlong)iVar9;
        pcVar6 = param_1 + lVar7;
        cVar1 = *pcVar6;
        if (cVar1 != '\0') {
          cVar2 = *pcVar8;
          bVar3 = (byte)iVar4;
          iVar10 = (int)cVar1 << (bVar3 & 0x1f);
          if (iVar10 + cVar2 < 0x10) {
            *pcVar8 = (cVar1 << (bVar3 & 0x1f)) + cVar2;
            *pcVar6 = '\0';
          }
          else {
            if (cVar2 - iVar10 < -0xf) break;
            *pcVar8 = cVar2 - (cVar1 << (bVar3 & 0x1f));
            while (lVar7 < 0x100) {
              if (*pcVar6 == '\0') {
                param_1[iVar9] = '\x01';
                break;
              }
              *pcVar6 = '\0';
              iVar9 = iVar9 + 1;
              pcVar6 = pcVar6 + 1;
              lVar7 = (longlong)pcVar6 - (longlong)param_1;
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 7);
    }
    iVar5 = iVar5 + 1;
    pcVar8 = pcVar8 + 1;
    if (0xff < iVar5) {
      return;
    }
  } while( true );
}


