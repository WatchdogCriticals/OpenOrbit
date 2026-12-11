// FUN_1402f9f9f @ 1402f9f9f size=600

ulonglong FUN_1402f9f9f(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  char *pcVar10;
  undefined7 uVar11;
  ulonglong uVar12;
  longlong local_80;
  ulonglong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  uint local_54 [3];
  byte local_48;
  byte local_47;
  undefined1 local_41;
  
  if (*param_1 == 0) {
    if (param_1[4] != 0) {
      uVar8 = FUN_140013360(param_1[4],"?",1);
      return uVar8;
    }
  }
  else {
    FUN_1402f9c79(&local_80,param_1);
    uVar11 = (undefined7)((ulonglong)&local_80 >> 8);
    if (local_80 == 0) {
      if (param_1[4] != 0) {
        pcVar10 = "{invalid syntax}";
        if ((char)local_78 != '\0') {
          pcVar10 = "{recursion limit reached}";
        }
        cVar4 = FUN_140013360(param_1[4],pcVar10,(local_78 & 0xff) * 9 + 0x10);
        uVar8 = CONCAT71(uVar11,1);
        if (cVar4 != '\0') goto LAB_1402fa19a;
      }
      *param_1 = 0;
      *(char *)(param_1 + 1) = (char)local_78;
    }
    else {
      if ((local_78 & 1) == 0) {
        uVar12 = local_78 & 0x7ffffffffffffffe;
        local_68 = 0;
        local_60 = 2;
        local_78 = uVar12;
        local_70 = local_80 + uVar12;
        do {
          uVar6 = FUN_1402fa4f3(&local_80);
        } while (uVar6 < 0xfffffffe);
        if (uVar6 == 0xfffffffe) {
          puVar1 = (undefined8 *)param_1[4];
          if (puVar1 != (undefined8 *)0x0) {
            cVar4 = (**(code **)(puVar1[1] + 0x20))(*puVar1,0x22);
            uVar8 = CONCAT71(uVar11,1);
            if (cVar4 == '\0') {
              local_68 = 0;
              local_60 = 2;
              local_78 = uVar12;
              local_70 = local_80 + uVar12;
              do {
                while( true ) {
                  iVar7 = FUN_1402fa4f3(&local_80);
                  if (iVar7 == -2) {
                    /* WARNING: Could not recover jumptable at 0x0001402fa1c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    uVar8 = (**(code **)(puVar1[1] + 0x20))(*puVar1,0x22);
                    return uVar8;
                  }
                  if (iVar7 != 0x27) break;
                  cVar4 = (**(code **)(puVar1[1] + 0x20))(*puVar1,0x27);
                  if (cVar4 != '\0') goto LAB_1402fa19a;
                }
                if (iVar7 == -1) {
                  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_41,
                                &DAT_14054f6e0,&DAT_14054fc20);
                    /* WARNING: Does not return */
                  pcVar2 = (code *)invalidInstructionException();
                  (*pcVar2)();
                }
                FUN_1402fa7df(local_54,iVar7);
                bVar3 = local_47;
                uVar6 = local_54[0];
                uVar12 = (ulonglong)local_48;
                bVar5 = local_48;
                if (local_48 <= local_47) {
                  bVar5 = local_47;
                }
                while (bVar5 != uVar12) {
                  uVar9 = uVar6;
                  if (bVar3 < 0x81) {
                    uVar9 = (uint)*(byte *)((longlong)local_54 + uVar12);
                  }
                  cVar4 = (**(code **)(puVar1[1] + 0x20))(*puVar1,uVar9);
                  uVar12 = uVar12 + 1;
                  if (cVar4 != '\0') goto LAB_1402fa19a;
                }
              } while( true );
            }
            goto LAB_1402fa19a;
          }
          goto LAB_1402fa198;
        }
      }
      if (param_1[4] != 0) {
        cVar4 = FUN_140013360(param_1[4],"{invalid syntax}",0x10);
        uVar8 = CONCAT71(uVar11,1);
        if (cVar4 != '\0') goto LAB_1402fa19a;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
LAB_1402fa198:
  uVar8 = 0;
LAB_1402fa19a:
  return uVar8 & 0xffffffff;
}


