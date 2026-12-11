// FUN_1402423a7 @ 1402423a7 size=1623

void FUN_1402423a7(undefined1 *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined1 local_29;
  char local_28;
  undefined1 local_27;
  byte *local_20;
  
  bVar1 = *param_2;
  if (1 < bVar1 - 0xc) {
    if (bVar1 == 0x15) {
      if (*(longlong *)(param_2 + 0x18) == 1) {
        param_2 = *(byte **)(param_2 + 0x10);
        pbVar5 = param_2 + 0x20;
        bVar1 = *param_2;
        goto LAB_1402423e4;
      }
      local_28 = '\v';
      uVar3 = FUN_14047ddfa(&local_28,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
    }
    else {
      FUN_14047d0d8(&local_28);
      uVar3 = FUN_14047d48c(&local_28,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
    }
    goto LAB_1402424c0;
  }
  pbVar5 = (byte *)0x0;
LAB_1402423e4:
  switch(bVar1) {
  case 1:
    uVar4 = (ulonglong)param_2[1];
    break;
  default:
    local_20 = (byte *)FUN_1404738f1(param_2,&local_29,&DAT_1404f0b08);
    local_28 = '\x01';
    goto LAB_140242458;
  case 4:
    uVar4 = *(ulonglong *)(param_2 + 8);
    break;
  case 0xc:
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    goto LAB_14024244b;
  case 0xd:
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_2 + 0x10);
LAB_14024244b:
    FUN_140242e94(&local_28,uVar3,uVar6);
    goto LAB_140242458;
  case 0xe:
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    goto LAB_140242424;
  case 0xf:
    uVar3 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_2 + 0x10);
LAB_140242424:
    FUN_140243942(&local_28,uVar3,uVar6);
    goto LAB_140242458;
  }
  FUN_140242c8d(&local_28,uVar4);
LAB_140242458:
  if (local_28 != '\0') {
    pbVar5 = local_20;
  }
  uVar2 = 0xff;
  if (local_28 == '\0') {
    uVar2 = local_27;
  }
  switch(uVar2) {
  case 0:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) {
LAB_140242997:
      uVar3 = FUN_1404738f1(pbVar5,&local_29,&DAT_140566ee8);
LAB_1402424c0:
      *(undefined8 *)(param_1 + 8) = uVar3;
      goto LAB_140242993;
    }
    param_1[1] = 0;
    break;
  case 1:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 1;
    break;
  case 2:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 2;
    break;
  case 3:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 3;
    break;
  case 4:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 4;
    break;
  case 5:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 5;
    break;
  case 6:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 6;
    break;
  case 7:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 7;
    break;
  case 8:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 8;
    break;
  case 9:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 9;
    break;
  case 10:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 10;
    break;
  case 0xb:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0xb;
    break;
  case 0xc:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0xc;
    break;
  case 0xd:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0xd;
    break;
  case 0xe:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0xe;
    break;
  case 0xf:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0xf;
    break;
  case 0x10:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x10;
    break;
  case 0x11:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x11;
    break;
  case 0x12:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x12;
    break;
  case 0x13:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x13;
    break;
  case 0x14:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x14;
    break;
  case 0x15:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x15;
    break;
  case 0x16:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x16;
    break;
  case 0x17:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x17;
    break;
  case 0x18:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x18;
    break;
  case 0x19:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x19;
    break;
  case 0x1a:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x1a;
    break;
  case 0x1b:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x1b;
    break;
  case 0x1c:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x1c;
    break;
  case 0x1d:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x1d;
    break;
  case 0x1e:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x1e;
    break;
  case 0x1f:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x1f;
    break;
  case 0x20:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x20;
    break;
  case 0x21:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x21;
    break;
  case 0x22:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x22;
    break;
  case 0x23:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x23;
    break;
  case 0x24:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x24;
    break;
  case 0x25:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x25;
    break;
  case 0x26:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x26;
    break;
  case 0x27:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x27;
    break;
  case 0x28:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x28;
    break;
  case 0x29:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x29;
    break;
  case 0x2a:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x2a;
    break;
  case 0x2b:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x2b;
    break;
  case 0x2c:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x2c;
    break;
  case 0x2d:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x2d;
    break;
  case 0x2e:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x2e;
    break;
  case 0x2f:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x2f;
    break;
  case 0x30:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x30;
    break;
  case 0x31:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x31;
    break;
  case 0x32:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x32;
    break;
  case 0x33:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x33;
    break;
  case 0x34:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x34;
    break;
  case 0x35:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x35;
    break;
  case 0x36:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x36;
    break;
  case 0x37:
    if ((pbVar5 != (byte *)0x0) && (*pbVar5 != 0x12)) goto LAB_140242997;
    param_1[1] = 0x37;
    break;
  default:
    *(byte **)(param_1 + 8) = pbVar5;
LAB_140242993:
    uVar2 = 1;
    goto LAB_140242986;
  }
  uVar2 = 0;
LAB_140242986:
  *param_1 = uVar2;
  return;
}


