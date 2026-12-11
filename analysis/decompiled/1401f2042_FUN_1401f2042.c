// FUN_1401f2042 @ 1401f2042 size=485

void FUN_1401f2042(undefined8 *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  longlong local_40;
  undefined2 local_38;
  
  FUN_14004c7a7(&local_90,param_2,param_2 + param_3);
  cVar2 = FUN_1400c2e05("spotify",7,local_88,local_80);
  if (cVar2 == '\0') {
    cVar2 = FUN_1400c2e05("chromechrome.exe",6,local_88,local_80);
    if ((((cVar2 == '\0') && (cVar2 = FUN_1400c2e05("msedge",6,local_88,local_80), cVar2 == '\0'))
        && (cVar2 = FUN_1400c2e05("firefoxfirefox.exe308046b0af4a39cb",7,local_88,local_80),
           cVar2 == '\0')) &&
       (cVar2 = FUN_1400c2e05("operaopera.exe",5,local_88,local_80), cVar2 == '\0')) {
      lVar6 = 5;
      cVar2 = FUN_1400c2e05("bravebrave.exevivaldivivaldi.exezenzen.exearcarc.exevlcvlc.exemusic.uimusic.ui.exezunemusicdeezerdeezer.exetidaltidal.exeapplemusicapplemusic.exeitunesitunes.exe"
                            ,5,local_88,local_80);
      if (cVar2 == '\0') {
        local_78 = 0x210000005c;
        local_50 = 0;
        uStack_48 = 0;
        local_38 = 1;
        local_70 = param_2;
        local_68 = param_3;
        local_60 = param_2;
        local_58 = param_2 + param_3;
        local_40 = param_3;
        lVar4 = FUN_1401f49d7();
        if (lVar4 != 0) {
          param_3 = lVar6;
          param_2 = lVar4;
        }
        uVar5 = FUN_1400bf04e(param_2);
        uVar5 = FUN_1400bf04e(uVar5);
        FUN_140029564(param_1,uVar5,param_3);
        goto LAB_1401f2179;
      }
    }
    puVar3 = (undefined4 *)FUN_140361f10(0,7);
    if (puVar3 == (undefined4 *)0x0) goto LAB_1401f2216;
    *(undefined4 *)((longlong)puVar3 + 3) = 0x72657377;
    *puVar3 = 0x776f7242;
  }
  else {
    puVar3 = (undefined4 *)FUN_140361f10(0,7);
    if (puVar3 == (undefined4 *)0x0) {
LAB_1401f2216:
      FUN_14046a627(1,7);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *(undefined4 *)((longlong)puVar3 + 3) = 0x79666974;
    *puVar3 = 0x746f7053;
  }
  *param_1 = 7;
  param_1[1] = puVar3;
  param_1[2] = 7;
LAB_1401f2179:
  FUN_1400011d8(local_90,local_88,1,1);
  return;
}


