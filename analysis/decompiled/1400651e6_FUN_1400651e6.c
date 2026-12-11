// FUN_1400651e6 @ 1400651e6 size=9494

ulonglong FUN_1400651e6(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  longlong lVar12;
  char cVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  ulonglong uVar19;
  ulonglong unaff_RBX;
  undefined7 uVar20;
  uint7 uVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined8 local_58;
  longlong *local_50;
  size_t local_48;
  
  FUN_140002e90();
  if (local_48 == 9) {
    if ((char)local_50[1] == 'E' && *local_50 == 0x544f55514b434142) {
      uVar19 = 0;
      goto LAB_1400676ce;
    }
    uVar20 = (undefined7)(unaff_RBX >> 8);
    if ((char)local_50[1] == 'H' && *local_50 == 0x53414c534b434142) {
      uVar19 = CONCAT71(uVar20,1);
      goto LAB_1400676ce;
    }
    if ((char)local_50[1] == 'N' && *local_50 == 0x4f4c4f43494d4553) {
      uVar19 = CONCAT71(uVar20,0x30);
      goto LAB_1400676ce;
    }
    if ((char)local_50[1] == 'E' && *local_50 == 0x434150534b434142) {
      uVar19 = CONCAT71(uVar20,0x34);
      goto LAB_1400676ce;
    }
    if ((char)local_50[1] == 'T' && *local_50 == 0x484749524154454d) {
      uVar19 = CONCAT71(uVar20,0x3b);
      goto LAB_1400676ce;
    }
    if ((char)local_50[1] == 'T' && *local_50 == 0x46454c5446494853) {
      uVar19 = CONCAT71(uVar20,0x3c);
      goto LAB_1400676ce;
    }
    if ((char)local_50[1] == 'N' && *local_50 == 0x574f44574f525241) {
LAB_1400669f3:
      uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0x4f);
      goto LAB_1400676ce;
    }
    if ((char)local_50[1] == 'T' && *local_50 == 0x46454c574f525241) {
LAB_140066b9f:
      uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0x50);
      goto LAB_1400676ce;
    }
    if ((char)local_50[1] == 'D' && *local_50 == 0x44414441504d554e) goto LAB_140066dcb;
    if ((char)local_50[1] == 'E' && *local_50 == 0x44495649444d554e) goto LAB_140066d17;
    if ((char)local_50[1] == 'P' && *local_50 == 0x4f5453414944454d) {
      uVar19 = CONCAT71(uVar20,0x85);
      goto LAB_1400676ce;
    }
    uVar16 = 0;
    bVar6 = false;
    bVar2 = false;
    bVar5 = false;
    bVar4 = false;
    bVar7 = false;
    goto LAB_140066b6c;
  }
  uVar19 = 0;
  bVar1 = false;
  unaff_RBX = 0;
  bVar2 = false;
  bVar5 = false;
  bVar3 = false;
  bVar4 = false;
  bVar22 = false;
  switch(local_48) {
  case 1:
    cVar13 = (char)*local_50;
    bVar15 = cVar13 - 0x2c;
    if (bVar15 < 0x35) {
      if ((0x13ffffffe23ff1U >> ((ulonglong)bVar15 & 0x3f) & 1) != 0) {
        uVar19 = (ulonglong)(byte)(&DAT_14057a5f0)[bVar15];
        goto LAB_1400676ce;
      }
      cVar13 = (char)*local_50;
      if (cVar13 == '-') {
LAB_140066dc4:
        uVar19 = 0x2d;
        goto LAB_1400676ce;
      }
      if (cVar13 == '.') {
LAB_140066d2f:
        uVar19 = 0x2e;
        goto LAB_1400676ce;
      }
    }
    uVar19 = 0x2f;
    if (((cVar13 == '\'') || (uVar19 = 0x30, (char)*local_50 == ';')) ||
       (uVar19 = 0x31, (char)*local_50 == '/')) goto LAB_1400676ce;
    goto LAB_140066f48;
  case 2:
    if ((short)*local_50 == 0x5055) goto LAB_1400669ec;
    bVar22 = false;
    bVar7 = false;
LAB_140065b1f:
    bVar8 = false;
LAB_140065b27:
    if ((short)*local_50 == 0x4e46) {
      uVar19 = 0x73;
      goto LAB_1400676ce;
    }
    bVar11 = true;
    bVar4 = false;
    bVar10 = false;
    bVar5 = false;
    uVar19 = 0;
    goto LAB_140066a13;
  case 3:
    if (*(char *)((longlong)local_50 + 2) == 'B' && (short)*local_50 == 0x4154) {
      uVar19 = 0x3f;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"END",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x49;
      goto LAB_1400676ce;
    }
    bVar22 = local_48 == 0xf;
    iVar14 = memcmp(local_50,"ESC",local_48);
    if (iVar14 == 0) {
LAB_140066f64:
      uVar19 = 0x72;
      goto LAB_1400676ce;
    }
    bVar7 = true;
    if (local_48 == 2) goto LAB_140065b1f;
    uVar16 = 0;
    uVar17 = 0;
    bVar1 = false;
    unaff_RBX = 0;
    bVar2 = false;
    bVar5 = false;
    bVar6 = false;
    bVar11 = false;
    bVar8 = false;
    bVar10 = false;
    bVar4 = false;
    bVar9 = false;
    bVar3 = false;
    if (local_48 == 0xf) goto LAB_14006700a;
    goto LAB_140067183;
  case 4:
    if ((int)*local_50 == 0x4159454b) {
      uVar19 = 0x13;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4259454b) {
      uVar19 = 0x14;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4359454b) {
      uVar19 = 0x15;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4459454b) {
      uVar19 = 0x16;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4559454b) {
      uVar19 = 0x17;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4659454b) {
      uVar19 = 0x18;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4759454b) {
      uVar19 = 0x19;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4859454b) {
      uVar19 = 0x1a;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4959454b) {
      uVar19 = 0x1b;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4a59454b) {
      uVar19 = 0x1c;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4b59454b) {
      uVar19 = 0x1d;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4c59454b) {
      uVar19 = 0x1e;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4d59454b) {
      uVar19 = 0x1f;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4e59454b) {
      uVar19 = 0x20;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x4f59454b) {
      uVar19 = 0x21;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5059454b) {
      uVar19 = 0x22;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5159454b) {
      uVar19 = 0x23;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5259454b) {
      uVar19 = 0x24;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5359454b) {
      uVar19 = 0x25;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5459454b) {
      uVar19 = 0x26;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5559454b) {
      uVar19 = 0x27;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5659454b) {
      uVar19 = 0x28;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5759454b) {
      uVar19 = 0x29;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5859454b) {
      uVar19 = 0x2a;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5959454b) {
      uVar19 = 0x2b;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x5a59454b) {
      uVar19 = 0x2c;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x504c4548) {
      uVar19 = 0x4a;
      goto LAB_1400676ce;
    }
    if ((int)*local_50 == 0x454d4f48) {
      uVar19 = 0x4b;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"DOWN",local_48);
    if (iVar14 == 0) goto LAB_1400669f3;
    iVar14 = memcmp(local_50,"LEFT",local_48);
    if (iVar14 == 0) goto LAB_140066b9f;
    iVar14 = memcmp(local_50,"MENU",local_48);
    uVar19 = 0x36;
    if ((iVar14 == 0) || (iVar14 = memcmp(local_50,"APPS",local_48), iVar14 == 0))
    goto LAB_1400676ce;
    iVar14 = memcmp(local_50,"NUM0",local_48);
    if (iVar14 == 0) goto LAB_140067379;
    iVar14 = memcmp(local_50,"NUM1",local_48);
    if (iVar14 == 0) goto LAB_140067464;
    iVar14 = memcmp(local_50,"NUM2",local_48);
    if (iVar14 == 0) goto LAB_1400674bd;
    iVar14 = memcmp(local_50,"NUM3",local_48);
    if (iVar14 == 0) goto LAB_1400674fc;
    iVar14 = memcmp(local_50,"NUM4",local_48);
    if (iVar14 == 0) goto LAB_140067526;
    iVar14 = memcmp(local_50,"NUM5",local_48);
    if (iVar14 == 0) goto LAB_140067550;
    iVar14 = memcmp(local_50,"NUM6",local_48);
    if (iVar14 == 0) goto LAB_140067581;
    iVar14 = memcmp(local_50,"NUM7",local_48);
    if (iVar14 == 0) goto LAB_1400675ab;
    iVar14 = memcmp(local_50,"NUM8",local_48);
    if (iVar14 == 0) goto LAB_1400675d5;
    iVar14 = memcmp(local_50,"NUM9",local_48);
    if (iVar14 == 0) goto LAB_1400675f8;
    bVar8 = true;
    bVar22 = false;
    bVar7 = false;
    uVar16 = 0;
    bVar1 = false;
    unaff_RBX = 0;
    bVar2 = false;
    bVar5 = false;
    bVar11 = false;
    bVar3 = false;
    bVar10 = false;
    bVar4 = false;
    bVar9 = false;
    if (local_48 == 2) goto LAB_140065b27;
    goto LAB_140067152;
  case 5:
    if (*(char *)((longlong)local_50 + 4) == 'A' && (int)*local_50 == 0x4d4d4f43) {
      uVar19 = 4;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == 'L' && (int)*local_50 == 0x41555145) {
      uVar19 = 0xf;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == 'S' && (int)*local_50 == 0x554e494d)
    goto LAB_140066dc4;
    if (*(char *)((longlong)local_50 + 4) == 'E' && (int)*local_50 == 0x544f5551) {
      uVar19 = 0x2f;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == 'H' && (int)*local_50 == 0x53414c53) {
      uVar19 = 0x31;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == 'R' && (int)*local_50 == 0x45544e45) {
      uVar19 = 0x39;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == 'E' && (int)*local_50 == 0x43415053) {
      uVar19 = 0x3e;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == '1' && (int)*local_50 == 0x474e414c) {
      uVar19 = 0x42;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == '2' && (int)*local_50 == 0x474e414c) {
      uVar19 = 0x43;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == '3' && (int)*local_50 == 0x474e414c) {
      uVar19 = 0x44;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == '4' && (int)*local_50 == 0x474e414c) {
      uVar19 = 0x45;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == '5' && (int)*local_50 == 0x474e414c) {
      uVar19 = 0x46;
      goto LAB_1400676ce;
    }
    if (*(char *)((longlong)local_50 + 4) == 'T' && (int)*local_50 == 0x48474952)
    goto LAB_14006725b;
    iVar14 = memcmp(local_50,"PAUSE",local_48);
    if (iVar14 == 0) goto LAB_140066dd2;
    iVar14 = memcmp(local_50,"EJECT",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x7f;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"POWER",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x88;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"SLEEP",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x89;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"HYPER",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x8e;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"SUPERMETASHIFT",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x8f;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"TURBO",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x90;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"ABORT",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x91;
      goto LAB_1400676ce;
    }
    bVar9 = true;
LAB_1400662d2:
    bVar11 = false;
    bVar5 = false;
    bVar10 = false;
    bVar8 = false;
    bVar7 = false;
    bVar3 = false;
    bVar2 = false;
    bVar1 = false;
    bVar4 = false;
    unaff_RBX = 0;
    uVar19 = 0;
    bVar22 = false;
    goto LAB_14006711d;
  case 6:
    if (*(short *)((longlong)local_50 + 4) == 0x3054 && (int)*local_50 == 0x49474944) {
      uVar19 = 5;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3154 && (int)*local_50 == 0x49474944) {
      uVar19 = 6;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3254 && (int)*local_50 == 0x49474944) {
      uVar19 = 7;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3354 && (int)*local_50 == 0x49474944) {
      uVar19 = 8;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3454 && (int)*local_50 == 0x49474944) {
      uVar19 = 9;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3554 && (int)*local_50 == 0x49474944) {
      uVar19 = 10;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3654 && (int)*local_50 == 0x49474944) {
      uVar19 = 0xb;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3754 && (int)*local_50 == 0x49474944) {
      uVar19 = 0xc;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3854 && (int)*local_50 == 0x49474944) {
      uVar19 = 0xd;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x3954 && (int)*local_50 == 0x49474944) {
      uVar19 = 0xe;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x4f52 && (int)*local_50 == 0x4c544e49) {
      uVar19 = 0x11;
      goto LAB_1400676ce;
    }
    if (*(short *)((longlong)local_50 + 4) == 0x444f && (int)*local_50 == 0x49524550)
    goto LAB_140066d2f;
    iVar14 = memcmp(local_50,"DELETE",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x48;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"INSERT",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x4c;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"PAGEUP",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x4e;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"NUMADD",local_48);
    if (iVar14 == 0) goto LAB_140066dcb;
    iVar14 = memcmp(local_50,"ESCAPE",local_48);
    if (iVar14 == 0) goto LAB_140066f64;
    bVar22 = true;
    bVar4 = false;
    bVar5 = false;
    uVar19 = 0;
    goto LAB_140066413;
  case 7:
    if (*(int *)((longlong)local_50 + 3) == 0x4e45594c && (int)*local_50 == 0x4c544e49) {
      uVar19 = 0x12;
      goto LAB_1400676ce;
    }
    if (*(int *)((longlong)local_50 + 3) == 0x5446454c && (int)*local_50 == 0x4c544c41) {
      uVar19 = 0x32;
      goto LAB_1400676ce;
    }
    if (*(int *)((longlong)local_50 + 3) == 0x54524556 && (int)*local_50 == 0x564e4f43) {
      uVar19 = 0x40;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"ARROWUP",local_48);
    if (iVar14 != 0) {
      iVar14 = memcmp(local_50,"NUMLOCK",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x53;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD0",local_48);
      if (iVar14 == 0) {
LAB_140067379:
        uVar19 = 0x54;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD1",local_48);
      if (iVar14 == 0) {
LAB_140067464:
        uVar19 = 0x55;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD2",local_48);
      if (iVar14 == 0) {
LAB_1400674bd:
        uVar19 = 0x56;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD3",local_48);
      if (iVar14 == 0) {
LAB_1400674fc:
        uVar19 = 0x57;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD4",local_48);
      if (iVar14 == 0) {
LAB_140067526:
        uVar19 = 0x58;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD5",local_48);
      if (iVar14 == 0) {
LAB_140067550:
        uVar19 = 0x59;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD6",local_48);
      if (iVar14 == 0) {
LAB_140067581:
        uVar19 = 0x5a;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD7",local_48);
      if (iVar14 == 0) {
LAB_1400675ab:
        uVar19 = 0x5b;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD8",local_48);
      if (iVar14 == 0) {
LAB_1400675d5:
        uVar19 = 0x5c;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPAD9",local_48);
      if (iVar14 == 0) {
LAB_1400675f8:
        uVar19 = 0x5d;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"NUMPLUS",local_48);
      if (iVar14 != 0) {
        iVar14 = memcmp(local_50,"SUSPEND",local_48);
        if (iVar14 == 0) {
          uVar19 = 0x93;
          goto LAB_1400676ce;
        }
        bVar9 = false;
        goto LAB_1400662d2;
      }
LAB_140066dcb:
      uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0x5e);
      goto LAB_1400676ce;
    }
LAB_1400669ec:
    uVar19 = 0x52;
    goto LAB_1400676ce;
  case 8:
    if (*local_50 == 0x5448474952544c41) {
      uVar19 = 0x33;
      goto LAB_1400676ce;
    }
    if (*local_50 == 0x4b434f4c53504143) {
      uVar19 = 0x35;
      goto LAB_1400676ce;
    }
    if (*local_50 == 0x5446454c4154454d) {
      uVar19 = 0x3a;
      goto LAB_1400676ce;
    }
    if (*local_50 == 0x45444f4d414e414b) {
      uVar19 = 0x41;
      goto LAB_1400676ce;
    }
    if (*local_50 == 0x4e574f4445474150) {
      uVar19 = 0x4d;
      goto LAB_1400676ce;
    }
    if (*local_50 == 0x5241454c434d554e) goto LAB_140067254;
    if (*local_50 == 0x5245544e454d554e) {
LAB_140067364:
      uVar19 = 0x65;
      goto LAB_1400676ce;
    }
    if (*local_50 == 0x4c415551454d554e) {
LAB_1400673cd:
      uVar19 = 0x66;
      goto LAB_1400676ce;
    }
    if (*local_50 == 0x5055454d554c4f56) goto LAB_14006728c;
    bVar3 = true;
    bVar22 = false;
    bVar7 = false;
    bVar4 = false;
    bVar10 = false;
    bVar8 = false;
    bVar11 = false;
    bVar5 = false;
    bVar2 = false;
    unaff_RBX = 0;
    bVar1 = false;
    uVar19 = 0;
    goto LAB_1400670b1;
  case 9:
  case 0x13:
    break;
  case 10:
    if ((short)local_50[1] == 0x5448 && *local_50 == 0x4749525446494853) {
      uVar19 = 0x3d;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"NONCONVERT",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x47;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"SCROLLLOCK",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x76;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"ARROWRIGHT",local_48);
    if (iVar14 == 0) {
LAB_14006725b:
      uVar19 = 0x51;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"NUMPADPLUS",local_48);
    if (iVar14 == 0) goto LAB_140066dcb;
    iVar14 = memcmp(local_50,"NUMDECIMAL",local_48);
    if (iVar14 == 0) goto LAB_140066b98;
    iVar14 = memcmp(local_50,"NUMPADHASH",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x67;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"NUMPADSTAR",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x70;
      goto LAB_1400676ce;
    }
    bVar4 = true;
    bVar5 = false;
    goto LAB_14006640f;
  case 0xb:
    if (*(longlong *)((longlong)local_50 + 3) == 0x5446454c54454b43 &&
        *local_50 == 0x4c54454b43415242) {
      uVar19 = 2;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 3) == 0x5446454c4c4f5254 &&
        *local_50 == 0x4c4c4f52544e4f43) {
      uVar19 = 0x37;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 3) == 0x4e4545524353544e &&
        *local_50 == 0x524353544e495250) {
      uVar19 = 0x75;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 3) == 0x554e454d54584554 &&
        *local_50 == 0x4d545845544e4f43) {
      uVar19 = 0x36;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 3) == 0x5241454c43444150 &&
        *local_50 == 0x4c434441504d554e) {
LAB_140067254:
      uVar19 = 0x60;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 3) == 0x414d4d4f43444150 &&
        *local_50 == 0x4f434441504d554e) {
      uVar19 = 0x62;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 3) == 0x5245544e45444150 &&
        *local_50 == 0x4e454441504d554e) goto LAB_140067364;
    if (*(longlong *)((longlong)local_50 + 3) == 0x4c41555145444150 &&
        *local_50 == 0x51454441504d554e) goto LAB_1400673cd;
    iVar14 = memcmp(local_50,"NUMMULTIPLY",local_48);
    if (iVar14 == 0) goto LAB_140066af2;
    iVar14 = memcmp(local_50,"NUMSUBTRACT",local_48);
    if (iVar14 == 0) goto LAB_140066d5b;
    iVar14 = memcmp(local_50,"BROWSERBACK",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x78;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"BROWSERHOME",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x7b;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"BROWSERSTOPTVDVR",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x7e;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"MEDIASELECT",local_48);
    if (iVar14 == 0) goto LAB_140066f5d;
    bVar2 = true;
    bVar22 = false;
    bVar7 = false;
    bVar4 = false;
    bVar10 = false;
    bVar8 = false;
    bVar11 = false;
    bVar6 = false;
    bVar5 = false;
    unaff_RBX = 0;
    bVar1 = false;
    uVar16 = 0;
    goto LAB_140066ce4;
  case 0xc:
    if ((int)local_50[1] == 0x54484749 && *local_50 == 0x5254454b43415242) {
      uVar19 = 3;
      goto LAB_1400676ce;
    }
    if ((int)local_50[1] == 0x54484749 && *local_50 == 0x524c4f52544e4f43) {
      uVar19 = 0x38;
      goto LAB_1400676ce;
    }
    if ((int)local_50[1] == 0x45444956 && *local_50 == 0x49444441504d554e) {
LAB_140066d17:
      uVar19 = CONCAT71((int7)(unaff_RBX >> 8),100);
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"UNIDENTIFIEDFN",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x9f;
      goto LAB_1400676ce;
    }
    bVar6 = true;
    bVar22 = false;
    bVar7 = false;
    bVar4 = false;
    bVar3 = false;
    bVar5 = false;
    bVar2 = false;
    unaff_RBX = 0;
    bVar1 = false;
    uVar19 = 0;
    goto LAB_14006555c;
  case 0xd:
    if (*(longlong *)((longlong)local_50 + 5) == 0x4853414c534b4341 &&
        *local_50 == 0x4b4341424c544e49) {
      uVar19 = 0x10;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"NUMPADDECIMAL",local_48);
    if (iVar14 == 0) {
LAB_140066b98:
      uVar19 = 99;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"BROWSERSEARCH",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x7d;
      goto LAB_1400676ce;
    }
    bVar6 = true;
    bVar1 = false;
LAB_1400668bc:
    bVar5 = false;
    bVar11 = false;
    bVar8 = false;
    bVar10 = false;
    bVar4 = false;
    bVar7 = false;
    bVar22 = false;
    uVar19 = 0;
    goto LAB_140066bb6;
  case 0xe:
    if (*(longlong *)((longlong)local_50 + 6) == 0x594c5049544c554d &&
        *local_50 == 0x554d4441504d554e) {
LAB_140066af2:
      uVar19 = 0x6d;
      goto LAB_1400676ce;
    }
    pcVar18 = "NUMPADSUBTRACT";
    iVar14 = memcmp(local_50,"NUMPADSUBTRACT",local_48);
    if (iVar14 == 0) {
LAB_140066d5b:
      uVar19 = 0x71;
      goto LAB_1400676ce;
    }
    uVar19 = CONCAT71((int7)((ulonglong)pcVar18 >> 8),1);
    bVar4 = false;
    bVar5 = false;
    goto LAB_140066411;
  case 0xf:
    if (*(longlong *)((longlong)local_50 + 7) == 0x45434150534b4341 &&
        *local_50 == 0x41424441504d554e) {
      uVar19 = 0x5f;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 7) == 0x44444159524f4d45 &&
        *local_50 == 0x454d4441504d554e) {
      uVar19 = 0x68;
      goto LAB_1400676ce;
    }
    if (*(longlong *)((longlong)local_50 + 7) == 0x5446454c4e455241 &&
        *local_50 == 0x41504441504d554e) {
      uVar19 = 0x6e;
      goto LAB_1400676ce;
    }
    bVar22 = true;
    uVar16 = 0;
    bVar1 = false;
    unaff_RBX = 0;
    bVar2 = false;
    bVar5 = false;
    bVar6 = false;
    bVar11 = false;
    bVar8 = false;
    bVar10 = false;
    bVar4 = false;
    bVar7 = false;
    goto LAB_14006700a;
  case 0x10:
    auVar23[0] = -((char)*local_50 == 'N');
    auVar23[1] = -(*(char *)((longlong)local_50 + 1) == 'U');
    auVar23[2] = -(*(char *)((longlong)local_50 + 2) == 'M');
    auVar23[3] = -(*(char *)((longlong)local_50 + 3) == 'P');
    auVar23[4] = -(*(char *)((longlong)local_50 + 4) == 'A');
    auVar23[5] = -(*(char *)((longlong)local_50 + 5) == 'D');
    auVar23[6] = -(*(char *)((longlong)local_50 + 6) == 'C');
    auVar23[7] = -(*(char *)((longlong)local_50 + 7) == 'L');
    auVar23[8] = -((char)local_50[1] == 'E');
    auVar23[9] = -(*(char *)((longlong)local_50 + 9) == 'A');
    auVar23[10] = -(*(char *)((longlong)local_50 + 10) == 'R');
    auVar23[0xb] = -(*(char *)((longlong)local_50 + 0xb) == 'E');
    auVar23[0xc] = -(*(char *)((longlong)local_50 + 0xc) == 'N');
    auVar23[0xd] = -(*(char *)((longlong)local_50 + 0xd) == 'T');
    auVar23[0xe] = -(*(char *)((longlong)local_50 + 0xe) == 'R');
    auVar23[0xf] = -(*(char *)((longlong)local_50 + 0xf) == 'Y');
    if ((ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe | (ushort)(auVar23[0xf] >> 7) << 0xf
                ) == 0xffff) {
      uVar19 = 0x61;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"NUMPADPARENRIGHT",local_48);
    if (iVar14 == 0) {
      uVar19 = 0x6f;
      goto LAB_1400676ce;
    }
    bVar5 = true;
    bVar4 = false;
LAB_14006640f:
    uVar19 = 0;
LAB_140066411:
    bVar22 = false;
LAB_140066413:
    if (bVar22) {
      uVar19 = uVar19 & 0xffffffff;
      iVar14 = memcmp(local_50,"FNLOCK",local_48);
      if (iVar14 == 0) {
        uVar19 = CONCAT71((int7)(uVar19 >> 8),0x74);
        goto LAB_1400676ce;
      }
      bVar10 = true;
      bVar22 = false;
      bVar7 = false;
      bVar8 = false;
      bVar11 = false;
    }
    else {
      bVar22 = false;
      bVar7 = false;
      bVar10 = false;
      bVar8 = false;
      bVar11 = false;
    }
LAB_140066a13:
    unaff_RBX = uVar19 & 0xffffffff;
    if ((bVar4) &&
       (iVar14 = memcmp(local_50,"PAUSEBREAK",local_48), uVar19 = unaff_RBX, iVar14 == 0)) {
LAB_140066dd2:
      uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0x77);
      goto LAB_1400676ce;
    }
    uVar20 = (undefined7)(unaff_RBX >> 8);
    if ((bVar5) &&
       (iVar14 = memcmp(local_50,"BROWSERFAVORITES",local_48), uVar19 = unaff_RBX, iVar14 == 0)) {
      uVar19 = CONCAT71(uVar20,0x79);
      goto LAB_1400676ce;
    }
    if ((char)uVar19 != '\0') {
      iVar14 = memcmp(local_50,"BROWSERFORWARD",local_48);
      if (iVar14 == 0) {
        uVar19 = CONCAT71(uVar20,0x7a);
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"BROWSERREFRESH",local_48);
      uVar19 = unaff_RBX;
      if (iVar14 == 0) {
        uVar19 = CONCAT71(uVar20,0x7c);
        goto LAB_1400676ce;
      }
    }
    if (bVar4) {
      iVar14 = memcmp(local_50,"LAUNCHAPP1",local_48);
      if (iVar14 != 0) {
        bVar1 = false;
        bVar6 = false;
        uVar19 = unaff_RBX;
        goto LAB_140066bb6;
      }
LAB_140066c79:
      uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0x80);
      goto LAB_1400676ce;
    }
    bVar1 = false;
    bVar6 = false;
LAB_140066bb6:
    if (bVar4) {
      uVar19 = uVar19 & 0xffffffff;
      iVar14 = memcmp(local_50,"MYCOMPUTER",local_48);
      unaff_RBX = uVar19;
      if (iVar14 != 0) {
        iVar14 = memcmp(local_50,"LAUNCHAPP2",local_48);
        if (iVar14 != 0) goto LAB_140066bfd;
LAB_140066c80:
        uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0x81);
        goto LAB_1400676ce;
      }
      goto LAB_140066c79;
    }
