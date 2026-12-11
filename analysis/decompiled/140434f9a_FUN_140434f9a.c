// FUN_140434f9a @ 140434f9a size=2352

void FUN_140434f9a(longlong *param_1,longlong param_2,longlong param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  char local_80 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_50;
  code *local_48;
  
  lVar9 = 0;
  do {
    if (param_3 == lVar9) {
      FUN_140014410(local_80,param_2,param_3);
      if (local_80[0] != '\0') {
        local_50 = &local_68;
        local_68 = local_78;
        uStack_64 = uStack_74;
        uStack_60 = uStack_70;
        uStack_5c = uStack_6c;
        local_48 = FUN_140020ec0;
        FUN_140004220(&local_98,&DAT_140576e4e);
        lVar9 = FUN_140362c40(0x15,&local_98);
        param_1[1] = lVar9;
        *param_1 = -2;
        return;
      }
      local_90 = CONCAT44(uStack_74,local_78);
      local_88 = CONCAT44(uStack_6c,uStack_70);
      local_98 = -1;
      goto LAB_1404358a4;
    }
    pcVar1 = (char *)(param_2 + lVar9);
    lVar9 = lVar9 + 1;
  } while (-1 < *pcVar1);
  lVar9 = 0;
  local_98 = 0;
  local_90 = 1;
  local_88 = 0;
  FUN_14046c962(&local_98,0,param_3,1,1);
  do {
    lVar4 = local_88;
    uVar2 = *(undefined1 *)(param_2 + lVar9);
    uVar8 = 3;
    switch(uVar2) {
    case 0x80:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 199;
      break;
    case 0x81:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xfc;
      break;
    case 0x82:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe9;
      break;
    case 0x83:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe2;
      break;
    case 0x84:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe4;
      break;
    case 0x85:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe0;
      break;
    case 0x86:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe5;
      break;
    case 0x87:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe7;
      break;
    case 0x88:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xea;
      break;
    case 0x89:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xeb;
      break;
    case 0x8a:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe8;
      break;
    case 0x8b:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xef;
      break;
    case 0x8c:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xee;
      break;
    case 0x8d:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xec;
      break;
    case 0x8e:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xc4;
      break;
    case 0x8f:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xc5;
      break;
    case 0x90:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xc9;
      break;
    case 0x91:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe6;
      break;
    case 0x92:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xc6;
      break;
    case 0x93:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xf4;
      break;
    case 0x94:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xf6;
      break;
    case 0x95:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xf2;
      break;
    case 0x96:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xfb;
      break;
    case 0x97:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xf9;
      break;
    case 0x98:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xff;
      break;
    case 0x99:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xd6;
      break;
    case 0x9a:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xdc;
      break;
    case 0x9b:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xa2;
      break;
    case 0x9c:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xa3;
      break;
    case 0x9d:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xa5;
      break;
    case 0x9e:
      uVar7 = 0x20a7;
      goto LAB_140435745;
    case 0x9f:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x192;
      break;
    case 0xa0:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xe1;
      break;
    case 0xa1:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xed;
      break;
    case 0xa2:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xf3;
      break;
    case 0xa3:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xfa;
      break;
    case 0xa4:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xf1;
      break;
    case 0xa5:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xd1;
      break;
    case 0xa6:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xaa;
      break;
    case 0xa7:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xba;
      break;
    case 0xa8:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xbf;
      break;
    case 0xa9:
      uVar7 = 0x2310;
      goto LAB_140435745;
    case 0xaa:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xac;
      break;
    case 0xab:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xbd;
      break;
    case 0xac:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xbc;
      break;
    case 0xad:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xa1;
      break;
    case 0xae:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xab;
      break;
    case 0xaf:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xbb;
      break;
    case 0xb0:
      uVar7 = 0x2591;
      goto LAB_140435745;
    case 0xb1:
      uVar7 = 0x2592;
      goto LAB_140435745;
    case 0xb2:
      uVar7 = 0x2593;
      goto LAB_140435745;
    case 0xb3:
      uVar7 = 0x2502;
      goto LAB_140435745;
    case 0xb4:
      uVar7 = 0x2524;
      goto LAB_140435745;
    case 0xb5:
      uVar7 = 0x2561;
      goto LAB_140435745;
    case 0xb6:
      uVar7 = 0x2562;
      goto LAB_140435745;
    case 0xb7:
      uVar7 = 0x2556;
      goto LAB_140435745;
    case 0xb8:
      uVar7 = 0x2555;
      goto LAB_140435745;
    case 0xb9:
      uVar7 = 0x2563;
      goto LAB_140435745;
    case 0xba:
      uVar7 = 0x2551;
      goto LAB_140435745;
    case 0xbb:
      uVar7 = 0x2557;
      goto LAB_140435745;
    case 0xbc:
      uVar7 = 0x255d;
      goto LAB_140435745;
    case 0xbd:
      uVar7 = 0x255c;
      goto LAB_140435745;
    case 0xbe:
      uVar7 = 0x255b;
      goto LAB_140435745;
    case 0xbf:
      uVar7 = 0x2510;
      goto LAB_140435745;
    case 0xc0:
      uVar7 = 0x2514;
      goto LAB_140435745;
    case 0xc1:
      uVar7 = 0x2534;
      goto LAB_140435745;
    case 0xc2:
      uVar7 = 0x252c;
      goto LAB_140435745;
    case 0xc3:
      uVar7 = 0x251c;
      goto LAB_140435745;
    case 0xc4:
      uVar7 = 0x2500;
      goto LAB_140435745;
    case 0xc5:
      uVar7 = 0x253c;
      goto LAB_140435745;
    case 0xc6:
      uVar7 = 0x255e;
      goto LAB_140435745;
    case 199:
      uVar7 = 0x255f;
      goto LAB_140435745;
    case 200:
      uVar7 = 0x255a;
      goto LAB_140435745;
    case 0xc9:
      uVar7 = 0x2554;
      goto LAB_140435745;
    case 0xca:
      uVar7 = 0x2569;
      goto LAB_140435745;
    case 0xcb:
      uVar7 = 0x2566;
      goto LAB_140435745;
    case 0xcc:
      uVar7 = 0x2560;
      goto LAB_140435745;
    case 0xcd:
      uVar7 = 0x2550;
      goto LAB_140435745;
    case 0xce:
      uVar7 = 0x256c;
      goto LAB_140435745;
    case 0xcf:
      uVar7 = 0x2567;
      goto LAB_140435745;
    case 0xd0:
      uVar7 = 0x2568;
      goto LAB_140435745;
    case 0xd1:
      uVar7 = 0x2564;
      goto LAB_140435745;
    case 0xd2:
      uVar7 = 0x2565;
      goto LAB_140435745;
    case 0xd3:
      uVar7 = 0x2559;
      goto LAB_140435745;
    case 0xd4:
      uVar7 = 0x2558;
      goto LAB_140435745;
    case 0xd5:
      uVar7 = 0x2552;
      goto LAB_140435745;
    case 0xd6:
      uVar7 = 0x2553;
      goto LAB_140435745;
    case 0xd7:
      uVar7 = 0x256b;
      goto LAB_140435745;
    case 0xd8:
      uVar7 = 0x256a;
      goto LAB_140435745;
    case 0xd9:
      uVar7 = 0x2518;
      goto LAB_140435745;
    case 0xda:
      uVar7 = 0x250c;
      goto LAB_140435745;
    case 0xdb:
      uVar7 = 0x2588;
      goto LAB_140435745;
    case 0xdc:
      uVar7 = 0x2584;
      goto LAB_140435745;
    case 0xdd:
      uVar7 = 0x258c;
      goto LAB_140435745;
    case 0xde:
      uVar7 = 0x2590;
      goto LAB_140435745;
    case 0xdf:
      uVar7 = 0x2580;
      goto LAB_140435745;
    case 0xe0:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3b1;
      break;
    case 0xe1:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xdf;
      break;
    case 0xe2:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x393;
      break;
    case 0xe3:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3c0;
      break;
    case 0xe4:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3a3;
      break;
    case 0xe5:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3c3;
      break;
    case 0xe6:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xb5;
      break;
    case 0xe7:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3c4;
      break;
    case 0xe8:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3a6;
      break;
    case 0xe9:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x398;
      break;
    case 0xea:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3a9;
      break;
    case 0xeb:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3b4;
      break;
    case 0xec:
      uVar7 = 0x221e;
      goto LAB_140435745;
    case 0xed:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3c6;
      break;
    case 0xee:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0x3b5;
      break;
    case 0xef:
      uVar7 = 0x2229;
      goto LAB_140435745;
    case 0xf0:
      uVar7 = 0x2261;
      goto LAB_140435745;
    case 0xf1:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xb1;
      break;
    case 0xf2:
      uVar7 = 0x2265;
      goto LAB_140435745;
    case 0xf3:
      uVar7 = 0x2264;
      goto LAB_140435745;
    case 0xf4:
      uVar7 = 0x2320;
      goto LAB_140435745;
    case 0xf5:
      uVar7 = 0x2321;
      goto LAB_140435745;
    case 0xf6:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xf7;
      break;
    case 0xf7:
      uVar7 = 0x2248;
      goto LAB_140435745;
    case 0xf8:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xb0;
      break;
    case 0xf9:
      uVar7 = 0x2219;
      goto LAB_140435745;
    case 0xfa:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xb7;
      break;
    case 0xfb:
      uVar7 = 0x221a;
      goto LAB_140435745;
    case 0xfc:
      uVar7 = 0x207f;
      goto LAB_140435745;
    case 0xfd:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xb2;
      break;
    case 0xfe:
      uVar7 = 0x25a0;
LAB_140435745:
      bVar3 = false;
      break;
    case 0xff:
      uVar8 = 2;
      bVar3 = true;
      uVar7 = 0xa0;
      break;
    default:
      if (local_98 == local_88) {
        FUN_14046c962(&local_98,local_88,1,1,1);
      }
      *(undefined1 *)(local_90 + lVar4) = uVar2;
      local_88 = 1;
      goto LAB_1404357a5;
    }
    if ((ulonglong)(local_98 - local_88) < uVar8) {
      FUN_14046c962(&local_98,local_88,uVar8,1,1);
    }
    bVar5 = (byte)uVar7 & 0x3f | 0x80;
    bVar6 = (byte)(uVar7 >> 6);
    if (bVar3) {
      *(byte *)(local_90 + lVar4) = bVar6 | 0xc0;
      *(byte *)(local_90 + 1 + lVar4) = bVar5;
      local_88 = 2;
    }
    else {
      *(byte *)(local_90 + lVar4) = (byte)(uVar7 >> 0xc) | 0xe0;
      *(byte *)(local_90 + 1 + lVar4) = bVar6 | 0x80;
      *(byte *)(local_90 + 2 + lVar4) = bVar5;
      local_88 = 3;
    }
LAB_1404357a5:
    local_88 = lVar4 + local_88;
    lVar9 = lVar9 + 1;
    if (param_3 == lVar9) {
LAB_1404358a4:
      *param_1 = local_98;
      param_1[1] = local_90;
      param_1[2] = local_88;
      return;
    }
  } while( true );
}


