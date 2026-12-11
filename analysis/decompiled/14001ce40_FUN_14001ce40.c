// FUN_14001ce40 @ 14001ce40 size=381

undefined8 FUN_14001ce40(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  short *psVar1;
  char cVar2;
  ushort uVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  short *psVar7;
  code *pcVar8;
  byte bStack_49;
  undefined4 local_48;
  undefined1 local_44;
  
  if ((param_3[1] != 0) && (cVar2 = (**(code **)(param_2 + 0x18))(param_1,*param_3), cVar2 != '\0'))
  {
    return 1;
  }
  if (param_3[3] != 0) {
    psVar7 = (short *)param_3[2];
    psVar1 = psVar7 + param_3[3] * 0xc;
    do {
      if (*psVar7 == 0) {
        uVar6 = *(ulonglong *)(psVar7 + 4);
        if (0x40 < uVar6) {
          pcVar8 = *(code **)(param_2 + 0x18);
          do {
            cVar2 = (*pcVar8)(param_1,
                              "0000000000000000000000000000000000000000000000000000000000000000",
                              0x40);
            if (cVar2 != '\0') {
              return 1;
            }
            uVar6 = uVar6 - 0x40;
          } while (0x40 < uVar6);
LAB_14001cf6c:
          cVar2 = (*pcVar8)(param_1,
                            "0000000000000000000000000000000000000000000000000000000000000000",uVar6
                           );
          goto joined_r0x00014001cf7d;
        }
        if (uVar6 != 0) {
          pcVar8 = *(code **)(param_2 + 0x18);
          goto LAB_14001cf6c;
        }
      }
      else {
        if (*psVar7 == 1) {
          uVar3 = psVar7[1];
          local_44 = 0;
          local_48 = 0;
          if (uVar3 == 0) {
            uVar6 = 1;
          }
          else {
            uVar6 = (ulonglong)
                    (((uVar3 + 0x7d8f0 & uVar3 + 0xdfc18 ^ uVar3 + 0x7ff9c & uVar3 + 0x5fff6) >>
                     0x11) + 1);
          }
          uVar4 = uVar6;
          do {
            (&bStack_49)[uVar4] = (char)uVar3 + (char)(uVar3 / 10) * -10 | 0x30;
            uVar4 = uVar4 - 1;
            uVar3 = uVar3 / 10;
          } while (uVar4 != 0);
          puVar5 = &local_48;
        }
        else {
          puVar5 = *(undefined4 **)(psVar7 + 4);
          uVar6 = *(ulonglong *)(psVar7 + 8);
        }
        cVar2 = (**(code **)(param_2 + 0x18))(param_1,puVar5,uVar6);
joined_r0x00014001cf7d:
        if (cVar2 != '\0') {
          return 1;
        }
      }
      psVar7 = psVar7 + 0xc;
    } while (psVar7 != psVar1);
  }
  return 0;
}


