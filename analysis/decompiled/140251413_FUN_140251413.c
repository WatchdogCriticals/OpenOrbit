// FUN_140251413 @ 140251413 size=665

void FUN_140251413(undefined4 *param_1,char *param_2)

{
  longlong lVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined *puVar12;
  undefined1 local_41;
  undefined8 local_40;
  byte *local_38;
  
  if (*param_2 != '\x14') {
    local_38 = (byte *)FUN_1404738f1(param_2,&local_41,&DAT_1404efdd8);
    goto LAB_140251455;
  }
  lVar10 = *(longlong *)(param_2 + 0x18);
  if (lVar10 == 0) {
    puVar12 = &DAT_1404efdd8;
    puVar8 = (undefined8 *)&local_41;
    lVar10 = 0;
    goto LAB_1402515bd;
  }
  lVar1 = *(longlong *)(param_2 + 0x10);
  FUN_140116228(&local_40,lVar1);
  if ((int)local_40 == 1) goto LAB_140251455;
  if (lVar10 == 1) {
    pbVar6 = (byte *)FUN_140487eb4(1,&local_41,&DAT_1404efdd8);
    goto switchD_140251550_default;
  }
  pbVar7 = (byte *)(lVar1 + 0x20);
  uVar4 = local_40._4_4_;
  bVar2 = *(byte *)(lVar1 + 0x20);
  if (1 < bVar2 - 0xc) {
    if (bVar2 == 0x15) {
      if (*(longlong *)(lVar1 + 0x38) == 1) {
        pbVar7 = *(byte **)(lVar1 + 0x30);
        pbVar6 = pbVar7 + 0x20;
        bVar2 = *pbVar7;
        goto LAB_1402514ab;
      }
      local_40 = CONCAT71(local_40._1_7_,0xb);
      pbVar6 = (byte *)FUN_14047ddfa(&local_40,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0
                                    );
    }
    else {
      FUN_14047d0d8(&local_40);
      pbVar6 = (byte *)FUN_14047d48c(&local_40,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
    }
    goto switchD_140251550_default;
  }
  pbVar6 = (byte *)0x0;
LAB_1402514ab:
  switch(bVar2) {
  case 1:
    uVar9 = (ulonglong)pbVar7[1];
    break;
  default:
    local_38 = (byte *)FUN_1404738f1(pbVar7,&local_41,&DAT_1404f0b48);
    local_40 = CONCAT71(local_40._1_7_,1);
    goto LAB_14025151f;
  case 4:
    uVar9 = *(ulonglong *)(pbVar7 + 8);
    break;
  case 0xc:
    uVar5 = *(undefined8 *)(pbVar7 + 0x10);
    uVar11 = *(undefined8 *)(pbVar7 + 0x18);
    goto LAB_140251512;
  case 0xd:
    uVar5 = *(undefined8 *)(pbVar7 + 8);
    uVar11 = *(undefined8 *)(pbVar7 + 0x10);
LAB_140251512:
    FUN_1400ea76e(&local_40,uVar5,uVar11);
    goto LAB_14025151f;
  case 0xe:
    uVar5 = *(undefined8 *)(pbVar7 + 0x10);
    uVar11 = *(undefined8 *)(pbVar7 + 0x18);
    goto LAB_1402514eb;
  case 0xf:
    uVar5 = *(undefined8 *)(pbVar7 + 8);
    uVar11 = *(undefined8 *)(pbVar7 + 0x10);
LAB_1402514eb:
    FUN_140258ede(&local_40,uVar5,uVar11);
    goto LAB_14025151f;
  }
  FUN_140258e6d(&local_40,uVar9);
LAB_14025151f:
  if ((char)local_40 != '\0') {
    pbVar6 = local_38;
  }
  uVar3 = 0xff;
  if ((char)local_40 == '\0') {
    uVar3 = local_40._1_1_;
  }
  switch(uVar3) {
  case 0:
    if ((pbVar6 != (byte *)0x0) && (*pbVar6 != 0x12)) goto LAB_140251648;
    uVar3 = 0;
    goto LAB_140251586;
  case 1:
    uVar3 = 1;
    break;
  case 2:
    uVar3 = 2;
    break;
  case 3:
    uVar3 = 3;
    break;
  case 4:
    uVar3 = 4;
    break;
  case 5:
    uVar3 = 5;
    break;
  default:
    goto switchD_140251550_default;
  }
  if ((pbVar6 == (byte *)0x0) || (*pbVar6 == 0x12)) {
LAB_140251586:
    param_1[1] = uVar4;
    *(undefined1 *)(param_1 + 2) = uVar3;
    uVar4 = 0;
    uVar9 = (lVar10 * 0x20 + lVar1) - (lVar1 + 0x40);
    if (uVar9 == 0) goto LAB_1402515a2;
    lVar10 = (uVar9 >> 5) + 2;
    puVar8 = &local_40;
    local_40 = 2;
    puVar12 = &DAT_14053fe38;
LAB_1402515bd:
    local_38 = (byte *)FUN_140487eb4(lVar10,puVar8,puVar12);
LAB_140251455:
    *(byte **)(param_1 + 2) = local_38;
  }
  else {
LAB_140251648:
    pbVar6 = (byte *)FUN_1404738f1(pbVar6,&local_41,&DAT_140566ee8);
switchD_140251550_default:
    *(byte **)(param_1 + 2) = pbVar6;
  }
  uVar4 = 1;
LAB_1402515a2:
  *param_1 = uVar4;
  return;
}


