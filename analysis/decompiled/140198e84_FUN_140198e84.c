// FUN_140198e84 @ 140198e84 size=645

ulonglong FUN_140198e84(byte param_1,char *param_2)

{
  char *pcVar1;
  void *_Buf1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  char *_Buf2;
  char *pcVar12;
  longlong lVar13;
  char *pcVar14;
  ulonglong uVar15;
  undefined1 auVar16 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar5 = *(uint *)(param_2 + 0x2c);
  pcVar7 = (char *)(ulonglong)uVar5;
  _Buf2 = param_2;
  if (pcVar7 != (char *)0x0) {
    _Buf1 = *(void **)(param_2 + 8);
    _Buf2 = *(char **)(param_2 + 0x10);
    if (pcVar7 < _Buf2) {
      if (*(char *)((longlong)_Buf1 + (longlong)pcVar7) < -0x40) {
LAB_140198eb5:
        FUN_14046c1c0(_Buf1,_Buf2,0,pcVar7,&PTR_s____cargo_registry_src_index_crat_140572090);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    else if (_Buf2 != pcVar7) goto LAB_140198eb5;
    if (uVar5 == 4) {
      iVar4 = memcmp(_Buf1,"data",4);
      if (iVar4 != 0) {
        _Buf2 = &DAT_140540c45;
        goto LAB_140198f07;
      }
LAB_1401990b7:
      uVar15 = 0;
      goto LAB_1401990f6;
    }
    if (uVar5 == 5) {
      _Buf2 = &DAT_140540c40;
LAB_140198f07:
      iVar4 = memcmp(_Buf1,_Buf2,(size_t)pcVar7);
      if (iVar4 == 0) goto LAB_1401990b7;
    }
  }
  pcVar7 = (char *)FUN_140407c53(param_2);
  if (pcVar7 == (char *)0x0) {
    _Buf2 = (char *)0x0;
  }
  lVar13 = 1;
  if (pcVar7 == (char *)0x0) {
    pcVar7 = (char *)0x1;
  }
  pcVar12 = _Buf2;
  cVar3 = FUN_1401995f6(pcVar7,_Buf2,&DAT_140540b70,7);
  if (cVar3 == '\0') {
    if ((&DAT_0000000f < _Buf2) &&
       (auVar16[0] = -(*pcVar7 == 'a'), auVar16[1] = -(pcVar7[1] == 'c'),
       auVar16[2] = -(pcVar7[2] == 'c'), auVar16[3] = -(pcVar7[3] == 'o'),
       auVar16[4] = -(pcVar7[4] == 'u'), auVar16[5] = -(pcVar7[5] == 'n'),
       auVar16[6] = -(pcVar7[6] == 't'), auVar16[7] = -(pcVar7[7] == 's'),
       auVar16[8] = -(pcVar7[8] == '.'), auVar16[9] = -(pcVar7[9] == 'g'),
       auVar16[10] = -(pcVar7[10] == 'o'), auVar16[0xb] = -(pcVar7[0xb] == 'o'),
       auVar16[0xc] = -(pcVar7[0xc] == 'g'), auVar16[0xd] = -(pcVar7[0xd] == 'l'),
       auVar16[0xe] = -(pcVar7[0xe] == 'e'), auVar16[0xf] = -(pcVar7[0xf] == '.'),
       (ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe | (ushort)(auVar16[0xf] >> 7) << 0xf)
       == 0xffff)) {
      pcVar11 = (char *)0x0;
      uVar15 = 0;
      do {
        pcVar14 = pcVar11;
LAB_14019905c:
        pcVar1 = pcVar7 + (longlong)pcVar14;
        if (&DAT_0000000f < _Buf2 + -(longlong)pcVar14) {
          pcVar12 = pcVar1;
          uVar10 = FUN_140017b30(0x2e);
          if ((uVar10 & 1) != 0) goto LAB_140199092;
          goto LAB_1401990bb;
        }
        if (_Buf2 == pcVar14) goto LAB_1401990bb;
        pcVar12 = (char *)0x0;
        while (pcVar1[(longlong)pcVar12] != '.') {
          pcVar12 = pcVar12 + 1;
          if (_Buf2 + -(longlong)pcVar14 == pcVar12) goto LAB_1401990bb;
        }
LAB_140199092:
        pcVar11 = pcVar12 + (longlong)pcVar14 + 1;
        if ((_Buf2 <= pcVar14 + (longlong)pcVar12) || (pcVar1[(longlong)pcVar12] != '.'))
        goto LAB_1401990a8;
        uVar15 = uVar15 + 1;
      } while( true );
    }
LAB_1401990c5:
    uVar6 = FUN_1401995f6(pcVar7,_Buf2,
                          &DAT_14057a6d0 + *(int *)(&DAT_14057a6d0 + (ulonglong)param_1 * 4),
                          param_1 * -2 + '\b');
    uVar15 = (ulonglong)CONCAT31((int3)((uint)uVar6 >> 8),((byte)uVar6 ^ 1) * '\x02');
  }
  else {
LAB_140198f58:
    lVar8 = FUN_140407cbc(param_2);
    FUN_14004c7a7(&local_58,lVar8,pcVar12 + lVar8);
    lVar9 = FUN_140409730(param_2);
    if (lVar9 == 0) {
      lVar8 = 0;
    }
    else {
      lVar13 = lVar9;
    }
    FUN_14004c7a7(&local_70,lVar13,lVar8 + lVar13);
    cVar3 = FUN_1400c2e05("rejected",8,local_50,local_48);
    uVar15 = CONCAT71((int7)((ulonglong)param_2 >> 8),1);
    if ((cVar3 == '\0') &&
       (cVar3 = FUN_1400c2e05("disallowed_useragent",0x14,local_68,local_60), cVar3 == '\0')) {
      uVar5 = FUN_1400c2e05("disallowed",10,local_50,local_48);
      uVar15 = (ulonglong)uVar5;
    }
    FUN_1400011d8(local_70,local_68,1,1);
    FUN_1400011d8(local_58,local_50,1,1);
  }
LAB_1401990f6:
  return uVar15 & 0xffffffff;
LAB_1401990a8:
  pcVar14 = pcVar11;
  if (_Buf2 < pcVar11) {
LAB_1401990bb:
    if (3 < uVar15) goto LAB_1401990c5;
    goto LAB_140198f58;
  }
  goto LAB_14019905c;
}