LAB_140066bfd:
    if (bVar1) {
      unaff_RBX = uVar19 & 0xffffffff;
      iVar14 = memcmp(local_50,"LAUNCHAPPLICATION2",local_48);
      if (iVar14 == 0) goto LAB_140066c80;
    }
    uVar16 = (uint)uVar19;
    if (bVar4) {
      iVar14 = memcmp(local_50,"CALCULATOR",local_48);
      if (iVar14 == 0) goto LAB_140066c80;
      iVar14 = memcmp(local_50,"LAUNCHMAIL",local_48);
      if (iVar14 == 0) {
        uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0x82);
        goto LAB_1400676ce;
      }
      unaff_RBX = 0;
    }
    else {
      unaff_RBX = 0;
    }
LAB_140066c89:
    if ((char)uVar16 == '\0') {
LAB_140066cdc:
      bVar2 = false;
    }
    else {
      iVar14 = memcmp(local_50,"MEDIAPLAYPAUSE",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x83;
        goto LAB_1400676ce;
      }
      if ((char)uVar16 == '\0') goto LAB_140066cdc;
      iVar14 = memcmp(local_50,"MEDIATRACKNEXT",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x86;
        goto LAB_1400676ce;
      }
      bVar2 = false;
    }
LAB_140066ce4:
    if ((bVar1) && (iVar14 = memcmp(local_50,"MEDIATRACKPREVIOUS",local_48), iVar14 == 0)) {
      uVar19 = 0x87;
      goto LAB_1400676ce;
    }
    if (bVar22) {
LAB_14006700a:
      if (*(longlong *)((longlong)local_50 + 7) != 0x4e574f44454d554c ||
          *local_50 != 0x4c4f564f49445541) goto LAB_140067031;
LAB_14006707a:
      uVar19 = 0x8a;
      goto LAB_1400676ce;
    }
