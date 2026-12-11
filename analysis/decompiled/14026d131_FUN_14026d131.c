// FUN_14026d131 @ 14026d131 size=17111

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_14026d131(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong *_Buf1;
  size_t _Size;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  longlong *plVar11;
  uint uVar12;
  uint *puVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  char cVar20;
  bool bVar21;
  undefined1 auVar22 [16];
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
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 local_3490 [28];
  undefined4 local_3474;
  undefined1 local_3470 [512];
  undefined8 local_3270;
  undefined8 uStack_3268;
  undefined8 local_3260;
  undefined8 local_30e0;
  undefined8 uStack_30d8;
  undefined8 local_30d0;
  undefined1 local_2398 [360];
  undefined8 local_2230;
  undefined8 uStack_2228;
  undefined8 local_2220;
  undefined8 local_2218;
  undefined1 local_2210 [120];
  undefined8 local_2198;
  undefined8 uStack_2190;
  undefined8 local_2188;
  undefined1 local_1e10;
  undefined1 local_1ad0;
  undefined1 local_1aa0;
  undefined1 local_1a88;
  undefined1 local_1a40;
  undefined8 local_1a00;
  undefined1 local_19f8;
  undefined1 local_1948;
  undefined1 local_1918;
  undefined1 local_1900;
  undefined1 local_1888;
  undefined1 local_1620;
  undefined1 local_1138;
  undefined8 local_1070;
  undefined1 local_1068;
  undefined8 local_1010;
  undefined1 local_1008;
  undefined8 local_fe0;
  undefined1 local_fd8;
  undefined8 local_ef0;
  undefined1 local_ee8;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = 0x14026d147;
  _Buf1 = *(ulonglong **)(param_2 + 0x1d0);
  _Size = *(size_t *)(param_2 + 0x1d8);
  if (_Size == 6) {
    uVar12 = *(ushort *)((longlong)_Buf1 + 4) ^ 0x6574 | (uint)*_Buf1 ^ 0x61657263;
    uVar14 = (ulonglong)uVar12;
    if (uVar12 == 0) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x10d8);
      local_1138 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_48 = local_48 & 0xffffffffffffff00;
      local_2218 = uVar18;
      local_50 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14010b883(local_2398);
      goto LAB_14026da5e;
    }
    bVar4 = false;
LAB_14026d181:
    bVar6 = false;
LAB_14026d189:
    bVar16 = false;
LAB_14026d18b:
    bVar3 = false;
