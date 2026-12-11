// FUN_140328ec6 @ 140328ec6 size=1317

void FUN_140328ec6(undefined1 *param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong *unaff_RBP;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  ulonglong local_88;
  ulonglong uStack_80;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uVar6 = 5;
  if ((longlong)*param_2 < 0) {
    uVar6 = *param_2 ^ 0x8000000000000000;
  }
  switch(uVar6) {
  case 0:
  case 1:
  case 0x1f:
    puVar7 = (undefined1 *)0x8000000000000000;
    break;
  default:
    puVar8 = (undefined8 *)FUN_140361f10(0,0x48);
    if (puVar8 == (undefined8 *)0x0) {
      FUN_14046a644(8,0x48);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *puVar8 = 1;
    puVar8[1] = 1;
    uVar6 = param_2[1];
    uVar14 = param_2[2];
    uVar15 = param_2[3];
    uVar3 = param_2[4];
    uVar4 = param_2[5];
    puVar8[2] = *param_2;
    puVar8[3] = uVar6;
    puVar8[4] = uVar14;
    puVar8[5] = uVar15;
    puVar8[6] = uVar3;
    puVar8[7] = uVar4;
    puVar8[8] = param_2[6];
    *(undefined8 *)(param_1 + 8) = 0x8000000000000015;
    *(undefined8 **)(param_1 + 0x10) = puVar8;
    *(undefined ***)(param_1 + 0x18) = &PTR_FUN_140552648;
    goto LAB_140329185;
  case 4:
    uVar17 = (undefined4)param_2[1];
    uVar18 = *(undefined4 *)((longlong)param_2 + 0xc);
    uVar19 = (undefined4)param_2[2];
    uVar20 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar16 = 0x8000000000000002;
    goto LAB_140329198;
  case 5:
    uVar14 = param_2[3];
    uVar15 = param_2[4];
    uVar3 = param_2[5];
    uVar6 = param_2[2];
    uVar4 = *param_2;
    uVar5 = param_2[1];
    *(ulonglong *)(param_1 + 0x38) = param_2[6];
    *(ulonglong *)(param_1 + 0x28) = uVar15;
    *(ulonglong *)(param_1 + 0x30) = uVar3;
    *(ulonglong *)(param_1 + 8) = uVar4;
    *(ulonglong *)(param_1 + 0x10) = uVar5;
    *(ulonglong *)(param_1 + 0x18) = uVar6;
    *(ulonglong *)(param_1 + 0x20) = uVar14;
    goto LAB_140329185;
  case 6:
    uVar17 = (undefined4)param_2[1];
    uVar18 = *(undefined4 *)((longlong)param_2 + 0xc);
    uVar19 = (undefined4)param_2[2];
    uVar20 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar16 = 0x8000000000000004;
    goto LAB_140329198;
  case 7:
    puVar7 = (undefined1 *)0x8000000000000005;
    break;
  case 8:
    uVar17 = (undefined4)param_2[1];
    uVar18 = *(undefined4 *)((longlong)param_2 + 0xc);
    uVar19 = (undefined4)param_2[2];
    uVar20 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar16 = 0x800000000000000a;
LAB_140329198:
    *(undefined8 *)(param_1 + 8) = uVar16;
    *(undefined4 *)(param_1 + 0x10) = uVar17;
    *(undefined4 *)(param_1 + 0x14) = uVar18;
    *(undefined4 *)(param_1 + 0x18) = uVar19;
    *(undefined4 *)(param_1 + 0x1c) = uVar20;
    goto LAB_140329185;
  case 0xc:
    puVar7 = (undefined1 *)0x8000000000000001;
    break;
  case 0x10:
    *(undefined8 *)(param_1 + 8) = 0;
    goto LAB_1403291aa;
  case 0x11:
    puVar7 = (undefined1 *)0x800000000000000b;
    break;
  case 0x12:
    *(undefined8 *)(param_1 + 8) = 6;
    goto LAB_1403291aa;
  case 0x1c:
    puVar7 = (undefined1 *)0x8000000000000011;
    break;
  case 0x1d:
    local_88 = param_2[2];
    uStack_80 = param_2[3];
    uVar6 = param_2[4];
    puVar8 = (undefined8 *)param_2[5];
    uVar14 = param_2[6];
    local_98 = 0;
    _local_78 = CONCAT71(uStack_77,1);
    FUN_14041433a(&local_b0);
    if ((((((CONCAT44(uStack_9c,uStack_a0) == 9) &&
           (plVar11 = (longlong *)CONCAT44(uStack_a4,local_a8), *plVar11 == 1)) && (plVar11[1] == 3)
          ) && ((plVar11[2] == 6 && (plVar11[3] == 1)))) &&
        ((plVar11[4] == 5 && ((plVar11[5] == 5 && (plVar11[6] == 7)))))) && (plVar11[7] == 3)) {
      if (plVar11[8] == 2) {
        uVar16 = 0x8000000000000000;
      }
      else {
        if (plVar11[8] != 1) goto LAB_140329223;
        uVar16 = 0x8000000000000001;
      }
      FUN_1400011d8(local_b0,plVar11,8,8);
    }
    else {
LAB_140329223:
      local_58 = local_a8;
      uStack_54 = uStack_a4;
      uStack_50 = uStack_a0;
      uStack_4c = uStack_9c;
      uVar16 = local_b0;
    }
    puVar1 = puVar8 + uVar14 * 3;
    puVar10 = puVar8;
    puVar13 = puVar8;
    if (uVar14 != 0) {
      do {
        puVar13 = puVar10;
        uVar9 = *puVar13;
        plVar11 = (longlong *)puVar13[1];
        uVar15 = puVar13[2];
        if (uVar15 == 9) {
          if ((((*plVar11 == 1) && (plVar11[1] == 3)) && (plVar11[2] == 6)) &&
             (((plVar11[3] == 1 && (plVar11[4] == 5)) &&
              ((plVar11[5] == 5 && ((plVar11[6] == 7 && (plVar11[7] == 3)))))))) {
            uVar12 = 0x8000000000000000;
            if (plVar11[8] != 2) {
              if (plVar11[8] != 1) goto LAB_14032930e;
              uVar12 = 0x8000000000000001;
            }
            FUN_1400011d8(uVar9,plVar11,8,8);
            uVar9 = uVar12;
            plVar11 = unaff_RBP;
            uVar15 = uVar14;
          }
          else {
LAB_14032930e:
            uVar15 = 9;
          }
        }
        *puVar13 = uVar9;
        puVar13[1] = plVar11;
        puVar13[2] = uVar15;
        puVar10 = puVar13 + 3;
        unaff_RBP = plVar11;
        uVar14 = uVar15;
      } while (puVar13 + 3 != puVar1);
      puVar13 = puVar13 + 3;
      puVar10 = puVar1;
    }
    FUN_14030c7f0(puVar10,((ulonglong)((longlong)puVar1 - (longlong)puVar10) >> 3) *
                          -0x5555555555555555);
    FUN_14030c7f0(8,0);
    FUN_1400011d8(0,8,8,0x18);
    *(undefined8 *)(param_1 + 8) = 0x8000000000000012;
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(undefined8 **)(param_1 + 0x18) = puVar8;
    *(ulonglong *)(param_1 + 0x20) =
         ((ulonglong)((longlong)puVar13 - (longlong)puVar8) >> 3) * -0x5555555555555555;
    *(undefined8 *)(param_1 + 0x28) = uVar16;
    *(ulonglong *)(param_1 + 0x30) = CONCAT44(uStack_54,local_58);
    *(ulonglong *)(param_1 + 0x38) = CONCAT44(uStack_4c,uStack_50);
    goto LAB_140329185;
  case 0x20:
    puVar7 = (undefined1 *)0x8000000000000007;
    break;
  case 0x21:
    puVar7 = (undefined1 *)0x8000000000000008;
    break;
  case 0x2b:
  case 0x2f:
    *(undefined8 *)(param_1 + 8) = 1;
    goto LAB_1403291aa;
  case 0x2c:
    *(ulonglong *)(param_1 + 0x20) = param_2[3];
    uVar6 = param_2[2];
    *(ulonglong *)(param_1 + 0x10) = param_2[1];
    *(ulonglong *)(param_1 + 0x18) = uVar6;
    uVar6 = param_2[5];
    *(ulonglong *)(param_1 + 0x28) = param_2[4];
    *(ulonglong *)(param_1 + 0x30) = uVar6;
    *(ulonglong *)(param_1 + 0x38) = param_2[6];
    *(undefined8 *)(param_1 + 8) = 2;
    goto LAB_1403291aa;
  case 0x2d:
  case 0x31:
    puVar7 = (undefined1 *)0x800000000000000c;
    break;
  case 0x2e:
    *(ulonglong *)(param_1 + 0x20) = param_2[3];
    uVar6 = param_2[2];
    *(ulonglong *)(param_1 + 0x10) = param_2[1];
    *(ulonglong *)(param_1 + 0x18) = uVar6;
    uVar6 = param_2[5];
    *(ulonglong *)(param_1 + 0x28) = param_2[4];
    *(ulonglong *)(param_1 + 0x30) = uVar6;
    *(ulonglong *)(param_1 + 0x38) = param_2[6];
    puVar7 = (undefined1 *)0x800000000000000d;
    break;
  case 0x30:
    *(ulonglong *)(param_1 + 0x20) = param_2[3];
    uVar6 = param_2[2];
    *(ulonglong *)(param_1 + 0x10) = param_2[1];
    *(ulonglong *)(param_1 + 0x18) = uVar6;
    uVar6 = param_2[5];
    *(ulonglong *)(param_1 + 0x28) = param_2[4];
    *(ulonglong *)(param_1 + 0x30) = uVar6;
    *(ulonglong *)(param_1 + 0x38) = param_2[6];
    *(undefined8 *)(param_1 + 8) = 3;
LAB_1403291aa:
    *param_1 = 0xc;
    return;
  case 0x32:
    *(ulonglong *)(param_1 + 0x20) = param_2[3];
    uVar6 = param_2[2];
    *(ulonglong *)(param_1 + 0x10) = param_2[1];
    *(ulonglong *)(param_1 + 0x18) = uVar6;
    uVar6 = param_2[5];
    *(ulonglong *)(param_1 + 0x28) = param_2[4];
    *(ulonglong *)(param_1 + 0x30) = uVar6;
    *(ulonglong *)(param_1 + 0x38) = param_2[6];
    puVar7 = &DAT_800000000000000e;
  }
  *(undefined1 **)(param_1 + 8) = puVar7;
LAB_140329185:
  *param_1 = 0xb;
  return;
}