LAB_140067031:
    if ((bVar4) && (iVar14 = memcmp(local_50,"VOLUMEDOWN",local_48), iVar14 == 0))
    goto LAB_14006707a;
    if (!bVar6) {
      uVar19 = (ulonglong)uVar16;
      if ((!bVar22) ||
         (*(longlong *)((longlong)local_50 + 7) != 0x4554554d454d554c ||
          *local_50 != 0x4c4f564f49445541)) {
        bVar3 = false;
        goto LAB_1400670b1;
      }
LAB_14006723f:
      uVar19 = 0x8b;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"AUDIOVOLUMEUP",local_48);
    if (iVar14 == 0) {
LAB_14006728c:
      uVar19 = 0x8c;
      goto LAB_1400676ce;
    }
    bVar3 = false;
    uVar19 = (ulonglong)uVar16;
LAB_1400670b1:
    if ((bVar4) && (iVar14 = memcmp(local_50,"VOLUMEMUTE",local_48), iVar14 == 0))
    goto LAB_14006723f;
    if (bVar10) {
      iVar14 = memcmp(local_50,"WAKEUP",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x8d;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"RESUME",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x92;
        goto LAB_1400676ce;
      }
      bVar9 = false;
    }
    else {
      bVar9 = false;
    }
LAB_14006711d:
    uVar16 = (uint)uVar19;
    if ((bVar9) && (iVar14 = memcmp(local_50,"AGAIN",local_48), iVar14 == 0)) {
      uVar19 = 0x94;
      goto LAB_1400676ce;
    }
    if (bVar8) {
LAB_140067152:
      iVar14 = memcmp(local_50,"COPY",local_48);
      uVar19 = (ulonglong)uVar16;
      if (iVar14 == 0) {
        uVar19 = 0x95;
        goto LAB_1400676ce;
      }
    }
    uVar17 = (uint)uVar19;
    if (bVar7) {
LAB_140067183:
      iVar14 = memcmp(local_50,"CUT",local_48);
      uVar19 = (ulonglong)uVar17;
      if (iVar14 == 0) {
        uVar19 = 0x96;
        goto LAB_1400676ce;
      }
    }
    if (bVar8) {
      iVar14 = memcmp(local_50,"FIND",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x97;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"OPEN",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x98;
        goto LAB_1400676ce;
      }
    }
    if (bVar9) {
      iVar14 = memcmp(local_50,"PASTE",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x99;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"PROPS",local_48);
      if (iVar14 == 0) {
        uVar19 = 0x9a;
        goto LAB_1400676ce;
      }
    }
    else if ((bVar10) && (iVar14 = memcmp(local_50,"SELECT",local_48), iVar14 == 0)) {
      uVar19 = 0x9b;
      goto LAB_1400676ce;
    }
    if ((bVar8) && (iVar14 = memcmp(local_50,"UNDO",local_48), iVar14 == 0)) {
      uVar19 = 0x9c;
      goto LAB_1400676ce;
    }
    if (bVar3) {
      if (*local_50 == 0x414e414741524948) {
        uVar19 = 0x9d;
        goto LAB_1400676ce;
      }
      if (*local_50 == 0x414e414b4154414b) {
        uVar19 = 0x9e;
        goto LAB_1400676ce;
      }
    }
    else if (bVar11) {
      if ((short)*local_50 == 0x3146) {
        uVar19 = 0xa0;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3246) {
        uVar19 = 0xa1;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3346) {
        uVar19 = 0xa2;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3446) {
        uVar19 = 0xa3;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3546) {
        uVar19 = 0xa4;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3646) {
        uVar19 = 0xa5;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3746) {
        uVar19 = 0xa6;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3846) {
        uVar19 = 0xa7;
        goto LAB_1400676ce;
      }
      if ((short)*local_50 == 0x3946) {
        uVar19 = 0xa8;
        goto LAB_1400676ce;
      }
    }
    bVar6 = false;
