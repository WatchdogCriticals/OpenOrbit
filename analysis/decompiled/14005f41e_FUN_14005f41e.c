// FUN_14005f41e @ 14005f41e size=364

bool FUN_14005f41e(char *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  undefined4 local_238 [2];
  longlong local_230;
  undefined8 uStack_228;
  undefined1 local_220 [520];
  
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      lVar2 = FUN_14005f5ca(*(undefined8 *)(param_1 + 8));
      goto switchD_14005f454_caseD_2;
    }
    lVar2 = 0;
    switch(*(undefined4 *)(param_1 + 4)) {
    case 1:
    case 0x22:
      uVar4 = 0x6a;
      break;
    default:
      goto switchD_14005f454_caseD_2;
    case 4:
      uVar4 = 0x4e;
      break;
    case 7:
      uVar4 = 0x5e;
      break;
    case 9:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
      uVar4 = 0x60;
      break;
    case 0xc:
    case 0xe:
    case 0x13:
      uVar4 = 3;
      break;
    case 0xd:
      uVar4 = 0x39;
      break;
    case 0xf:
      uVar4 = 0x1d;
      break;
    case 0x16:
      uVar4 = 0x4f;
      break;
    case 0x17:
      uVar4 = 0x50;
      break;
    case 0x1a:
      uVar4 = 0x2f;
      break;
    case 0x1b:
      uVar4 = 0x51;
      break;
    case 0x1e:
      uVar4 = 0xd;
      break;
    case 0x1f:
      uVar4 = 0x4a;
      break;
    case 0x20:
      uVar4 = 0x11;
      break;
    case 0x23:
      uVar4 = 0x16;
      break;
    case 0x26:
      uVar4 = 0x54;
      break;
    case 0x27:
      uVar4 = 4;
      break;
    case 0x29:
      uVar4 = 0x1c;
      break;
    case 0x32:
      uVar4 = 0x1f;
      break;
    case 0x33:
      uVar4 = 0x20;
      break;
    case 0x38:
      uVar4 = *(uint *)(param_1 + 8);
      if (0xb4 < uVar4) goto LAB_14005f572;
    }
    lVar2 = 0;
    FUN_14046a0b0(local_220,0,0x208);
    local_238[0] = 0x220;
    local_230 = 0;
    uStack_228 = 0;
    iVar1 = SHGetStockIconInfo(uVar4,0x101,local_238);
    if (iVar1 < 0) goto switchD_14005f454_caseD_2;
    if (local_230 != 0) {
      plVar3 = (longlong *)FUN_14005f58a();
      lVar2 = FUN_14005f5ca(plVar3);
      LOCK();
      *plVar3 = *plVar3 + -1;
      UNLOCK();
      if (*plVar3 == 0) {
        FUN_1403fc6c9(plVar3);
      }
      goto switchD_14005f454_caseD_2;
    }
  }
LAB_14005f572:
  lVar2 = 0;
switchD_14005f454_caseD_2:
  return lVar2 != 0;
}


