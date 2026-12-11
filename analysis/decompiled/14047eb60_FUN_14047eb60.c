// FUN_14047eb60 @ 14047eb60 size=411

void FUN_14047eb60(uint *param_1,char param_2,undefined8 param_3,longlong param_4,undefined8 param_5
                  )

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_58;
  undefined1 local_54;
  uint *local_50;
  uint local_44 [3];
  
  local_44[1] = 0xfffffffe;
  local_44[2] = 0xffffffff;
  uVar3 = *param_1;
  if (param_2 == '\0') {
    uVar5 = uVar3 & 4;
    switch(uVar3 & 3) {
    case 1:
switchD_14047ec71_caseD_1:
      do {
        uVar4 = uVar3;
        if (uVar5 == 0) {
          uVar4 = uVar3 | 4;
          uVar3 = 1;
          LOCK();
          uVar5 = *param_1;
          if (uVar5 == 1) {
            *param_1 = uVar4;
          }
          else {
            uVar3 = uVar5;
          }
          UNLOCK();
          if (uVar5 != 1) goto LAB_14047ecf6;
        }
        local_44[0] = uVar4;
        iVar2 = WaitOnAddress(param_1,local_44,4,0xffffffff);
        if (iVar2 != 1) {
          GetLastError();
        }
        uVar3 = *param_1;
        uVar5 = uVar3 & 4;
        switch(uVar3 & 3) {
        case 0:
          goto switchD_14047ec71_caseD_0;
        case 2:
          goto switchD_14047ec71_caseD_2;
        case 3:
switchD_14047ec71_caseD_3:
          do {
            LOCK();
            uVar4 = *param_1;
            bVar6 = uVar3 == uVar4;
            if (bVar6) {
              *param_1 = uVar5 + 1;
            }
            else {
              uVar3 = uVar4;
            }
            UNLOCK();
            if (bVar6) {
              local_54 = false;
              goto LAB_14047ec21;
            }
LAB_14047ecf6:
            uVar5 = uVar3 & 4;
            switch(uVar3 & 3) {
            case 0:
              goto switchD_14047ec71_caseD_0;
            case 1:
              goto switchD_14047ec71_caseD_1;
            case 2:
              goto switchD_14047ec71_caseD_2;
            }
          } while( true );
        }
      } while( true );
    case 2:
switchD_14047ec71_caseD_2:
      FUN_14046bfb0("Once instance has previously been poisoned",0x55,param_5);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    case 3:
      goto switchD_14047ec71_caseD_3;
    }
  }
  else {
LAB_14047ebba:
    do {
      uVar5 = uVar3 & 3;
      if (1 < uVar5 - 2) {
        if (uVar5 != 1) {
          return;
        }
        uVar5 = uVar3;
        if ((uVar3 & 4) == 0) {
          uVar5 = uVar3 | 4;
          uVar3 = 1;
          LOCK();
          uVar4 = *param_1;
          if (uVar4 == 1) {
            *param_1 = uVar5;
          }
          else {
            uVar3 = uVar4;
          }
          UNLOCK();
          if (uVar4 != 1) goto LAB_14047ebba;
        }
        local_44[0] = uVar5;
        iVar2 = WaitOnAddress(param_1,local_44,4,0xffffffff);
        if (iVar2 != 1) {
          GetLastError();
        }
        uVar3 = *param_1;
        goto LAB_14047ebba;
      }
      LOCK();
      uVar4 = *param_1;
      bVar6 = uVar3 == uVar4;
      if (bVar6) {
        *param_1 = (uVar3 & 4) + 1;
      }
      else {
        uVar3 = uVar4;
      }
      UNLOCK();
    } while (!bVar6);
    local_54 = uVar5 == 2;
LAB_14047ec21:
    local_58 = 0;
    local_50 = param_1;
    (**(code **)(param_4 + 0x20))(param_3,&local_58);
    LOCK();
    uVar3 = *local_50;
    *local_50 = local_58;
    UNLOCK();
    if ((uVar3 & 4) != 0) {
      WakeByAddressAll();
    }
  }
switchD_14047ec71_caseD_0:
  return;
}