LAB_14006555c:
    if (bVar7) {
      iVar14 = memcmp(local_50,"F10",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xa9;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F11",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xaa;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F12",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xab;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F13",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xac;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F14",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xad;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F15",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xae;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F16",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xaf;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F17",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb0;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F18",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb1;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F19",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb2;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F20",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb3;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F21",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb4;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F22",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb5;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F23",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb6;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F24",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb7;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F25",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb8;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F26",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xb9;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F27",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xba;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F28",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xbb;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F29",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xbc;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F30",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xbd;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F31",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xbe;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F32",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xbf;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F33",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xc0;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F34",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xc1;
        goto LAB_1400676ce;
      }
      iVar14 = memcmp(local_50,"F35",local_48);
      if (iVar14 == 0) {
        uVar19 = 0xc2;
        goto LAB_1400676ce;
      }
    }
    if (((char)uVar19 != '\0') && (iVar14 = memcmp(local_50,"BRIGHTNESSDOWN",local_48), iVar14 == 0)
       ) {
      uVar19 = 0xc3;
      goto LAB_1400676ce;
    }
    if (!bVar6) break;
    iVar14 = memcmp(local_50,"BRIGHTNESSUP",local_48);
    if (iVar14 == 0) {
      uVar19 = 0xc4;
      goto LAB_1400676ce;
    }
    bVar7 = false;
    bVar6 = false;
    goto LAB_14006694c;
  case 0x11:
    auVar24[0] = -((char)*local_50 == 'N');
    auVar24[1] = -(*(char *)((longlong)local_50 + 1) == 'U');
    auVar24[2] = -(*(char *)((longlong)local_50 + 2) == 'M');
    auVar24[3] = -(*(char *)((longlong)local_50 + 3) == 'P');
    auVar24[4] = -(*(char *)((longlong)local_50 + 4) == 'A');
    auVar24[5] = -(*(char *)((longlong)local_50 + 5) == 'D');
    auVar24[6] = -(*(char *)((longlong)local_50 + 6) == 'M');
    auVar24[7] = -(*(char *)((longlong)local_50 + 7) == 'E');
    auVar24[8] = -((char)local_50[1] == 'M');
    auVar24[9] = -(*(char *)((longlong)local_50 + 9) == 'O');
    auVar24[10] = -(*(char *)((longlong)local_50 + 10) == 'R');
    auVar24[0xb] = -(*(char *)((longlong)local_50 + 0xb) == 'Y');
    auVar24[0xc] = -(*(char *)((longlong)local_50 + 0xc) == 'C');
    auVar24[0xd] = -(*(char *)((longlong)local_50 + 0xd) == 'L');
    auVar24[0xe] = -(*(char *)((longlong)local_50 + 0xe) == 'E');
    auVar24[0xf] = -(*(char *)((longlong)local_50 + 0xf) == 'A');
    auVar29[0] = -((char)local_50[2] == 'R');
    auVar29[1] = 0xff;
    auVar29[2] = 0xff;
    auVar29[3] = 0xff;
    auVar29[4] = 0xff;
    auVar29[5] = 0xff;
    auVar29[6] = 0xff;
    auVar29[7] = 0xff;
    auVar29[8] = 0xff;
    auVar29[9] = 0xff;
    auVar29[10] = 0xff;
    auVar29[0xb] = 0xff;
    auVar29[0xc] = 0xff;
    auVar29[0xd] = 0xff;
    auVar29[0xe] = 0xff;
    auVar29[0xf] = 0xff;
    auVar29 = auVar29 & auVar24;
    if ((ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) | (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar29[0xf] >> 7) << 0xf) == 0xffff) {
      uVar19 = 0x69;
      goto LAB_1400676ce;
    }
    auVar25[0] = -((char)*local_50 == 'N');
    auVar25[1] = -(*(char *)((longlong)local_50 + 1) == 'U');
    auVar25[2] = -(*(char *)((longlong)local_50 + 2) == 'M');
    auVar25[3] = -(*(char *)((longlong)local_50 + 3) == 'P');
    auVar25[4] = -(*(char *)((longlong)local_50 + 4) == 'A');
    auVar25[5] = -(*(char *)((longlong)local_50 + 5) == 'D');
    auVar25[6] = -(*(char *)((longlong)local_50 + 6) == 'M');
    auVar25[7] = -(*(char *)((longlong)local_50 + 7) == 'E');
    auVar25[8] = -((char)local_50[1] == 'M');
    auVar25[9] = -(*(char *)((longlong)local_50 + 9) == 'O');
    auVar25[10] = -(*(char *)((longlong)local_50 + 10) == 'R');
    auVar25[0xb] = -(*(char *)((longlong)local_50 + 0xb) == 'Y');
    auVar25[0xc] = -(*(char *)((longlong)local_50 + 0xc) == 'S');
    auVar25[0xd] = -(*(char *)((longlong)local_50 + 0xd) == 'T');
    auVar25[0xe] = -(*(char *)((longlong)local_50 + 0xe) == 'O');
    auVar25[0xf] = -(*(char *)((longlong)local_50 + 0xf) == 'R');
    auVar30[0] = -((char)local_50[2] == 'E');
    auVar30[1] = 0xff;
    auVar30[2] = 0xff;
    auVar30[3] = 0xff;
    auVar30[4] = 0xff;
    auVar30[5] = 0xff;
    auVar30[6] = 0xff;
    auVar30[7] = 0xff;
    auVar30[8] = 0xff;
    auVar30[9] = 0xff;
    auVar30[10] = 0xff;
    auVar30[0xb] = 0xff;
    auVar30[0xc] = 0xff;
    auVar30[0xd] = 0xff;
    auVar30[0xe] = 0xff;
    auVar30[0xf] = 0xff;
    auVar30 = auVar30 & auVar25;
    if ((ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar30[0xf] >> 7) << 0xf) == 0xffff) {
      uVar19 = 0x6b;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"LAUNCHMEDIAPLAYER",local_48);
    if (iVar14 == 0) {
LAB_140066f5d:
      uVar19 = 0x84;
      goto LAB_1400676ce;
    }
    unaff_RBX = 1;
    uVar16 = 0;
    bVar1 = false;
    bVar5 = false;
    bVar6 = false;
    bVar11 = false;
    bVar8 = false;
    bVar10 = false;
    bVar4 = false;
    bVar7 = false;
    bVar22 = false;
    goto LAB_140066c89;
  case 0x12:
    auVar27[0] = -((char)*local_50 == 'N');
    auVar27[1] = -(*(char *)((longlong)local_50 + 1) == 'U');
    auVar27[2] = -(*(char *)((longlong)local_50 + 2) == 'M');
    auVar27[3] = -(*(char *)((longlong)local_50 + 3) == 'P');
    auVar27[4] = -(*(char *)((longlong)local_50 + 4) == 'A');
    auVar27[5] = -(*(char *)((longlong)local_50 + 5) == 'D');
    auVar27[6] = -(*(char *)((longlong)local_50 + 6) == 'M');
    auVar27[7] = -(*(char *)((longlong)local_50 + 7) == 'E');
    auVar27[8] = -((char)local_50[1] == 'M');
    auVar27[9] = -(*(char *)((longlong)local_50 + 9) == 'O');
    auVar27[10] = -(*(char *)((longlong)local_50 + 10) == 'R');
    auVar27[0xb] = -(*(char *)((longlong)local_50 + 0xb) == 'Y');
    auVar27[0xc] = -(*(char *)((longlong)local_50 + 0xc) == 'R');
    auVar27[0xd] = -(*(char *)((longlong)local_50 + 0xd) == 'E');
    auVar27[0xe] = -(*(char *)((longlong)local_50 + 0xe) == 'C');
    auVar27[0xf] = -(*(char *)((longlong)local_50 + 0xf) == 'A');
    auVar32[0] = -((char)local_50[2] == 'L');
    auVar32[1] = -((char)((ulonglong)local_50[2] >> 8) == 'L');
    auVar32[2] = 0xff;
    auVar32[3] = 0xff;
    auVar32[4] = 0xff;
    auVar32[5] = 0xff;
    auVar32[6] = 0xff;
    auVar32[7] = 0xff;
    auVar32[8] = 0xff;
    auVar32[9] = 0xff;
    auVar32[10] = 0xff;
    auVar32[0xb] = 0xff;
    auVar32[0xc] = 0xff;
    auVar32[0xd] = 0xff;
    auVar32[0xe] = 0xff;
    auVar32[0xf] = 0xff;
    auVar32 = auVar32 & auVar27;
    if ((ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) | (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar32[0xf] >> 7) << 0xf) == 0xffff) {
      uVar19 = 0x6a;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"LAUNCHAPPLICATION1",local_48);
    if (iVar14 != 0) {
      bVar1 = true;
      bVar6 = false;
      goto LAB_1400668bc;
    }
    goto LAB_140066c79;
  case 0x14:
    lVar12 = local_50[2];
    auVar31[0] = -((char)lVar12 == 'R');
    auVar31[1] = -((char)((ulonglong)lVar12 >> 8) == 'A');
    auVar31[2] = -((char)((ulonglong)lVar12 >> 0x10) == 'C');
    auVar31[3] = -((char)((ulonglong)lVar12 >> 0x18) == 'T');
    auVar31[4] = 0xff;
    auVar31[5] = 0xff;
    auVar31[6] = 0xff;
    auVar31[7] = 0xff;
    auVar31[8] = 0xff;
    auVar31[9] = 0xff;
    auVar31[10] = 0xff;
    auVar31[0xb] = 0xff;
    auVar31[0xc] = 0xff;
    auVar31[0xd] = 0xff;
    auVar31[0xe] = 0xff;
    auVar31[0xf] = 0xff;
    auVar26[0] = -((char)*local_50 == 'N');
    auVar26[1] = -(*(char *)((longlong)local_50 + 1) == 'U');
    auVar26[2] = -(*(char *)((longlong)local_50 + 2) == 'M');
    auVar26[3] = -(*(char *)((longlong)local_50 + 3) == 'P');
    auVar26[4] = -(*(char *)((longlong)local_50 + 4) == 'A');
    auVar26[5] = -(*(char *)((longlong)local_50 + 5) == 'D');
    auVar26[6] = -(*(char *)((longlong)local_50 + 6) == 'M');
    auVar26[7] = -(*(char *)((longlong)local_50 + 7) == 'E');
    auVar26[8] = -((char)local_50[1] == 'M');
    auVar26[9] = -(*(char *)((longlong)local_50 + 9) == 'O');
    auVar26[10] = -(*(char *)((longlong)local_50 + 10) == 'R');
    auVar26[0xb] = -(*(char *)((longlong)local_50 + 0xb) == 'Y');
    auVar26[0xc] = -(*(char *)((longlong)local_50 + 0xc) == 'S');
    auVar26[0xd] = -(*(char *)((longlong)local_50 + 0xd) == 'U');
    auVar26[0xe] = -(*(char *)((longlong)local_50 + 0xe) == 'B');
    auVar26[0xf] = -(*(char *)((longlong)local_50 + 0xf) == 'T');
    auVar26 = auVar26 & auVar31;
    if ((ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) | (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) == 0xffff) {
      uVar19 = 0x6c;
      goto LAB_1400676ce;
    }
    iVar14 = memcmp(local_50,"KEYBOARDLAYOUTSELECT",local_48);
    if (iVar14 == 0) {
      uVar19 = 0xc6;
      goto LAB_1400676ce;
    }
    bVar6 = true;
    bVar7 = false;
    bVar22 = false;
    bVar4 = false;
    bVar3 = false;
    bVar5 = false;
    bVar2 = false;
    unaff_RBX = 0;
    bVar1 = false;
    uVar19 = 0;
    goto LAB_14006694c;
  default:
    bVar1 = false;
    unaff_RBX = 0;
    bVar2 = false;
    bVar5 = false;
    bVar3 = false;
    bVar4 = false;
    bVar22 = false;
  }
  if (local_48 == 0x13) {
    auVar33[0] = -(*(char *)((longlong)local_50 + 3) == 'P');
    auVar33[1] = -(*(char *)((longlong)local_50 + 4) == 'L');
    auVar33[2] = -(*(char *)((longlong)local_50 + 5) == 'A');
    auVar33[3] = -(*(char *)((longlong)local_50 + 6) == 'Y');
    auVar33[4] = -(*(char *)((longlong)local_50 + 7) == 'T');
    auVar33[5] = -((char)local_50[1] == 'O');
    auVar33[6] = -(*(char *)((longlong)local_50 + 9) == 'G');
    auVar33[7] = -(*(char *)((longlong)local_50 + 10) == 'G');
    auVar33[8] = -(*(char *)((longlong)local_50 + 0xb) == 'L');
    auVar33[9] = -(*(char *)((longlong)local_50 + 0xc) == 'E');
    auVar33[10] = -(*(char *)((longlong)local_50 + 0xd) == 'I');
    auVar33[0xb] = -(*(char *)((longlong)local_50 + 0xe) == 'N');
    auVar33[0xc] = -(*(char *)((longlong)local_50 + 0xf) == 'T');
    auVar33[0xd] = -((char)local_50[2] == 'E');
    auVar33[0xe] = -(*(char *)((longlong)local_50 + 0x11) == 'X');
    auVar33[0xf] = -(*(char *)((longlong)local_50 + 0x12) == 'T');
    auVar28[0] = -((char)*local_50 == 'D');
    auVar28[1] = -(*(char *)((longlong)local_50 + 1) == 'I');
    auVar28[2] = -(*(char *)((longlong)local_50 + 2) == 'S');
    auVar28[3] = -(*(char *)((longlong)local_50 + 3) == 'P');
    auVar28[4] = -(*(char *)((longlong)local_50 + 4) == 'L');
    auVar28[5] = -(*(char *)((longlong)local_50 + 5) == 'A');
    auVar28[6] = -(*(char *)((longlong)local_50 + 6) == 'Y');
    auVar28[7] = -(*(char *)((longlong)local_50 + 7) == 'T');
    auVar28[8] = -((char)local_50[1] == 'O');
    auVar28[9] = -(*(char *)((longlong)local_50 + 9) == 'G');
    auVar28[10] = -(*(char *)((longlong)local_50 + 10) == 'G');
    auVar28[0xb] = -(*(char *)((longlong)local_50 + 0xb) == 'L');
    auVar28[0xc] = -(*(char *)((longlong)local_50 + 0xc) == 'E');
    auVar28[0xd] = -(*(char *)((longlong)local_50 + 0xd) == 'I');
    auVar28[0xe] = -(*(char *)((longlong)local_50 + 0xe) == 'N');
    auVar28[0xf] = -(*(char *)((longlong)local_50 + 0xf) == 'T');
    auVar28 = auVar28 & auVar33;
    if ((ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) | (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) == 0xffff) {
      uVar19 = 0xc5;
      goto LAB_1400676ce;
    }
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  bVar6 = false;
LAB_14006694c:
  uVar16 = (uint)uVar19;
  if ((bVar22) &&
     (*(longlong *)((longlong)local_50 + 7) == 0x544e415453495353 && *local_50 == 0x534148434e55414c
     )) {
    uVar19 = 199;
  }
  else if ((bVar1) && (iVar14 = memcmp(local_50,"LAUNCHCONTROLPANEL",local_48), iVar14 == 0)) {
    uVar19 = 200;
  }
  else {
    uVar20 = (undefined7)(uVar19 >> 8);
    if (((char)unaff_RBX == '\0') ||
       (iVar14 = memcmp(local_50,"LAUNCHSCREENSAVER",local_48), unaff_RBX = uVar19, iVar14 != 0)) {
      if (bVar2) {
        iVar14 = memcmp(local_50,"MAILFORWARD",local_48);
        if (iVar14 == 0) {
          uVar19 = CONCAT71(uVar20,0xca);
          goto LAB_1400676ce;
        }
      }
      else if (local_48 == 9) {
LAB_140066b6c:
        if ((char)local_50[1] == 'Y' && *local_50 == 0x4c5045524c49414d) {
          uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0xcb);
          goto LAB_1400676ce;
        }
      }
      else if ((bVar3) && (*local_50 == 0x444e45534c49414d)) {
        uVar19 = CONCAT71((int7)(unaff_RBX >> 8),0xcc);
        goto LAB_1400676ce;
      }
      uVar19 = (ulonglong)uVar16;
      uVar21 = (uint7)(uint3)(uVar16 >> 8);
      if ((bVar5) && (iVar14 = memcmp(local_50,"MEDIAFASTFORWARD",local_48), iVar14 == 0)) {
        uVar19 = CONCAT71(uVar21,0xcd);
      }
      else if ((bVar4) && (iVar14 = memcmp(local_50,"MEDIAPAUSE",local_48), iVar14 == 0)) {
        uVar19 = CONCAT71(uVar21,0xce);
      }
      else {
        if (local_48 == 9) {
          if ((char)local_50[1] == 'Y' && *local_50 == 0x414c50414944454d) {
            uVar19 = CONCAT71(uVar21,0xcf);
            goto LAB_1400676ce;
          }
        }
        else if (bVar2) {
          iVar14 = memcmp(local_50,"MEDIARECORD",local_48);
          if (iVar14 == 0) {
            uVar19 = CONCAT71(uVar21,0xd0);
            goto LAB_1400676ce;
          }
          iVar14 = memcmp(local_50,"MEDIAREWIND",local_48);
          if (iVar14 == 0) {
            uVar19 = CONCAT71(uVar21,0xd1);
            goto LAB_1400676ce;
          }
        }
        if ((bVar6) && (iVar14 = memcmp(local_50,"MICROPHONEMUTETOGGLE",local_48), iVar14 == 0)) {
          uVar19 = CONCAT71(uVar21,0xd2);
        }
        else if ((bVar7) && (iVar14 = memcmp(local_50,"PRIVACYSCREENTOGGLE",local_48), iVar14 == 0))
        {
          uVar19 = CONCAT71(uVar21,0xd3);
        }
        else if ((bVar4) && (iVar14 = memcmp(local_50,"SELECTTASK",local_48), iVar14 == 0)) {
          uVar19 = CONCAT71(uVar21,0xd5);
        }
        else if (((char)uVar16 == '\0') ||
                (iVar14 = memcmp(local_50,"SHOWALLWINDOWS",local_48), iVar14 != 0)) {
          if ((bVar4) && (iVar14 = memcmp(local_50,"ZOOMTOGGLE",local_48), iVar14 == 0)) {
            uVar19 = CONCAT71(uVar21,0xd7);
          }
          else {
LAB_140066f48:
            uVar19 = CONCAT71((int7)(uVar19 >> 8),0xff);
          }
        }
        else {
          uVar19 = CONCAT71(uVar21,0xd6);
        }
      }
    }
    else {
      uVar19 = CONCAT71(uVar20,0xc9);
    }
  }
LAB_1400676ce:
  FUN_1400011d8(local_58,local_50,1,1);
  return uVar19 & 0xffffffff;
}


