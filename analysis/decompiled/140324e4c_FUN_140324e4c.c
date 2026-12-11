// FUN_140324e4c @ 140324e4c size=585

void FUN_140324e4c(undefined2 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined2 local_1a;
  undefined2 *local_18;
  undefined1 *local_10;
  
  switch(*param_1) {
  case 0:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_NULL_WITH_NULL_NULL";
    uVar4 = 0x17;
    break;
  case 1:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_PSK_WITH_AES_128_GCM_SHA256";
    goto LAB_140324f5c;
  case 2:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_PSK_WITH_AES_256_GCM_SHA384";
LAB_140324f5c:
    uVar4 = 0x1f;
    break;
  case 3:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_EMPTY_RENEGOTIATION_INFO_SCSV";
    uVar4 = 0x21;
    break;
  case 4:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS13_AES_128_GCM_SHA256";
    goto LAB_140324f98;
  case 5:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS13_AES_256_GCM_SHA384";
    goto LAB_140324f98;
  case 6:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS13_CHACHA20_POLY1305_SHA256";
    uVar4 = 0x1e;
    break;
  case 7:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS13_AES_128_CCM_SHA256";
LAB_140324f98:
    uVar4 = 0x18;
    break;
  case 8:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS13_AES_128_CCM_8_SHA256";
    uVar4 = 0x1a;
    break;
  case 9:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA";
    goto LAB_140325006;
  case 10:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA";
LAB_140325006:
    uVar4 = 0x24;
    break;
  case 0xb:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA";
    goto LAB_140324ee4;
  case 0xc:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA";
LAB_140324ee4:
    uVar4 = 0x22;
    break;
  case 0xd:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_ECDSA_WITH_AES_128_CBC_SHA256";
    goto LAB_140324ff0;
  case 0xe:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_ECDSA_WITH_AES_256_CBC_SHA384";
    goto LAB_140324ff0;
  case 0xf:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_RSA_WITH_AES_128_CBC_SHA256";
    goto LAB_140325048;
  case 0x10:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_RSA_WITH_AES_256_CBC_SHA384";
    goto LAB_140325048;
  case 0x11:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_ECDSA_WITH_AES_128_GCM_SHA256";
    goto LAB_140324ff0;
  case 0x12:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_ECDSA_WITH_AES_256_GCM_SHA384";
LAB_140324ff0:
    uVar4 = 0x27;
    break;
  case 0x13:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_RSA_WITH_AES_128_GCM_SHA256";
    goto LAB_140325048;
  case 0x14:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_RSA_WITH_AES_256_GCM_SHA384";
LAB_140325048:
    uVar4 = 0x25;
    break;
  case 0x15:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_RSA_WITH_CHACHA20_POLY1305_SHA256";
    uVar4 = 0x2b;
    break;
  case 0x16:
    uVar2 = *param_2;
    lVar1 = param_2[1];
    pcVar3 = "TLS_ECDHE_ECDSA_WITH_CHACHA20_POLY1305_SHA256";
    uVar4 = 0x2d;
    break;
  default:
    local_1a = FUN_140321767(*param_1,param_1[1]);
    local_18 = &local_1a;
    local_10 = &LAB_1402fd208;
    FUN_1400131a0(*param_2,param_2[1],&DAT_1405554c6);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140325053. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))(uVar2,pcVar3,uVar4);
  return;
}


