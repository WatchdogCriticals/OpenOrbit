// FUN_14027e6f9 @ 14027e6f9 size=624

void FUN_14027e6f9(longlong param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  byte bVar11;
  longlong local_168;
  longlong local_160;
  undefined1 local_158;
  longlong local_130;
  longlong local_128;
  undefined1 local_120;
  char local_5a;
  byte local_4a;
  
  lVar9 = FUN_14027cc1e(*(longlong *)(param_1 + 0x14b8) + 0x10);
  if (lVar9 == 0) {
    FUN_140478cbe();
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  FUN_140193de0(&local_130,lVar9);
  bVar1 = *(byte *)(local_128 + 0xc);
  bVar2 = param_2[8];
  if (bVar1 == bVar2) {
    bVar3 = *(byte *)(local_128 + 0x10);
    bVar11 = param_2[0xc];
    if ((((bVar3 == param_2[0xc]) && (bVar11 = bVar3, *(char *)(local_128 + 0xd) == param_2[9])) &&
        (*(char *)(local_128 + 0xe) == param_2[10])) && (*(char *)(local_128 + 0xf) == param_2[0xb])
       ) {
      if (*(int *)(local_128 + 4) == 1) {
        if ((*param_2 != '\0') && (*(int *)(local_128 + 8) == *(int *)(param_2 + 4))) {
LAB_14027e943:
          FUN_1400246e3(local_128,local_120);
          return;
        }
      }
      else if (*param_2 == '\0') goto LAB_14027e943;
    }
  }
  else {
    bVar11 = param_2[0xc];
  }
  cVar4 = param_2[0xb];
  bVar3 = param_2[9];
  uVar7 = *(undefined4 *)(param_2 + 4);
  cVar5 = param_2[10];
  bVar6 = *(byte *)(local_128 + 0xd);
  *(undefined4 *)(local_128 + 4) = *(undefined4 *)param_2;
  *(undefined4 *)(local_128 + 8) = uVar7;
  *(byte *)(local_128 + 0xc) = bVar2;
  *(byte *)(local_128 + 0xd) = bVar3;
  *(char *)(local_128 + 0xe) = cVar5;
  *(char *)(local_128 + 0xf) = cVar4;
  *(byte *)(local_128 + 0x10) = bVar11;
  FUN_1400246e3(local_128,local_120);
  FUN_14027e969(&local_130,param_1,&DAT_140541339,0xd,param_2);
  if (local_130 != -1) {
    FUN_1400827b6(&local_130);
  }
  if (bVar2 != 0) {
    if ((((bVar3 & bVar1) != 0) && ((bVar6 & 1) == 0)) &&
       (FUN_14027e969(&local_130,param_1,&DAT_140541346,0xf,param_2), local_130 != -1)) {
      FUN_1400827b6(&local_130);
    }
    lVar10 = FUN_1400ae8c4(*(longlong *)(param_1 + 0x14b8) + 0x10);
    if (lVar10 == 0) {
      FUN_1404731bf();
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    FUN_1400ae536(&local_130,lVar10);
    FUN_140193de0(&local_168,lVar9 + 0x14);
    if ((bVar3 == 0) && (bVar11 <= local_4a)) {
      if ((local_5a == '\x01') && ((cVar4 == '\x02' && (*(char *)(local_160 + 2) == '\0')))) {
        *(undefined1 *)(local_160 + 2) = 1;
        FUN_14027e969(&local_168,param_1,&DAT_140541355,0xb,param_2);
        if (local_168 != -1) {
          FUN_1400827b6(&local_168);
        }
      }
    }
    else {
      *(undefined1 *)(local_160 + 2) = 0;
    }
    FUN_1400246e3(local_160,CONCAT71((int7)((ulonglong)(lVar9 + 0x14) >> 8),local_158) & 0xffffffff)
    ;
    FUN_1400ae81b(&local_130);
  }
  return;
}