LAB_14026d18d:
    puVar15 = (ulonglong *)CONCAT71((int7)(uVar14 >> 8),_Size == 0x14);
    bVar5 = false;
    bVar7 = false;
    goto LAB_14026d199;
  }
  puVar13 = &switchD_14026d2c9::switchdataD_140581e38;
  switch(_Size) {
  case 4:
    if ((uint)*_Buf1 == 0x776f6873) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14013bc3f(local_2398);
      goto LAB_14026da5e;
    }
    if ((uint)*_Buf1 == 0x65646968) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271b63(&local_3270,local_2398);
      return 1;
    }
    break;
  case 5:
    if (*(char *)((longlong)_Buf1 + 4) == 'e' && (uint)*_Buf1 == 0x6c746974) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_1400fd21f(local_2398);
      goto LAB_14026da5e;
    }
    if (*(char *)((longlong)_Buf1 + 4) == 'e' && (uint)*_Buf1 == 0x6d656874) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271a56(&local_3270,local_2398);
      return 1;
    }
    if (*(char *)((longlong)_Buf1 + 4) == 'e' && (uint)*_Buf1 == 0x736f6c63) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271c70(&local_3270,local_2398);
      return 1;
    }
    goto LAB_14026def7;
  default:
    bVar7 = false;
    bVar5 = false;
    bVar16 = false;
    bVar3 = false;
    bVar6 = false;
    bVar4 = false;
    puVar15 = (ulonglong *)0x0;
    bVar8 = false;
    cVar20 = '\0';
    bVar21 = false;
    if (_Size == 0xb) goto LAB_14026d1ab;
    bVar21 = false;
    goto LAB_14026d58a;
  case 7:
    uVar12 = *(uint *)((longlong)_Buf1 + 3) ^ 0x796f7274 | (uint)*_Buf1 ^ 0x74736564;
    puVar13 = (uint *)(ulonglong)uVar12;
    if (uVar12 == 0) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_1401395e4(local_2398);
      goto LAB_14026da5e;
    }
    break;
  case 8:
    if (*_Buf1 == 0x657a69735f746573) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x910);
      local_1900 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_fd8 = 0;
      local_2218 = uVar18;
      local_fe0 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_1401377b5(local_2398);
      goto LAB_14026da5e;
    }
    bVar7 = true;
    bVar5 = false;
    goto LAB_14026de86;
  case 9:
    if ((char)_Buf1[1] == 'e' && *_Buf1 == 0x6c7469745f746573) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8f8);
      local_1918 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1008 = 0;
      local_2218 = uVar18;
      local_1010 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14013c893(local_2398);
    }
    else if ((char)_Buf1[1] == 's' && *_Buf1 == 0x75636f665f746573) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_140131670(local_2398);
    }
    else {
      iVar10 = memcmp(_Buf1,"set_theme",_Size);
      if (iVar10 != 0) goto LAB_14026def7;
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14012d2c5(local_2398);
    }
    goto LAB_14026da5e;
  case 10:
    if ((short)_Buf1[1] == 0x657a && *_Buf1 == 0x69735f72656e6e69) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_140104e13(local_2398);
      goto LAB_14026da5e;
    }
    if ((short)_Buf1[1] == 0x657a && *_Buf1 == 0x69735f726574756f) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271515(&local_3270,local_2398);
      return 1;
    }
    if ((short)_Buf1[1] == 0x6465 && *_Buf1 == 0x7375636f665f7369) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271622(&local_3270,local_2398);
      return 1;
    }
    if ((short)_Buf1[1] == 0x656c && *_Buf1 == 0x62697369765f7369) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_14027183c(&local_3270,local_2398);
      return 1;
    }
    uVar14 = (ulonglong)(ushort)_Buf1[1] ^ 0x6465 | *_Buf1 ^ 0x6c62616e655f7369;
    if (uVar14 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271949(&local_3270,local_2398);
      return 1;
    }
    bVar4 = true;
    goto LAB_14026d181;
  case 0xc:
    if ((uint)_Buf1[1] == 0x726f7463 && *_Buf1 == 0x61665f656c616373) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_1401087f8(local_2398);
      goto LAB_14026da5e;
    }
    if ((uint)_Buf1[1] == 0x656c6261 && *_Buf1 == 0x7a697365725f7369) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_14027172f(&local_3270,local_2398);
      return 1;
    }
    if ((uint)_Buf1[1] == 0x657a6973 && *_Buf1 == 0x5f6e696d5f746573) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x910);
      local_1900 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_fd8 = 0;
      local_2218 = uVar18;
      local_fe0 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_140136944(local_2398);
      goto LAB_14026da5e;
    }
    if ((uint)_Buf1[1] == 0x657a6973 && *_Buf1 == 0x5f78616d5f746573) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x910);
      local_1900 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_fd8 = 0;
      local_2218 = uVar18;
      local_fe0 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14013510e(local_2398);
      goto LAB_14026da5e;
    }
    uVar14 = (ulonglong)(uint)_Buf1[1] ^ 0x6e6f6974 | *_Buf1 ^ 0x69736f705f746573;
    if (uVar14 == 0) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x910);
      local_1900 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_fd8 = 0;
      local_2218 = uVar18;
      local_fe0 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_1401342b6(local_2398);
      goto LAB_14026da5e;
    }
    bVar3 = true;
    bVar4 = false;
    bVar6 = false;
    bVar16 = false;
    goto LAB_14026d18d;
  case 0xd:
    if (*(longlong *)((longlong)_Buf1 + 5) != 0x656c62617a697365 || *_Buf1 != 0x697365725f746573) {
      if (*(longlong *)((longlong)_Buf1 + 5) == 0x656c62617375636f && *_Buf1 == 0x75636f665f746573)
      {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1ad0 = 0;
        FUN_140271d7d(&local_3270,local_2398);
        return 1;
      }
      iVar10 = memcmp(_Buf1,"is_fullscreen",_Size);
      if (iVar10 == 0) {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1ad0 = 0;
        FUN_1402723cb(&local_3270,local_2398);
        return 1;
      }
      goto LAB_14026def7;
    }
    uVar18 = *(undefined8 *)(param_2 + 0x380);
    uVar19 = *(undefined8 *)(param_2 + 0x388);
    local_3260 = *(undefined8 *)(param_2 + 0x3a0);
    local_3270 = *(undefined8 *)(param_2 + 0x390);
    uStack_3268 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(local_2210,local_3470,0x8c8);
    local_1948 = 0;
    FUN_140469a10(local_2398,param_2 + 0x200,0x168);
    local_2230 = *(undefined8 *)(param_2 + 0x368);
    uStack_2228 = *(undefined8 *)(param_2 + 0x370);
    local_2220 = *(undefined8 *)(param_2 + 0x378);
    local_1068 = 0;
    local_2218 = uVar18;
    local_1070 = uVar19;
    if (DAT_1405c9580 != 0) {
      FUN_140484cfe();
    }
    if (DAT_1405c9530 == 2) {
      uVar18 = DAT_1405c9520;
      uVar19 = DAT_1405c9528;
    }
    else {
      uVar18 = DAT_1405c9560;
      uVar19 = DAT_1405c9568;
    }
    FUN_1403f1666(local_3490,uVar18,uVar19);
    plVar11 = (longlong *)FUN_14013d821(local_2398);
    goto LAB_14026da5e;
  case 0xe:
    if (*(longlong *)((longlong)_Buf1 + 6) == 0x6e6f697469736f70 && *_Buf1 == 0x6f705f72656e6e69) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_1401079b8(local_2398);
      goto LAB_14026da5e;
    }
    uVar14 = *_Buf1 ^ 0x6f705f726574756f;
    if (*(longlong *)((longlong)_Buf1 + 6) == 0x6e6f697469736f70 && uVar14 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271408(&local_3270,local_2398);
      return 1;
    }
    bVar6 = true;
    bVar4 = false;
    goto LAB_14026d189;
  case 0xf:
    uVar14 = *(ulonglong *)((longlong)_Buf1 + 7) ^ 0x73776f646e69775f | *_Buf1 ^ 0x5f6c6c615f746567;
    if (uVar14 == 0) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x400);
      local_1e10 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_19f8 = 0;
      local_2218 = uVar18;
      local_1a00 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14010a9fe(local_2398);
      goto LAB_14026da5e;
    }
    bVar16 = true;
    bVar4 = false;
    bVar6 = false;
    goto LAB_14026d18b;
  case 0x14:
    uVar14 = _Buf1[2];
    auVar43[0] = -((char)uVar14 == 'i');
    auVar43[1] = -((char)(uVar14 >> 8) == 'n');
    auVar43[2] = -((char)(uVar14 >> 0x10) == 't');
    auVar43[3] = -((char)(uVar14 >> 0x18) == 's');
    auVar43[4] = 0xff;
    auVar43[5] = 0xff;
    auVar43[6] = 0xff;
    auVar43[7] = 0xff;
    auVar43[8] = 0xff;
    auVar43[9] = 0xff;
    auVar43[10] = 0xff;
    auVar43[0xb] = 0xff;
    auVar43[0xc] = 0xff;
    auVar43[0xd] = 0xff;
    auVar43[0xe] = 0xff;
    auVar43[0xf] = 0xff;
    auVar26[0] = -((char)*_Buf1 == 's');
    auVar26[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
    auVar26[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
    auVar26[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar26[4] = -(*(char *)((longlong)_Buf1 + 4) == 's');
    auVar26[5] = -(*(char *)((longlong)_Buf1 + 5) == 'i');
    auVar26[6] = -(*(char *)((longlong)_Buf1 + 6) == 'z');
    auVar26[7] = -(*(char *)((longlong)_Buf1 + 7) == 'e');
    auVar26[8] = -((char)_Buf1[1] == '_');
    auVar26[9] = -(*(char *)((longlong)_Buf1 + 9) == 'c');
    auVar26[10] = -(*(char *)((longlong)_Buf1 + 10) == 'o');
    auVar26[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'n');
    auVar26[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 's');
    auVar26[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 't');
    auVar26[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'r');
    auVar26[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'a');
    auVar26 = auVar26 & auVar43;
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
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x988);
      local_1888 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_ee8 = 0;
      local_2218 = uVar18;
      local_ef0 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_1401322c4(local_2398);
      goto LAB_14026da5e;
    }
    bVar4 = false;
    bVar6 = false;
    bVar3 = false;
    bVar16 = false;
    bVar5 = false;
    bVar7 = false;
    goto LAB_14026d385;
  case 0x15:
    auVar44[0] = -(*(char *)((longlong)_Buf1 + 5) == 'o');
    auVar44[1] = -(*(char *)((longlong)_Buf1 + 6) == 'n');
    auVar44[2] = -(*(char *)((longlong)_Buf1 + 7) == 't');
    auVar44[3] = -((char)_Buf1[1] == 'e');
    auVar44[4] = -(*(char *)((longlong)_Buf1 + 9) == 'n');
    auVar44[5] = -(*(char *)((longlong)_Buf1 + 10) == 't');
    auVar44[6] = -(*(char *)((longlong)_Buf1 + 0xb) == '_');
    auVar44[7] = -(*(char *)((longlong)_Buf1 + 0xc) == 'p');
    auVar44[8] = -(*(char *)((longlong)_Buf1 + 0xd) == 'r');
    auVar44[9] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
    auVar44[10] = -(*(char *)((longlong)_Buf1 + 0xf) == 't');
    auVar44[0xb] = -((char)_Buf1[2] == 'e');
    auVar44[0xc] = -(*(char *)((longlong)_Buf1 + 0x11) == 'c');
    auVar44[0xd] = -(*(char *)((longlong)_Buf1 + 0x12) == 't');
    auVar44[0xe] = -(*(char *)((longlong)_Buf1 + 0x13) == 'e');
    auVar44[0xf] = -(*(char *)((longlong)_Buf1 + 0x14) == 'd');
    auVar27[0] = -((char)*_Buf1 == 's');
    auVar27[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
    auVar27[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
    auVar27[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar27[4] = -(*(char *)((longlong)_Buf1 + 4) == 'c');
    auVar27[5] = -(*(char *)((longlong)_Buf1 + 5) == 'o');
    auVar27[6] = -(*(char *)((longlong)_Buf1 + 6) == 'n');
    auVar27[7] = -(*(char *)((longlong)_Buf1 + 7) == 't');
    auVar27[8] = -((char)_Buf1[1] == 'e');
    auVar27[9] = -(*(char *)((longlong)_Buf1 + 9) == 'n');
    auVar27[10] = -(*(char *)((longlong)_Buf1 + 10) == 't');
    auVar27[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == '_');
    auVar27[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'p');
    auVar27[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'r');
    auVar27[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
    auVar27[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 't');
    auVar27 = auVar27 & auVar44;
    if ((ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) == 0xffff) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14013877e(local_2398);
      goto LAB_14026da5e;
    }
    bVar5 = true;
    goto LAB_14026dbda;
  }
  bVar5 = false;
LAB_14026dbda:
  bVar7 = false;
LAB_14026de86:
  puVar15 = (ulonglong *)CONCAT71((int7)((ulonglong)puVar13 >> 8),_Size == 0x14);
  bVar4 = false;
  bVar6 = false;
  bVar3 = false;
  bVar16 = false;
LAB_14026d199:
  bVar21 = bVar3;
  if (_Size == 0xb) {
LAB_14026d1ab:
    cVar20 = (char)puVar15;
    bVar3 = bVar21;
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x64656c62616e655f && *_Buf1 == 0x62616e655f746573) {
      uVar18 = *(undefined8 *)(param_2 + 0x380);
      uVar19 = *(undefined8 *)(param_2 + 0x388);
      local_3260 = *(undefined8 *)(param_2 + 0x3a0);
      local_3270 = *(undefined8 *)(param_2 + 0x390);
      uStack_3268 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(local_2210,local_3470,0x8c8);
      local_1948 = 0;
      FUN_140469a10(local_2398,param_2 + 0x200,0x168);
      local_2230 = *(undefined8 *)(param_2 + 0x368);
      uStack_2228 = *(undefined8 *)(param_2 + 0x370);
      local_2220 = *(undefined8 *)(param_2 + 0x378);
      local_1068 = 0;
      local_2218 = uVar18;
      local_1070 = uVar19;
      if (DAT_1405c9580 != 0) {
        FUN_140484cfe();
      }
      if (DAT_1405c9530 == 2) {
        uVar18 = DAT_1405c9520;
        uVar19 = DAT_1405c9528;
      }
      else {
        uVar18 = DAT_1405c9560;
        uVar19 = DAT_1405c9568;
      }
      FUN_1403f1666(local_3490,uVar18,uVar19);
      plVar11 = (longlong *)FUN_14012f9a4(local_2398);
LAB_14026da5e:
      FUN_1400a7fce(local_3490);
      LOCK();
      lVar1 = *plVar11;
      if (lVar1 == 0xcc) {
        *plVar11 = 0x84;
      }
      UNLOCK();
      if (lVar1 == 0xcc) {
        return 1;
      }
      (**(code **)(plVar11[2] + 0x20))(plVar11);
      return 1;
    }
LAB_14026d4b0:
    bVar21 = _Size == 0xb;
    cVar9 = cVar20;
    bVar17 = bVar21;
    if (bVar16) {
LAB_14026d4b8:
      bVar21 = bVar17;
      cVar20 = cVar9;
      iVar10 = memcmp(_Buf1,"current_monitor",_Size);
      if (iVar10 == 0) {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1ad0 = 0;
        FUN_140271f97(&local_3270,local_2398);
        return 1;
      }
      puVar15 = _Buf1;
      iVar10 = memcmp(_Buf1,"primary_monitor",_Size);
      bVar8 = true;
      if (iVar10 == 0) {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1ad0 = 0;
        FUN_1402720a4(&local_3270,local_2398);
        return 1;
      }
    }
    else {
      bVar8 = false;
    }
  }
  else {
    if ((char)puVar15 == '\0') {
      cVar20 = '\0';
      goto LAB_14026d4b0;
    }
LAB_14026d385:
    uVar14 = _Buf1[2];
    auVar40[0] = -((char)uVar14 == 'o');
    auVar40[1] = -((char)(uVar14 >> 8) == 'l');
    auVar40[2] = -((char)(uVar14 >> 0x10) == 'o');
    auVar40[3] = -((char)(uVar14 >> 0x18) == 'r');
    auVar40[4] = 0xff;
    auVar40[5] = 0xff;
    auVar40[6] = 0xff;
    auVar40[7] = 0xff;
    auVar40[8] = 0xff;
    auVar40[9] = 0xff;
    auVar40[10] = 0xff;
    auVar40[0xb] = 0xff;
    auVar40[0xc] = 0xff;
    auVar40[0xd] = 0xff;
    auVar40[0xe] = 0xff;
    auVar40[0xf] = 0xff;
    auVar22[0] = -((char)*_Buf1 == 's');
    auVar22[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
    auVar22[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
    auVar22[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar22[4] = -(*(char *)((longlong)_Buf1 + 4) == 'b');
    auVar22[5] = -(*(char *)((longlong)_Buf1 + 5) == 'a');
    auVar22[6] = -(*(char *)((longlong)_Buf1 + 6) == 'c');
    auVar22[7] = -(*(char *)((longlong)_Buf1 + 7) == 'k');
    auVar22[8] = -((char)_Buf1[1] == 'g');
    auVar22[9] = -(*(char *)((longlong)_Buf1 + 9) == 'r');
    auVar22[10] = -(*(char *)((longlong)_Buf1 + 10) == 'o');
    auVar22[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'u');
    auVar22[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'n');
    auVar22[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'd');
    auVar22[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == '_');
    auVar22[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'c');
    auVar22 = auVar22 & auVar40;
    uVar2 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar22[0xf] >> 7) << 0xf;
    puVar15 = (ulonglong *)(ulonglong)uVar2;
    if (uVar2 == 0xffff) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140271e8a(&local_3270,local_2398);
      return 1;
    }
    cVar20 = '\x01';
    bVar21 = false;
    bVar8 = false;
    cVar9 = '\x01';
    bVar17 = false;
    if (bVar16) goto LAB_14026d4b8;
  }
LAB_14026d58a:
  if (_Size == 0x12) {
    auVar23[0] = -((char)*_Buf1 == 'm');
    auVar23[1] = -(*(char *)((longlong)_Buf1 + 1) == 'o');
    auVar23[2] = -(*(char *)((longlong)_Buf1 + 2) == 'n');
    auVar23[3] = -(*(char *)((longlong)_Buf1 + 3) == 'i');
    auVar23[4] = -(*(char *)((longlong)_Buf1 + 4) == 't');
    auVar23[5] = -(*(char *)((longlong)_Buf1 + 5) == 'o');
    auVar23[6] = -(*(char *)((longlong)_Buf1 + 6) == 'r');
    auVar23[7] = -(*(char *)((longlong)_Buf1 + 7) == '_');
    auVar23[8] = -((char)_Buf1[1] == 'f');
    auVar23[9] = -(*(char *)((longlong)_Buf1 + 9) == 'r');
    auVar23[10] = -(*(char *)((longlong)_Buf1 + 10) == 'o');
    auVar23[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'm');
    auVar23[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == '_');
    auVar23[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'p');
    auVar23[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
    auVar23[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'i');
    auVar41[0] = -((char)_Buf1[2] == 'n');
    auVar41[1] = -((char)(_Buf1[2] >> 8) == 't');
    auVar41[2] = 0xff;
    auVar41[3] = 0xff;
    auVar41[4] = 0xff;
    auVar41[5] = 0xff;
    auVar41[6] = 0xff;
    auVar41[7] = 0xff;
    auVar41[8] = 0xff;
    auVar41[9] = 0xff;
    auVar41[10] = 0xff;
    auVar41[0xb] = 0xff;
    auVar41[0xc] = 0xff;
    auVar41[0xd] = 0xff;
    auVar41[0xe] = 0xff;
    auVar41[0xf] = 0xff;
    auVar41 = auVar41 & auVar23;
    if ((ushort)((ushort)(SUB161(auVar41 >> 7,0) & 1) | (ushort)(SUB161(auVar41 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar41 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar41 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar41 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar41 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar41 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar41 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar41 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar41 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar41 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar41 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar41 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar41 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar41 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar41[0xf] >> 7) << 0xf) == 0xffff) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1aa0 = 0;
      FUN_1402721b1(&local_3270,local_2398);
      return 1;
    }
    auVar24[0] = -((char)*_Buf1 == 'a');
    auVar24[1] = -(*(char *)((longlong)_Buf1 + 1) == 'v');
    auVar24[2] = -(*(char *)((longlong)_Buf1 + 2) == 'a');
    auVar24[3] = -(*(char *)((longlong)_Buf1 + 3) == 'i');
    auVar24[4] = -(*(char *)((longlong)_Buf1 + 4) == 'l');
    auVar24[5] = -(*(char *)((longlong)_Buf1 + 5) == 'a');
    auVar24[6] = -(*(char *)((longlong)_Buf1 + 6) == 'b');
    auVar24[7] = -(*(char *)((longlong)_Buf1 + 7) == 'l');
    auVar24[8] = -((char)_Buf1[1] == 'e');
    auVar24[9] = -(*(char *)((longlong)_Buf1 + 9) == '_');
    auVar24[10] = -(*(char *)((longlong)_Buf1 + 10) == 'm');
    auVar24[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'o');
    auVar24[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'n');
    auVar24[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'i');
    auVar24[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 't');
    auVar24[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'o');
    auVar42[0] = -((char)_Buf1[2] == 'r');
    auVar42[1] = -((char)(_Buf1[2] >> 8) == 's');
    auVar42[2] = 0xff;
    auVar42[3] = 0xff;
    auVar42[4] = 0xff;
    auVar42[5] = 0xff;
    auVar42[6] = 0xff;
    auVar42[7] = 0xff;
    auVar42[8] = 0xff;
    auVar42[9] = 0xff;
    auVar42[10] = 0xff;
    auVar42[0xb] = 0xff;
    auVar42[0xc] = 0xff;
    auVar42[0xd] = 0xff;
    auVar42[0xe] = 0xff;
    auVar42[0xf] = 0xff;
    auVar42 = auVar42 & auVar24;
    local_3474 = (undefined4)CONCAT71((int7)((ulonglong)puVar15 >> 8),1);
    if ((ushort)((ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar42[0xf] >> 7) << 0xf) == 0xffff) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_1402722be(&local_3270,local_2398);
      return 1;
    }
  }
  else {
    local_3474 = 0;
  }
  if (bVar3) {
    iVar10 = memcmp(_Buf1,"is_minimized",_Size);
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_1402724d8(&local_3270,local_2398);
      return 1;
    }
    iVar10 = memcmp(_Buf1,"is_maximized",_Size);
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_1402725e5(&local_3270,local_2398);
      return 1;
    }
    iVar10 = memcmp(_Buf1,"is_decorated",_Size);
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_1402726f2(&local_3270,local_2398);
      return 1;
    }
  }
  if (bVar6) {
    iVar10 = memcmp(_Buf1,"is_maximizable",_Size);
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_1402727ff(&local_3270,local_2398);
      return 1;
    }
    iVar10 = memcmp(_Buf1,"is_minimizable",_Size);
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_14027290c(&local_3270,local_2398);
      return 1;
    }
  }
  if ((bVar21) &&
     (*(longlong *)((longlong)_Buf1 + 3) == 0x656c6261736f6c63 && *_Buf1 == 0x61736f6c635f7369)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140272a19(&local_3270,local_2398);
    return 1;
  }
  bVar16 = false;
  if (bVar8) {
    iVar10 = memcmp(_Buf1,"cursor_position",_Size);
    bVar16 = true;
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140272b26(&local_3270,local_2398);
      return 1;
    }
  }
  if (_Size == 0x10) {
    auVar25[0] = -((char)*_Buf1 == 'i');
    auVar25[1] = -(*(char *)((longlong)_Buf1 + 1) == 's');
    auVar25[2] = -(*(char *)((longlong)_Buf1 + 2) == '_');
    auVar25[3] = -(*(char *)((longlong)_Buf1 + 3) == 'a');
    auVar25[4] = -(*(char *)((longlong)_Buf1 + 4) == 'l');
    auVar25[5] = -(*(char *)((longlong)_Buf1 + 5) == 'w');
    auVar25[6] = -(*(char *)((longlong)_Buf1 + 6) == 'a');
    auVar25[7] = -(*(char *)((longlong)_Buf1 + 7) == 'y');
    auVar25[8] = -((char)_Buf1[1] == 's');
    auVar25[9] = -(*(char *)((longlong)_Buf1 + 9) == '_');
    auVar25[10] = -(*(char *)((longlong)_Buf1 + 10) == 'o');
    auVar25[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'n');
    auVar25[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == '_');
    auVar25[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 't');
    auVar25[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
    auVar25[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'p');
    if ((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) | (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe | (ushort)(auVar25[0xf] >> 7) << 0xf
                ) == 0xffff) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140272c33(&local_3270,local_2398);
      return 1;
    }
  }
  else if (_Size == 6) {
    if (*(short *)((longlong)_Buf1 + 4) == 0x7265 && (uint)*_Buf1 == 0x746e6563) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140272d40(&local_3270,local_2398);
      return 1;
    }
  }
  else if ((_Size == 0x16) &&
          (auVar45[0] = -(*(char *)((longlong)_Buf1 + 6) == 't'),
          auVar45[1] = -(*(char *)((longlong)_Buf1 + 7) == '_'),
          auVar45[2] = -((char)_Buf1[1] == 'u'),
          auVar45[3] = -(*(char *)((longlong)_Buf1 + 9) == 's'),
          auVar45[4] = -(*(char *)((longlong)_Buf1 + 10) == 'e'),
          auVar45[5] = -(*(char *)((longlong)_Buf1 + 0xb) == 'r'),
          auVar45[6] = -(*(char *)((longlong)_Buf1 + 0xc) == '_'),
          auVar45[7] = -(*(char *)((longlong)_Buf1 + 0xd) == 'a'),
          auVar45[8] = -(*(char *)((longlong)_Buf1 + 0xe) == 't'),
          auVar45[9] = -(*(char *)((longlong)_Buf1 + 0xf) == 't'),
          auVar45[10] = -((char)_Buf1[2] == 'e'),
          auVar45[0xb] = -(*(char *)((longlong)_Buf1 + 0x11) == 'n'),
          auVar45[0xc] = -(*(char *)((longlong)_Buf1 + 0x12) == 't'),
          auVar45[0xd] = -(*(char *)((longlong)_Buf1 + 0x13) == 'i'),
          auVar45[0xe] = -(*(char *)((longlong)_Buf1 + 0x14) == 'o'),
          auVar45[0xf] = -(*(char *)((longlong)_Buf1 + 0x15) == 'n'),
          auVar28[0] = -((char)*_Buf1 == 'r'), auVar28[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e')
          , auVar28[2] = -(*(char *)((longlong)_Buf1 + 2) == 'q'),
          auVar28[3] = -(*(char *)((longlong)_Buf1 + 3) == 'u'),
          auVar28[4] = -(*(char *)((longlong)_Buf1 + 4) == 'e'),
          auVar28[5] = -(*(char *)((longlong)_Buf1 + 5) == 's'),
          auVar28[6] = -(*(char *)((longlong)_Buf1 + 6) == 't'),
          auVar28[7] = -(*(char *)((longlong)_Buf1 + 7) == '_'),
          auVar28[8] = -((char)_Buf1[1] == 'u'),
          auVar28[9] = -(*(char *)((longlong)_Buf1 + 9) == 's'),
          auVar28[10] = -(*(char *)((longlong)_Buf1 + 10) == 'e'),
          auVar28[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'r'),
          auVar28[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == '_'),
          auVar28[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'a'),
          auVar28[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 't'),
          auVar28[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 't'), auVar28 = auVar28 & auVar45,
          (ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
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
                  (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) == 0xffff)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140272e4d(&local_3270,local_2398);
    return 1;
  }
  bVar17 = false;
  if (bVar16) {
    iVar10 = memcmp(_Buf1,"set_maximizable",_Size);
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140272f5a(&local_3270,local_2398);
      return 1;
    }
    iVar10 = memcmp(_Buf1,"set_minimizable",_Size);
    bVar17 = bVar8;
    if (iVar10 == 0) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140273067(&local_3270,local_2398);
      return 1;
    }
  }
  if ((bVar3) && (iVar10 = memcmp(_Buf1,"set_closable",_Size), bVar17 = bVar8, iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140273174(&local_3270,local_2398);
    return 1;
  }
  if ((bVar7) && (iVar10 = memcmp(_Buf1,"maximize",_Size), bVar17 = bVar8, iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140273281(&local_3270,local_2398);
    return 1;
  }
  if ((bVar4) && (iVar10 = memcmp(_Buf1,"unmaximize",_Size), bVar17 = bVar8, iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_14027338e(&local_3270,local_2398);
    return 1;
  }
  if ((bVar7) && (iVar10 = memcmp(_Buf1,"minimize",_Size), bVar17 = bVar8, iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_14027349b(&local_3270,local_2398);
    return 1;
  }
  if ((bVar4) && (iVar10 = memcmp(_Buf1,"unminimize",_Size), bVar17 = bVar8, iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_1402735a8(&local_3270,local_2398);
    return 1;
  }
  if ((bVar17) && (iVar10 = memcmp(_Buf1,"set_decorations",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_1402736b5(&local_3270,local_2398);
    return 1;
  }
  if ((bVar4) && (iVar10 = memcmp(_Buf1,"set_shadow",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_1402737c2(&local_3270,local_2398);
    return 1;
  }
  if (bVar21) {
    if (*(longlong *)((longlong)_Buf1 + 3) == 0x737463656666655f && *_Buf1 == 0x656666655f746573) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1a40 = 0;
      FUN_1402738cf(&local_3270,local_2398);
      return 1;
    }
  }
  else if (_Size == 0x11) {
    auVar29[0] = -((char)*_Buf1 == 's');
    auVar29[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
    auVar29[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
    auVar29[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar29[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar29[5] = -(*(char *)((longlong)_Buf1 + 5) == 'l');
    auVar29[6] = -(*(char *)((longlong)_Buf1 + 6) == 'w');
    auVar29[7] = -(*(char *)((longlong)_Buf1 + 7) == 'a');
    auVar29[8] = -((char)_Buf1[1] == 'y');
    auVar29[9] = -(*(char *)((longlong)_Buf1 + 9) == 's');
    auVar29[10] = -(*(char *)((longlong)_Buf1 + 10) == '_');
    auVar29[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'o');
    auVar29[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'n');
    auVar29[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == '_');
    auVar29[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 't');
    auVar29[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'o');
    auVar46[0] = -((char)_Buf1[2] == 'p');
    auVar46[1] = 0xff;
    auVar46[2] = 0xff;
    auVar46[3] = 0xff;
    auVar46[4] = 0xff;
    auVar46[5] = 0xff;
    auVar46[6] = 0xff;
    auVar46[7] = 0xff;
    auVar46[8] = 0xff;
    auVar46[9] = 0xff;
    auVar46[10] = 0xff;
    auVar46[0xb] = 0xff;
    auVar46[0xc] = 0xff;
    auVar46[0xd] = 0xff;
    auVar46[0xe] = 0xff;
    auVar46[0xf] = 0xff;
    auVar46 = auVar46 & auVar29;
    if ((ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) | (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar46[0xf] >> 7) << 0xf) == 0xffff) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_1402739dc(&local_3270,local_2398);
      return 1;
    }
  }
  else if (cVar20 != '\0') {
    uVar14 = _Buf1[2];
    auVar47[0] = -((char)uVar14 == 't');
    auVar47[1] = -((char)(uVar14 >> 8) == 't');
    auVar47[2] = -((char)(uVar14 >> 0x10) == 'o');
    auVar47[3] = -((char)(uVar14 >> 0x18) == 'm');
    auVar47[4] = 0xff;
    auVar47[5] = 0xff;
    auVar47[6] = 0xff;
    auVar47[7] = 0xff;
    auVar47[8] = 0xff;
    auVar47[9] = 0xff;
    auVar47[10] = 0xff;
    auVar47[0xb] = 0xff;
    auVar47[0xc] = 0xff;
    auVar47[0xd] = 0xff;
    auVar47[0xe] = 0xff;
    auVar47[0xf] = 0xff;
    auVar30[0] = -((char)*_Buf1 == 's');
    auVar30[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
    auVar30[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
    auVar30[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar30[4] = -(*(char *)((longlong)_Buf1 + 4) == 'a');
    auVar30[5] = -(*(char *)((longlong)_Buf1 + 5) == 'l');
    auVar30[6] = -(*(char *)((longlong)_Buf1 + 6) == 'w');
    auVar30[7] = -(*(char *)((longlong)_Buf1 + 7) == 'a');
    auVar30[8] = -((char)_Buf1[1] == 'y');
    auVar30[9] = -(*(char *)((longlong)_Buf1 + 9) == 's');
    auVar30[10] = -(*(char *)((longlong)_Buf1 + 10) == '_');
    auVar30[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'o');
    auVar30[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'n');
    auVar30[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == '_');
    auVar30[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'b');
    auVar30[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'o');
    auVar30 = auVar30 & auVar47;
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
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_140273ae9(&local_3270,local_2398);
      return 1;
    }
  }
  if ((bVar6) && (iVar10 = memcmp(_Buf1,"set_fullscreen",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140273bf6(&local_3270,local_2398);
    return 1;
  }
  if ((_Size == 0x19) &&
     (auVar48[0] = -(*(char *)((longlong)_Buf1 + 9) == 'c'),
     auVar48[1] = -(*(char *)((longlong)_Buf1 + 10) == 'r'),
     auVar48[2] = -(*(char *)((longlong)_Buf1 + 0xb) == 'e'),
     auVar48[3] = -(*(char *)((longlong)_Buf1 + 0xc) == 'e'),
     auVar48[4] = -(*(char *)((longlong)_Buf1 + 0xd) == 'n'),
     auVar48[5] = -(*(char *)((longlong)_Buf1 + 0xe) == '_'),
     auVar48[6] = -(*(char *)((longlong)_Buf1 + 0xf) == 'o'), auVar48[7] = -((char)_Buf1[2] == 'n'),
     auVar48[8] = -(*(char *)((longlong)_Buf1 + 0x11) == '_'),
     auVar48[9] = -(*(char *)((longlong)_Buf1 + 0x12) == 'm'),
     auVar48[10] = -(*(char *)((longlong)_Buf1 + 0x13) == 'o'),
     auVar48[0xb] = -(*(char *)((longlong)_Buf1 + 0x14) == 'n'),
     auVar48[0xc] = -(*(char *)((longlong)_Buf1 + 0x15) == 'i'),
     auVar48[0xd] = -(*(char *)((longlong)_Buf1 + 0x16) == 't'),
     auVar48[0xe] = -(*(char *)((longlong)_Buf1 + 0x17) == 'o'),
     auVar48[0xf] = -((char)_Buf1[3] == 'r'), auVar31[0] = -((char)*_Buf1 == 's'),
     auVar31[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e'),
     auVar31[2] = -(*(char *)((longlong)_Buf1 + 2) == 't'),
     auVar31[3] = -(*(char *)((longlong)_Buf1 + 3) == '_'),
     auVar31[4] = -(*(char *)((longlong)_Buf1 + 4) == 'f'),
     auVar31[5] = -(*(char *)((longlong)_Buf1 + 5) == 'u'),
     auVar31[6] = -(*(char *)((longlong)_Buf1 + 6) == 'l'),
     auVar31[7] = -(*(char *)((longlong)_Buf1 + 7) == 'l'), auVar31[8] = -((char)_Buf1[1] == 's'),
     auVar31[9] = -(*(char *)((longlong)_Buf1 + 9) == 'c'),
     auVar31[10] = -(*(char *)((longlong)_Buf1 + 10) == 'r'),
     auVar31[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'e'),
     auVar31[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'e'),
     auVar31[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'n'),
     auVar31[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == '_'),
     auVar31[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'o'), auVar31 = auVar31 & auVar48,
     (ushort)((ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar31[0xf] >> 7) << 0xf) == 0xffff)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1aa0 = 0;
    FUN_140273d03(&local_3270,local_2398);
    return 1;
  }
  if ((bVar5) && (iVar10 = memcmp(_Buf1,"set_simple_fullscreen",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140273e10(&local_3270,local_2398);
    return 1;
  }
  if ((_Size == 0x10) &&
     (auVar32[0] = -((char)*_Buf1 == 's'), auVar32[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e'),
     auVar32[2] = -(*(char *)((longlong)_Buf1 + 2) == 't'),
     auVar32[3] = -(*(char *)((longlong)_Buf1 + 3) == '_'),
     auVar32[4] = -(*(char *)((longlong)_Buf1 + 4) == 's'),
     auVar32[5] = -(*(char *)((longlong)_Buf1 + 5) == 'k'),
     auVar32[6] = -(*(char *)((longlong)_Buf1 + 6) == 'i'),
     auVar32[7] = -(*(char *)((longlong)_Buf1 + 7) == 'p'), auVar32[8] = -((char)_Buf1[1] == '_'),
     auVar32[9] = -(*(char *)((longlong)_Buf1 + 9) == 't'),
     auVar32[10] = -(*(char *)((longlong)_Buf1 + 10) == 'a'),
     auVar32[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 's'),
     auVar32[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'k'),
     auVar32[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'b'),
     auVar32[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'a'),
     auVar32[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'r'),
     (ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) | (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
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
              (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe | (ushort)(auVar32[0xf] >> 7) << 0xf)
     == 0xffff)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140273f1d(&local_3270,local_2398);
    return 1;
  }
  if ((bVar8) && (iVar10 = memcmp(_Buf1,"set_cursor_grab",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_14027402a(&local_3270,local_2398);
    return 1;
  }
  if (((char)local_3474 != '\0') &&
     (auVar33[0] = -((char)*_Buf1 == 's'), auVar33[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e'),
     auVar33[2] = -(*(char *)((longlong)_Buf1 + 2) == 't'),
     auVar33[3] = -(*(char *)((longlong)_Buf1 + 3) == '_'),
     auVar33[4] = -(*(char *)((longlong)_Buf1 + 4) == 'c'),
     auVar33[5] = -(*(char *)((longlong)_Buf1 + 5) == 'u'),
     auVar33[6] = -(*(char *)((longlong)_Buf1 + 6) == 'r'),
     auVar33[7] = -(*(char *)((longlong)_Buf1 + 7) == 's'), auVar33[8] = -((char)_Buf1[1] == 'o'),
     auVar33[9] = -(*(char *)((longlong)_Buf1 + 9) == 'r'),
     auVar33[10] = -(*(char *)((longlong)_Buf1 + 10) == '_'),
     auVar33[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'v'),
     auVar33[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'i'),
     auVar33[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 's'),
     auVar33[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'i'),
     auVar33[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'b'),
     auVar49[0] = -((char)_Buf1[2] == 'l'), auVar49[1] = -((char)(_Buf1[2] >> 8) == 'e'),
     auVar49[2] = 0xff, auVar49[3] = 0xff, auVar49[4] = 0xff, auVar49[5] = 0xff, auVar49[6] = 0xff,
     auVar49[7] = 0xff, auVar49[8] = 0xff, auVar49[9] = 0xff, auVar49[10] = 0xff,
     auVar49[0xb] = 0xff, auVar49[0xc] = 0xff, auVar49[0xd] = 0xff, auVar49[0xe] = 0xff,
     auVar49[0xf] = 0xff, auVar49 = auVar49 & auVar33,
     (ushort)((ushort)(SUB161(auVar49 >> 7,0) & 1) | (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
             (ushort)(byte)(auVar49[0xf] >> 7) << 0xf) == 0xffff)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140274137(&local_3270,local_2398);
    return 1;
  }
  if ((bVar8) && (iVar10 = memcmp(_Buf1,"set_cursor_icon",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140274244(&local_3270,local_2398);
    return 1;
  }
  if (_Size == 0x13) {
    auVar50[0] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar50[1] = -(*(char *)((longlong)_Buf1 + 4) == 'c');
    auVar50[2] = -(*(char *)((longlong)_Buf1 + 5) == 'u');
    auVar50[3] = -(*(char *)((longlong)_Buf1 + 6) == 'r');
    auVar50[4] = -(*(char *)((longlong)_Buf1 + 7) == 's');
    auVar50[5] = -((char)_Buf1[1] == 'o');
    auVar50[6] = -(*(char *)((longlong)_Buf1 + 9) == 'r');
    auVar50[7] = -(*(char *)((longlong)_Buf1 + 10) == '_');
    auVar50[8] = -(*(char *)((longlong)_Buf1 + 0xb) == 'p');
    auVar50[9] = -(*(char *)((longlong)_Buf1 + 0xc) == 'o');
    auVar50[10] = -(*(char *)((longlong)_Buf1 + 0xd) == 's');
    auVar50[0xb] = -(*(char *)((longlong)_Buf1 + 0xe) == 'i');
    auVar50[0xc] = -(*(char *)((longlong)_Buf1 + 0xf) == 't');
    auVar50[0xd] = -((char)_Buf1[2] == 'i');
    auVar50[0xe] = -(*(char *)((longlong)_Buf1 + 0x11) == 'o');
    auVar50[0xf] = -(*(char *)((longlong)_Buf1 + 0x12) == 'n');
    auVar34[0] = -((char)*_Buf1 == 's');
    auVar34[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
    auVar34[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
    auVar34[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar34[4] = -(*(char *)((longlong)_Buf1 + 4) == 'c');
    auVar34[5] = -(*(char *)((longlong)_Buf1 + 5) == 'u');
    auVar34[6] = -(*(char *)((longlong)_Buf1 + 6) == 'r');
    auVar34[7] = -(*(char *)((longlong)_Buf1 + 7) == 's');
    auVar34[8] = -((char)_Buf1[1] == 'o');
    auVar34[9] = -(*(char *)((longlong)_Buf1 + 9) == 'r');
    auVar34[10] = -(*(char *)((longlong)_Buf1 + 10) == '_');
    auVar34[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'p');
    auVar34[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'o');
    auVar34[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 's');
    auVar34[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'i');
    auVar34[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 't');
    auVar34 = auVar34 & auVar50;
    if ((ushort)((ushort)(SUB161(auVar34 >> 7,0) & 1) | (ushort)(SUB161(auVar34 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar34 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar34 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar34 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar34 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar34 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar34 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar34 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar34 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar34 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar34 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar34 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar34 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar34 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar34[0xf] >> 7) << 0xf) == 0xffff) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1a88 = 0;
      FUN_140274351(&local_3270,local_2398);
      return 1;
    }
LAB_1402708d4:
    bVar16 = false;
  }
  else {
    if (_Size != 0x18) goto LAB_1402708d4;
    uVar14 = _Buf1[2];
    auVar51[0] = -((char)uVar14 == 'r');
    auVar51[1] = -((char)(uVar14 >> 8) == '_');
    auVar51[2] = -((char)(uVar14 >> 0x10) == 'e');
    auVar51[3] = -((char)(uVar14 >> 0x18) == 'v');
    auVar51[4] = -((char)(uVar14 >> 0x20) == 'e');
    auVar51[5] = -((char)(uVar14 >> 0x28) == 'n');
    auVar51[6] = -((char)(uVar14 >> 0x30) == 't');
    auVar51[7] = -((char)(uVar14 >> 0x38) == 's');
    auVar51[8] = 0xff;
    auVar51[9] = 0xff;
    auVar51[10] = 0xff;
    auVar51[0xb] = 0xff;
    auVar51[0xc] = 0xff;
    auVar51[0xd] = 0xff;
    auVar51[0xe] = 0xff;
    auVar51[0xf] = 0xff;
    auVar35[0] = -((char)*_Buf1 == 's');
    auVar35[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
    auVar35[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
    auVar35[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
    auVar35[4] = -(*(char *)((longlong)_Buf1 + 4) == 'i');
    auVar35[5] = -(*(char *)((longlong)_Buf1 + 5) == 'g');
    auVar35[6] = -(*(char *)((longlong)_Buf1 + 6) == 'n');
    auVar35[7] = -(*(char *)((longlong)_Buf1 + 7) == 'o');
    auVar35[8] = -((char)_Buf1[1] == 'r');
    auVar35[9] = -(*(char *)((longlong)_Buf1 + 9) == 'e');
    auVar35[10] = -(*(char *)((longlong)_Buf1 + 10) == '_');
    auVar35[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'c');
    auVar35[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'u');
    auVar35[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'r');
    auVar35[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 's');
    auVar35[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'o');
    auVar35 = auVar35 & auVar51;
    bVar16 = true;
    if ((ushort)((ushort)(SUB161(auVar35 >> 7,0) & 1) | (ushort)(SUB161(auVar35 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar35 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar35 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar35 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar35 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar35 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar35 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar35 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar35 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar35 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar35 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar35 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar35 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar35 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar35[0xf] >> 7) << 0xf) == 0xffff) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1ad0 = 0;
      FUN_14027445e(&local_3270,local_2398);
      return 1;
    }
  }
  if ((bVar6) && (iVar10 = memcmp(_Buf1,"start_dragging",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_14027456b(&local_3270,local_2398);
  }
  else if ((bVar5) && (iVar10 = memcmp(_Buf1,"start_resize_dragging",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1ad0 = 0;
    FUN_140274678(&local_3270,local_2398);
  }
  else if ((bVar8) && (iVar10 = memcmp(_Buf1,"set_badge_count",_Size), iVar10 == 0)) {
    FUN_140469a10(local_3470,param_2,0x200);
    FUN_140469a10(&local_3270,param_2 + 0x200,400);
    local_30e0 = *(undefined8 *)(param_2 + 0x390);
    uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
    local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
    local_2188 = *(undefined8 *)(param_2 + 0x3a0);
    local_2198 = *(undefined8 *)(param_2 + 0x390);
    uStack_2190 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_2398,param_2,0x200);
    local_1aa0 = 0;
    FUN_140274785(&local_3270,local_2398);
  }
  else {
    if (_Size == 0x10) {
      auVar36[0] = -((char)*_Buf1 == 's');
      auVar36[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
      auVar36[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
      auVar36[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
      auVar36[4] = -(*(char *)((longlong)_Buf1 + 4) == 'p');
      auVar36[5] = -(*(char *)((longlong)_Buf1 + 5) == 'r');
      auVar36[6] = -(*(char *)((longlong)_Buf1 + 6) == 'o');
      auVar36[7] = -(*(char *)((longlong)_Buf1 + 7) == 'g');
      auVar36[8] = -((char)_Buf1[1] == 'r');
      auVar36[9] = -(*(char *)((longlong)_Buf1 + 9) == 'e');
      auVar36[10] = -(*(char *)((longlong)_Buf1 + 10) == 's');
      auVar36[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 's');
      auVar36[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == '_');
      auVar36[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'b');
      auVar36[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'a');
      auVar36[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'r');
      if ((ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar36[0xf] >> 7) << 0xf) == 0xffff) {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1a88 = 0;
        FUN_140274892(&local_3270,local_2398);
        return 1;
      }
      auVar37[0] = -((char)*_Buf1 == 's');
      auVar37[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
      auVar37[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
      auVar37[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
      auVar37[4] = -(*(char *)((longlong)_Buf1 + 4) == 'o');
      auVar37[5] = -(*(char *)((longlong)_Buf1 + 5) == 'v');
      auVar37[6] = -(*(char *)((longlong)_Buf1 + 6) == 'e');
      auVar37[7] = -(*(char *)((longlong)_Buf1 + 7) == 'r');
      auVar37[8] = -((char)_Buf1[1] == 'l');
      auVar37[9] = -(*(char *)((longlong)_Buf1 + 9) == 'a');
      auVar37[10] = -(*(char *)((longlong)_Buf1 + 10) == 'y');
      auVar37[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == '_');
      auVar37[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'i');
      auVar37[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'c');
      auVar37[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 'o');
      auVar37[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'n');
      if ((ushort)((ushort)(SUB161(auVar37 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar37[0xf] >> 7) << 0xf) == 0xffff) {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1620 = 0;
        FUN_14027499f(&local_3270,local_2398);
        return 1;
      }
    }
    if ((bVar7) && (iVar10 = memcmp(_Buf1,"set_icon",_Size), iVar10 == 0)) {
      FUN_140469a10(local_3470,param_2,0x200);
      FUN_140469a10(&local_3270,param_2 + 0x200,400);
      local_30e0 = *(undefined8 *)(param_2 + 0x390);
      uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
      local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
      local_2188 = *(undefined8 *)(param_2 + 0x3a0);
      local_2198 = *(undefined8 *)(param_2 + 0x390);
      uStack_2190 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2398,param_2,0x200);
      local_1620 = 0;
      FUN_140274aac(&local_3270,local_2398);
    }
    else {
      if (_Size == 0x1d) {
        auVar52[0] = -(*(char *)((longlong)_Buf1 + 0xd) == 'n');
        auVar52[1] = -(*(char *)((longlong)_Buf1 + 0xe) == '_');
        auVar52[2] = -(*(char *)((longlong)_Buf1 + 0xf) == 'a');
        auVar52[3] = -((char)_Buf1[2] == 'l');
        auVar52[4] = -(*(char *)((longlong)_Buf1 + 0x11) == 'l');
        auVar52[5] = -(*(char *)((longlong)_Buf1 + 0x12) == '_');
        auVar52[6] = -(*(char *)((longlong)_Buf1 + 0x13) == 'w');
        auVar52[7] = -(*(char *)((longlong)_Buf1 + 0x14) == 'o');
        auVar52[8] = -(*(char *)((longlong)_Buf1 + 0x15) == 'r');
        auVar52[9] = -(*(char *)((longlong)_Buf1 + 0x16) == 'k');
        auVar52[10] = -(*(char *)((longlong)_Buf1 + 0x17) == 's');
        auVar52[0xb] = -((char)_Buf1[3] == 'p');
        auVar52[0xc] = -(*(char *)((longlong)_Buf1 + 0x19) == 'a');
        auVar52[0xd] = -(*(char *)((longlong)_Buf1 + 0x1a) == 'c');
        auVar52[0xe] = -(*(char *)((longlong)_Buf1 + 0x1b) == 'e');
        auVar52[0xf] = -(*(char *)((longlong)_Buf1 + 0x1c) == 's');
        auVar38[0] = -((char)*_Buf1 == 's');
        auVar38[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e');
        auVar38[2] = -(*(char *)((longlong)_Buf1 + 2) == 't');
        auVar38[3] = -(*(char *)((longlong)_Buf1 + 3) == '_');
        auVar38[4] = -(*(char *)((longlong)_Buf1 + 4) == 'v');
        auVar38[5] = -(*(char *)((longlong)_Buf1 + 5) == 'i');
        auVar38[6] = -(*(char *)((longlong)_Buf1 + 6) == 's');
        auVar38[7] = -(*(char *)((longlong)_Buf1 + 7) == 'i');
        auVar38[8] = -((char)_Buf1[1] == 'b');
        auVar38[9] = -(*(char *)((longlong)_Buf1 + 9) == 'l');
        auVar38[10] = -(*(char *)((longlong)_Buf1 + 10) == 'e');
        auVar38[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == '_');
        auVar38[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'o');
        auVar38[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == 'n');
        auVar38[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == '_');
        auVar38[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 'a');
        auVar38 = auVar38 & auVar52;
        if ((ushort)((ushort)(SUB161(auVar38 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar38[0xf] >> 7) << 0xf) == 0xffff) {
          FUN_140469a10(local_3470,param_2,0x200);
          FUN_140469a10(&local_3270,param_2 + 0x200,400);
          local_30e0 = *(undefined8 *)(param_2 + 0x390);
          uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
          local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
          local_2188 = *(undefined8 *)(param_2 + 0x3a0);
          local_2198 = *(undefined8 *)(param_2 + 0x390);
          uStack_2190 = *(undefined8 *)(param_2 + 0x398);
          FUN_140469a10(local_2398,param_2,0x200);
          local_1ad0 = 0;
          FUN_140274bb9(&local_3270,local_2398);
          return 1;
        }
      }
      else if ((_Size == 0x13) &&
              (auVar53[0] = -(*(char *)((longlong)_Buf1 + 3) == '_'),
              auVar53[1] = -(*(char *)((longlong)_Buf1 + 4) == 't'),
              auVar53[2] = -(*(char *)((longlong)_Buf1 + 5) == 'i'),
              auVar53[3] = -(*(char *)((longlong)_Buf1 + 6) == 't'),
              auVar53[4] = -(*(char *)((longlong)_Buf1 + 7) == 'l'),
              auVar53[5] = -((char)_Buf1[1] == 'e'),
              auVar53[6] = -(*(char *)((longlong)_Buf1 + 9) == '_'),
              auVar53[7] = -(*(char *)((longlong)_Buf1 + 10) == 'b'),
              auVar53[8] = -(*(char *)((longlong)_Buf1 + 0xb) == 'a'),
              auVar53[9] = -(*(char *)((longlong)_Buf1 + 0xc) == 'r'),
              auVar53[10] = -(*(char *)((longlong)_Buf1 + 0xd) == '_'),
              auVar53[0xb] = -(*(char *)((longlong)_Buf1 + 0xe) == 's'),
              auVar53[0xc] = -(*(char *)((longlong)_Buf1 + 0xf) == 't'),
              auVar53[0xd] = -((char)_Buf1[2] == 'y'),
              auVar53[0xe] = -(*(char *)((longlong)_Buf1 + 0x11) == 'l'),
              auVar53[0xf] = -(*(char *)((longlong)_Buf1 + 0x12) == 'e'),
              auVar39[0] = -((char)*_Buf1 == 's'),
              auVar39[1] = -(*(char *)((longlong)_Buf1 + 1) == 'e'),
              auVar39[2] = -(*(char *)((longlong)_Buf1 + 2) == 't'),
              auVar39[3] = -(*(char *)((longlong)_Buf1 + 3) == '_'),
              auVar39[4] = -(*(char *)((longlong)_Buf1 + 4) == 't'),
              auVar39[5] = -(*(char *)((longlong)_Buf1 + 5) == 'i'),
              auVar39[6] = -(*(char *)((longlong)_Buf1 + 6) == 't'),
              auVar39[7] = -(*(char *)((longlong)_Buf1 + 7) == 'l'),
              auVar39[8] = -((char)_Buf1[1] == 'e'),
              auVar39[9] = -(*(char *)((longlong)_Buf1 + 9) == '_'),
              auVar39[10] = -(*(char *)((longlong)_Buf1 + 10) == 'b'),
              auVar39[0xb] = -(*(char *)((longlong)_Buf1 + 0xb) == 'a'),
              auVar39[0xc] = -(*(char *)((longlong)_Buf1 + 0xc) == 'r'),
              auVar39[0xd] = -(*(char *)((longlong)_Buf1 + 0xd) == '_'),
              auVar39[0xe] = -(*(char *)((longlong)_Buf1 + 0xe) == 's'),
              auVar39[0xf] = -(*(char *)((longlong)_Buf1 + 0xf) == 't'), auVar39 = auVar39 & auVar53
              , (ushort)((ushort)(SUB161(auVar39 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar39 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar39 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar39 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar39 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar39 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar39 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar39 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar39 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar39 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar39 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar39 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar39 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar39 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar39 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar39[0xf] >> 7) << 0xf) == 0xffff)) {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1ad0 = 0;
        FUN_140274cc6(&local_3270,local_2398);
        return 1;
      }
      if ((bVar8) && (iVar10 = memcmp(_Buf1,"toggle_maximize",_Size), iVar10 == 0)) {
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1ad0 = 0;
        FUN_140274dd3(&local_3270,local_2398);
      }
      else {
        if ((!bVar16) || (iVar10 = memcmp(_Buf1,"internal_toggle_maximize",_Size), iVar10 != 0)) {
LAB_14026def7:
          FUN_14022f586(param_2);
          return 0;
        }
        FUN_140469a10(local_3470,param_2,0x200);
        FUN_140469a10(&local_3270,param_2 + 0x200,400);
        local_30e0 = *(undefined8 *)(param_2 + 0x390);
        uStack_30d8 = *(undefined8 *)(param_2 + 0x398);
        local_30d0 = *(undefined8 *)(param_2 + 0x3a0);
        local_2188 = *(undefined8 *)(param_2 + 0x3a0);
        local_2198 = *(undefined8 *)(param_2 + 0x390);
        uStack_2190 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2398,param_2,0x200);
        local_1ad0 = 0;
        FUN_140274ee0(&local_3270,local_2398);
      }
    }
  }
  return 1;
}


