// FUN_1400bf04e @ 1400bf04e size=773

undefined8 FUN_1400bf04e(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char *pcVar1;
  char *pcVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte bVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  longlong local_a8 [2];
  ulonglong local_98;
  char local_90;
  byte bStack_8f;
  char cStack_8e;
  undefined5 uStack_8d;
  ulonglong local_88;
  ulonglong local_78;
  longlong local_70;
  ulonglong local_68;
  longlong local_60;
  ulonglong local_58;
  longlong local_50;
  ulonglong local_48;
  
  FUN_140016860(local_a8,param_1,param_2,param_3,4);
LAB_1400bf0ca:
  do {
    if (local_a8[0] != 0) {
      if ((int)local_a8[0] != 1) {
        if (local_78 == 0) {
          return param_1;
        }
        uVar11 = local_78 - local_48;
        if (local_58 <= uVar11) {
          return param_1;
        }
        uVar4 = CONCAT53(uStack_8d,CONCAT12(cStack_8e,CONCAT11(bStack_8f,local_90)));
        uVar7 = local_48;
        if (local_48 < local_98) {
          uVar7 = local_98;
        }
        uVar8 = local_78;
LAB_1400bf1b2:
        if (local_78 != uVar8) {
          return param_1;
        }
        uVar5 = local_48;
        uVar8 = uVar11;
        if ((local_88 >> ((ulonglong)*(byte *)(local_60 + uVar11) & 0x3f) & 1) != 0) {
          uVar8 = local_68;
          if (local_98 < local_68) {
            uVar8 = local_98;
          }
          if (local_70 == -1) {
            uVar8 = local_98;
          }
          uVar9 = uVar8;
          do {
            if (uVar9 == 0) {
              uVar9 = local_68;
              if (local_70 == -1) {
                uVar9 = local_48;
              }
              if (uVar9 <= local_98) {
                uVar9 = local_98;
              }
              uVar10 = local_98;
              goto LAB_1400bf23f;
            }
            uVar10 = uVar9 - 1;
            if (local_48 <= uVar8 - 1) {
              ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140557e20;
              uVar7 = uVar10;
              goto LAB_1400bf335;
            }
            pcVar2 = (char *)(local_50 + -1 + uVar9);
            pcVar1 = (char *)(local_60 + -1 + uVar11 + uVar9);
            uVar9 = uVar10;
          } while (*pcVar2 == *pcVar1);
          uVar8 = uVar10 + (local_78 - local_98);
        }
        goto joined_r0x0001400bf27b;
      }
      if (local_98 == 0) {
        return param_1;
      }
      uVar7 = local_98 - 1;
      if (local_58 <= uVar7) {
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405426b0;
LAB_1400bf338:
        FUN_14046c139(uVar7,local_58,ppuVar12);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_98 = uVar7;
      if (*(char *)(local_60 + uVar7) != local_90) {
        return param_1;
      }
      goto LAB_1400bf0ca;
    }
    if (cStack_8e != '\0') {
      return param_1;
    }
    if (local_98 == 0) {
      local_98 = 0;
    }
    else if (local_98 < local_58) {
      if (*(char *)(local_60 + local_98) < -0x40) {
LAB_1400bf30d:
        bStack_8f = bStack_8f ^ 1;
        FUN_14046c1c0(local_60,local_58,0,local_98,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559290
                     );
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
    }
    else if (local_98 != local_58) goto LAB_1400bf30d;
    bVar6 = bStack_8f & 1;
    bStack_8f = bStack_8f ^ 1;
    if (bVar6 == 0) {
      return param_1;
    }
  } while( true );
LAB_1400bf23f:
  do {
    if (uVar9 == uVar10) {
      local_78 = uVar11;
      if (local_70 != -1) {
        local_68 = local_48;
      }
      goto LAB_1400bf0ca;
    }
    if (uVar7 == uVar10) {
      ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140557e08;
LAB_1400bf335:
      local_58 = local_48;
      goto LAB_1400bf338;
    }
    pcVar1 = (char *)(local_50 + uVar10);
    pcVar2 = (char *)(local_60 + uVar11 + uVar10);
    uVar10 = uVar10 + 1;
    uVar5 = uVar4;
    uVar8 = local_78 - uVar4;
  } while (*pcVar1 == *pcVar2);
joined_r0x0001400bf27b:
  if (local_70 != -1) {
    local_68 = uVar5;
  }
  uVar11 = uVar8 - local_48;
  if (local_58 <= uVar11) {
    return param_1;
  }
  goto LAB_1400bf1b2;
}


