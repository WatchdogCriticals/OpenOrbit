// FUN_1400df8f5 @ 1400df8f5 size=633

void FUN_1400df8f5(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  undefined1 local_b9;
  undefined8 *local_b8;
  undefined1 local_b0;
  undefined1 local_af;
  undefined4 local_a4;
  longlong local_a0;
  ulonglong local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  char *local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  char *local_48;
  undefined1 local_40 [24];
  
  local_b0 = (**(code **)(param_2[1] + 0x18))(*param_2,"Url",3);
  local_af = 0;
  uVar6 = *(uint *)(param_1 + 0x2c);
  uVar7 = (ulonglong)uVar6;
  lVar1 = *(longlong *)(param_1 + 8);
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  local_b8 = param_2;
  if (uVar7 == 0) {
LAB_1400df965:
    local_a0 = lVar1;
    local_98 = uVar7;
    FUN_140014a80(&local_b8,&DAT_14055498d,6,&local_a0,&LAB_140005d77);
    uVar6 = uVar6 + 1;
    uVar8 = (ulonglong)uVar6;
    if (uVar6 == 0) {
LAB_1400df9c4:
      local_b9 = true;
      if (uVar2 != uVar8) {
        local_b9 = *(char *)(lVar1 + uVar8) != '/';
      }
      pcVar4 = "cannot_be_a_base";
      FUN_140014a80(&local_b8,"cannot_be_a_base",0x10,&local_b9,&LAB_140054027);
      local_90 = FUN_140409977(param_1);
      pcVar5 = "username";
      local_88 = pcVar4;
      FUN_140014a80(&local_b8,"username",8,&local_90,&LAB_140005d77);
      local_80 = FUN_140409893(param_1);
      local_78 = pcVar5;
      FUN_140014a80(&local_b8,"password",8,&local_80,FUN_1400dfc21);
      FUN_140407d6b(local_40,param_1);
      FUN_140014a80(&local_b8,
                    "hostif-matchif-modified-sinceif-none-matchif-rangeif-unmodified-sincelast-modifiedlinklocationmax-forwardsoriginpragmaproxy-authenticateproxy-authorizationpublic-key-pinspublic-key-pins-report-onlyrangereferrer-policyrefreshretry-aftersec-websocket-acceptsec-websocket-extensionssec-websocket-keysec-websocket-protocolsec-websocket-versionserverset-cookiestrict-transport-securitytetrailertransfer-encodinguser-agentupgradeupgrade-insecure-requestsvaryviawarningwww-authenticatex-content-type-optionsx-dns-prefetch-controlx-frame-optionsx-xss-protectiontls handshake eof"
                    ,4,local_40,FUN_1400dfbca);
      local_a4 = *(undefined4 *)(param_1 + 0x28);
      pcVar4 = "port";
      FUN_140014a80(&local_b8,"port",4,&local_a4,FUN_1400dfb6e);
      local_70 = FUN_140407cbc(param_1);
      pcVar5 = "path";
      local_68 = pcVar4;
      FUN_140014a80(&local_b8,"path",4,&local_70,&LAB_140005d77);
      local_60 = FUN_140409730(param_1);
      pcVar4 = "query";
      local_58 = pcVar5;
      FUN_140014a80(&local_b8,"query",5,&local_60,FUN_1400dfc21);
      local_50 = FUN_1404097d9(param_1);
      local_48 = pcVar4;
      FUN_140014a80(&local_b8,"fragment",8,&local_50,FUN_1400dfc21);
      FUN_140014c10(&local_b8);
      return;
    }
    if (uVar8 < uVar2) {
      if (-0x41 < *(char *)(lVar1 + uVar8)) goto LAB_1400df9c4;
    }
    else if (uVar2 == uVar8) goto LAB_1400df9c4;
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140572078;
    uVar7 = uVar2;
  }
  else {
    if (uVar7 < uVar2) {
      if (-0x41 < *(char *)(lVar1 + uVar7)) goto LAB_1400df965;
    }
    else if (uVar2 == uVar7) goto LAB_1400df965;
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140572090;
    uVar8 = 0;
  }
  FUN_14046c1c0(lVar1,uVar2,uVar8,uVar7,ppuVar9);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


