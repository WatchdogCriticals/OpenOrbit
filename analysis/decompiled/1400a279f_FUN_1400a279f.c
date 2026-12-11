// FUN_1400a279f @ 1400a279f size=1971

void FUN_1400a279f(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  undefined8 param_5,longlong param_6,undefined8 param_7,longlong param_8,
                  byte param_9)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  char *pcVar10;
  longlong lVar11;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined4 *local_98;
  undefined1 *local_90;
  undefined4 *local_88;
  undefined1 *local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  cVar1 = *(char *)(param_4 + 0x3d8);
  FUN_1403bd437(&local_98,&DAT_1405650d0,7);
  if (local_98 == (undefined4 *)0x0) goto LAB_1400a2ad7;
  pcVar10 = "http";
  if (param_9 != 0) {
    pcVar10 = "http";
  }
  FUN_14035447a(&local_98);
  puVar4 = local_90;
  FUN_1400df438(&local_f0,&DAT_1405441e8,0xba5,"__TEMPLATE_os_name__",0x14,local_90,local_88);
  FUN_1400011d8(local_98,puVar4,1,1);
  FUN_1403bd437(&local_98,pcVar10,param_9 | 4);
  if (local_98 == (undefined4 *)0x0) {
    local_d0 = local_90;
    uVar6 = CONCAT44(uStack_e4,uStack_e8);
LAB_1400a2ab9:
    FUN_1400011d8(CONCAT44(uStack_ec,local_f0),uVar6,1,1);
  }
  else {
    FUN_14035447a(&local_98);
    puVar4 = local_90;
    uVar6 = CONCAT44(uStack_e4,uStack_e8);
    FUN_1400df438(&local_c0,uVar6,local_e0,"__TEMPLATE_protocol_scheme__",0x1c,local_90,local_88);
    FUN_1400011d8(local_98,puVar4,1,1);
    FUN_1403bd437(&local_98,param_2,param_3);
    if (local_98 == (undefined4 *)0x0) {
      local_d0 = local_90;
      FUN_1400011d8(CONCAT44(uStack_bc,local_c0),CONCAT44(uStack_b4,uStack_b8),1,1);
      goto LAB_1400a2ab9;
    }
    FUN_14035447a(&local_98);
    FUN_1400df438(&local_d8,CONCAT44(uStack_b4,uStack_b8),local_b0,
                  "__TEMPLATE_invoke_key__struct variant EventTarget::AnyLabel",0x17,local_90,
                  local_88);
    pcVar10 = (char *)0x1;
    FUN_1400011d8(local_98,local_90,1,1);
    FUN_1400011d8(CONCAT44(uStack_bc,local_c0),CONCAT44(uStack_b4,uStack_b8),1,1);
    FUN_1400011d8(CONCAT44(uStack_ec,local_f0),uVar6,1,1);
    lVar9 = local_c8;
    lVar5 = local_d8;
    if (local_d8 != -1) {
      uVar6 = 0;
      if (cVar1 != '\0') {
        pcVar10 = 
        "// Copyright 2019-2024 Tauri Programme within The Commons Conservancy\n// SPDX-License-Identifier: Apache-2.0\n// SPDX-License-Identifier: MIT\n\nObject.freeze(Object.prototype)\n"
        ;
      }
      lVar7 = 0xae;
      if (cVar1 == '\0') {
        lVar7 = 0;
      }
      local_a0 = local_d0;
      lVar8 = *(longlong *)(param_4 + 0x14a0);
      local_f0 = *(undefined4 *)(lVar8 + 0x10);
      uStack_ec = *(undefined4 *)(lVar8 + 0x14);
      uStack_e8 = *(undefined4 *)(lVar8 + 0x18);
      uStack_e4 = *(undefined4 *)(lVar8 + 0x1c);
      local_c0 = *(undefined4 *)(lVar8 + 0x20);
      uStack_bc = *(undefined4 *)(lVar8 + 0x24);
      uStack_b8 = *(undefined4 *)(lVar8 + 0x28);
      uStack_b4 = *(undefined4 *)(lVar8 + 0x2c);
      local_98 = &local_f0;
      local_90 = &LAB_1402fc805;
      local_80 = &LAB_1402fc805;
      local_88 = &local_c0;
      FUN_140004220(&local_70,&DAT_14056168d);
      if (param_8 < 0) {
LAB_1400a2a7c:
        lVar7 = param_8;
        goto LAB_1400a2c86;
      }
      local_a8 = lVar5;
      local_78 = local_60;
      if (param_8 == 0) {
        FUN_1400df438(&local_d8,&DAT_140544d8d,300,"__RAW_pattern_script__",0x16,1,0);
        lVar5 = 1;
        param_8 = 0;
      }
      else {
        lVar5 = FUN_140361f10(0,param_8);
        if (lVar5 == 0) {
          uVar6 = 1;
          goto LAB_1400a2a7c;
        }
        FUN_140469a10(lVar5,param_7,param_8);
        FUN_1400df438(&local_d8,&DAT_140544d8d,300,"__RAW_pattern_script__",0x16,lVar5,param_8);
      }
      lVar8 = 1;
      FUN_1400011d8(param_8,lVar5,1,1);
      if (param_6 < 0) {
LAB_1400a2be4:
        uVar6 = 0;
      }
      else {
        if (param_6 == 0) {
          lVar5 = 0;
LAB_1400a2c26:
          FUN_1400df438(&local_f0,local_d0,local_c8,"__RAW_ipc_script__",0x12,lVar8,param_6);
          lVar11 = 1;
          FUN_1400011d8(lVar5,lVar8,1,1);
          if (lVar9 < 0) {
            uVar6 = 0;
LAB_1400a2c83:
            lVar7 = lVar9;
            goto LAB_1400a2c86;
          }
          if (lVar9 == 0) {
            lVar5 = 0;
          }
          else {
            lVar11 = FUN_140361f10(0,lVar9);
            if (lVar11 == 0) {
              uVar6 = 1;
              goto LAB_1400a2c83;
            }
            FUN_140469a10(lVar11,local_a0,lVar9);
            lVar5 = lVar9;
          }
          uVar6 = CONCAT44(uStack_e4,uStack_e8);
          FUN_1400df438(&local_c0,uVar6,local_e0,"__RAW_core_script__",0x13,lVar11,lVar9);
          lVar9 = 1;
          FUN_1400011d8(lVar5,lVar11,1,1);
          param_6 = local_78;
          if (-1 < local_78) {
            if (local_78 == 0) {
              lVar5 = 0;
            }
            else {
              lVar9 = FUN_140361f10(0,local_78);
              if (lVar9 == 0) goto LAB_1400a2f31;
              FUN_140469a10(lVar9,local_68,param_6);
              lVar5 = param_6;
            }
            uVar3 = CONCAT44(uStack_b4,uStack_b8);
            FUN_1400df438(&local_98,uVar3,local_b0,"__RAW_event_initialization_script__",0x23,lVar9,
                          param_6);
            lVar8 = 1;
            FUN_1400011d8(lVar5,lVar9,1,1);
            if (cVar1 == '\0') {
              lVar9 = 0;
              lVar5 = local_a8;
LAB_1400a2ded:
              puVar4 = local_90;
              FUN_1400df438(&local_58,local_90,local_88,"__RAW_freeze_prototype__",0x18,lVar8,lVar7)
              ;
              FUN_1400011d8(lVar9,lVar8,1,1);
              FUN_1400011d8(local_98,puVar4,1,1);
              FUN_1400011d8(CONCAT44(uStack_bc,local_c0),uVar3,1,1);
              FUN_1400011d8(CONCAT44(uStack_ec,local_f0),uVar6,1,1);
              FUN_1400011d8(local_d8,local_d0,1,1);
              if (local_58 == -1) {
                uVar6 = 0x8000000000000005;
                local_58 = local_50;
              }
              else {
                param_1[2] = local_50;
                param_1[3] = local_48;
                uVar6 = 0xffffffffffffffff;
              }
              param_1[1] = local_58;
              *param_1 = uVar6;
              FUN_1400011d8(local_70,local_68,1,1);
              FUN_1400011d8(lVar5,local_a0,1,1);
              return;
            }
            lVar8 = FUN_140361f10(0,lVar7);
            lVar5 = local_a8;
            if (lVar8 != 0) {
              FUN_140469a10(lVar8,pcVar10,lVar7);
              lVar9 = lVar7;
              goto LAB_1400a2ded;
            }
            uVar6 = 1;
            goto LAB_1400a2c86;
          }
          goto LAB_1400a2be4;
        }
        lVar8 = FUN_140361f10(0,param_6);
        if (lVar8 != 0) {
          FUN_140469a10(lVar8,param_5,param_6);
          lVar5 = param_6;
          goto LAB_1400a2c26;
        }
LAB_1400a2f31:
        uVar6 = 1;
      }
      lVar7 = param_6;
LAB_1400a2c86:
      FUN_14046a627(uVar6,lVar7);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  local_90 = (undefined1 *)local_d0;
LAB_1400a2ad7:
  *param_1 = 0x8000000000000005;
  param_1[1] = local_90;
  return;
}


