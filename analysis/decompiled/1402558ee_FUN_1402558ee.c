// FUN_1402558ee @ 1402558ee size=1214

void FUN_1402558ee(longlong *param_1,byte *param_2)

{
  longlong lVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  byte *unaff_RBX;
  byte *pbVar8;
  undefined8 uVar9;
  undefined1 local_241;
  char local_240;
  undefined1 uStack_23f;
  undefined6 uStack_23e;
  byte *local_238;
  undefined1 local_230 [264];
  undefined1 local_128 [264];
  
  bVar2 = *param_2;
  if (1 < bVar2 - 0xc) {
    if (bVar2 == 0x15) {
      if (*(longlong *)(param_2 + 0x18) == 1) {
        param_2 = *(byte **)(param_2 + 0x10);
        pbVar8 = param_2 + 0x20;
        bVar2 = *param_2;
        goto LAB_140255931;
      }
      local_240 = '\v';
      lVar6 = FUN_14047ddfa(&local_240,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
    }
    else {
      FUN_14047d0d8(&local_240);
      lVar6 = FUN_14047d48c(&local_240,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
    }
    goto LAB_140255ca0;
  }
  pbVar8 = (byte *)0x0;
LAB_140255931:
  switch(bVar2) {
  case 1:
    uVar7 = (ulonglong)param_2[1];
    break;
  default:
    local_238 = (byte *)FUN_1404738f1(param_2,&local_241,&DAT_1404f0b88);
    local_240 = '\x01';
    goto LAB_1402559a5;
  case 4:
    uVar7 = *(ulonglong *)(param_2 + 8);
    break;
  case 0xc:
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 0x18);
    goto LAB_140255998;
  case 0xd:
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar9 = *(undefined8 *)(param_2 + 0x10);
LAB_140255998:
    FUN_1402585c7(&local_240,uVar4,uVar9);
    goto LAB_1402559a5;
  case 0xe:
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 0x18);
    goto LAB_140255971;
  case 0xf:
    uVar4 = *(undefined8 *)(param_2 + 8);
    uVar9 = *(undefined8 *)(param_2 + 0x10);
LAB_140255971:
    FUN_140258817(&local_240,uVar4,uVar9);
    goto LAB_1402559a5;
  }
  FUN_14025850a(&local_240,uVar7);
LAB_1402559a5:
  if (local_240 != '\0') {
    pbVar8 = local_238;
  }
  uVar3 = 0xff;
  if (local_240 == '\0') {
    uVar3 = uStack_23f;
  }
  switch(uVar3) {
  case 0:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000000;
LAB_140255c72:
      *param_1 = (longlong)puVar5;
      return;
    }
    break;
  case 1:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000001;
      goto LAB_140255c72;
    }
    break;
  case 2:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000002;
      goto LAB_140255c72;
    }
    break;
  case 3:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000003;
      goto LAB_140255c72;
    }
    break;
  case 4:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000004;
      goto LAB_140255c72;
    }
    break;
  case 5:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000005;
      goto LAB_140255c72;
    }
    break;
  case 6:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000006;
      goto LAB_140255c72;
    }
    break;
  case 7:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000007;
      goto LAB_140255c72;
    }
    break;
  case 8:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000008;
      goto LAB_140255c72;
    }
    break;
  case 9:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000009;
      goto LAB_140255c72;
    }
    break;
  case 10:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x800000000000000a;
      goto LAB_140255c72;
    }
    break;
  case 0xb:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x800000000000000b;
      goto LAB_140255c72;
    }
    break;
  case 0xc:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x800000000000000c;
      goto LAB_140255c72;
    }
    break;
  case 0xd:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x800000000000000d;
      goto LAB_140255c72;
    }
    break;
  case 0xe:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = &DAT_800000000000000e;
      goto LAB_140255c72;
    }
    break;
  case 0xf:
    if (pbVar8 == (byte *)0x0) {
      local_240 = '\r';
      unaff_RBX = (byte *)FUN_14047d48c(&local_240,&PTR_s_newtype_varianttuple_variantstru_1404f0ce8
                                        ,&DAT_1405669e0);
    }
    else {
      bVar2 = *pbVar8;
      lVar6 = -2;
      if (bVar2 == 0x10) {
LAB_140255cfc:
        *param_1 = lVar6;
        param_1[1] = (longlong)unaff_RBX;
        FUN_140469a10(param_1 + 2,local_128,0x108);
        return;
      }
      if (bVar2 == 0x11) {
        FUN_140255dac(&local_240,*(undefined8 *)(pbVar8 + 8));
        unaff_RBX = local_238;
        lVar1 = CONCAT62(uStack_23e,CONCAT11(uStack_23f,local_240));
        lVar6 = -3;
        if (lVar1 != -2) {
          FUN_140469a10(local_128,local_230,0x108);
          lVar6 = lVar1;
        }
      }
      else {
        if (bVar2 == 0x12) goto LAB_140255cfc;
        FUN_140255dac(&local_240,pbVar8);
        unaff_RBX = local_238;
        lVar1 = CONCAT62(uStack_23e,CONCAT11(uStack_23f,local_240));
        lVar6 = -3;
        if (lVar1 != -2) {
          FUN_140469a10(local_128,local_230,0x108);
          lVar6 = lVar1;
        }
      }
      if (lVar6 != -3) goto LAB_140255cfc;
    }
    param_1[1] = (longlong)unaff_RBX;
    goto LAB_140255cf0;
  case 0x10:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000010;
      goto LAB_140255c72;
    }
    break;
  case 0x11:
    if ((pbVar8 == (byte *)0x0) || (*pbVar8 == 0x12)) {
      puVar5 = (undefined1 *)0x8000000000000011;
      goto LAB_140255c72;
    }
    break;
  default:
    param_1[1] = (longlong)pbVar8;
    goto LAB_140255cf0;
  }
  lVar6 = FUN_1404738f1(pbVar8,&local_241,&DAT_140566ee8);
LAB_140255ca0:
  param_1[1] = lVar6;
LAB_140255cf0:
  *param_1 = -3;
  return;
}


