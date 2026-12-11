// FUN_140016530 @ 140016530 size=560

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_140016530(undefined8 *param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
             undefined8 *******param_5,longlong param_6,undefined8 *******param_7)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 *******pppppppuVar7;
  char *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *******local_78;
  longlong local_70;
  undefined1 *local_68;
  undefined8 *******local_60;
  undefined *local_58;
  undefined8 local_50;
  undefined1 local_41;
  
  local_78 = param_5;
  local_60 = param_7;
  if (param_5 != param_7) {
    FUN_14046bfdf(0,&local_78,&local_60,0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  bVar3 = (**(code **)(param_1[1] + 0x18))(*param_1);
  lVar11 = 0;
  uVar5 = 0;
  do {
    bVar2 = bVar3 & 1;
    bVar3 = 1;
    if (bVar2 == 0) {
      uVar6 = *(undefined8 *)(param_4 + lVar11);
      uVar9 = *(undefined8 *)(param_4 + 8 + lVar11);
      if ((*(byte *)((longlong)param_1 + 0x12) & 0x80) == 0) {
        pcVar8 = " { ";
        if (uVar5 != 0) {
          pcVar8 = ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired";
        }
        cVar4 = (**(code **)(param_1[1] + 0x18))(*param_1,pcVar8,uVar5 ^ 3);
        if (((cVar4 == '\0') &&
            (cVar4 = (**(code **)(param_1[1] + 0x18))(*param_1,uVar6,uVar9), cVar4 == '\0')) &&
           (cVar4 = (**(code **)(param_1[1] + 0x18))(*param_1,": ",2), cVar4 == '\0')) {
          bVar3 = (**(code **)(*(longlong *)(param_6 + 8 + lVar11) + 0x18))
                            (*(undefined8 *)(param_6 + lVar11),param_1);
        }
      }
      else {
        pppppppuVar7 = (undefined8 *******)*param_1;
        lVar10 = param_1[1];
        if (uVar5 == 0) {
          cVar4 = (**(code **)(lVar10 + 0x18))(pppppppuVar7," {\n",3);
          if (cVar4 != '\0') goto LAB_140016590;
          pppppppuVar7 = (undefined8 *******)*param_1;
          lVar10 = param_1[1];
        }
        local_41 = 1;
        local_68 = &local_41;
        local_50 = param_1[2];
        local_60 = &local_78;
        local_58 = &DAT_1404b4b88;
        local_78 = pppppppuVar7;
        local_70 = lVar10;
        cVar4 = FUN_140013ee0(local_60,uVar6,uVar9);
        if (((cVar4 == '\0') && (cVar4 = FUN_140013ee0(&local_78,": ",2), cVar4 == '\0')) &&
           (cVar4 = (**(code **)(*(longlong *)(param_6 + 8 + lVar11) + 0x18))
                              (*(undefined8 *)(param_6 + lVar11),&local_60), cVar4 == '\0')) {
          bVar3 = (**(code **)(local_58 + 0x18))(local_60,",",2);
        }
      }
    }
LAB_140016590:
    lVar11 = lVar11 + 0x10;
    uVar5 = 1;
    if ((longlong)param_5 * 0x10 == lVar11) {
      uVar6 = 1;
      if (bVar3 == 0) {
        if ((*(byte *)((longlong)param_1 + 0x12) & 0x80) == 0) {
          uVar6 = *param_1;
          lVar11 = param_1[1];
          pcVar8 = " }";
          uVar9 = 2;
        }
        else {
          uVar6 = *param_1;
          lVar11 = param_1[1];
          pcVar8 = "}";
          uVar9 = 1;
        }
        uVar6 = (**(code **)(lVar11 + 0x18))(uVar6,pcVar8,uVar9);
      }
      return uVar6;
    }
  } while( true );
}


