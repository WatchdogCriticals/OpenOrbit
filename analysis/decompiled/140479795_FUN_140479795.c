// FUN_140479795 @ 140479795 size=346

void FUN_140479795(ulonglong *param_1)

{
  code *pcVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  longlong *local_70;
  longlong local_68;
  longlong **local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  uVar3 = *param_1;
  do {
    uVar5 = 0;
    do {
      while( true ) {
        while ((uVar3 & 1) == 0) {
          LOCK();
          uVar6 = *param_1;
          bVar7 = uVar3 == uVar6;
          if (bVar7) {
            *param_1 = uVar3 + 1;
          }
          else {
            uVar3 = uVar6;
          }
          UNLOCK();
          if (bVar7) {
            return;
          }
        }
        uVar6 = uVar3 & 0xfffffffffffffffc;
        if (uVar6 != 0 || 9 < uVar5) break;
        if (uVar5 < 3) {
          iVar2 = 2 << ((byte)uVar5 & 0x1f);
          do {
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        else {
          Sleep(0);
        }
        uVar5 = uVar5 + 1;
        uVar3 = *param_1;
      }
      local_70 = (longlong *)0x0;
      plVar4 = DAT_1405c99b0;
      if (DAT_1405c99b0 == (longlong *)0x0) {
        plVar4 = (longlong *)FUN_1404795c0();
      }
      local_50 = 0;
      local_68 = 1;
      local_60 = &local_70;
      if (uVar6 != 0) {
        local_60 = (longlong **)0x0;
        local_50 = uVar6;
      }
      local_58 = 0;
      LOCK();
      uVar6 = *param_1;
      bVar7 = uVar3 == uVar6;
      if (bVar7) {
        *param_1 = (ulonglong)((uint)uVar3 & 3) | (ulonglong)&local_70;
      }
      else {
        uVar3 = uVar6;
      }
      UNLOCK();
      local_70 = plVar4;
    } while (!bVar7);
    if (*plVar4 == 0) {
      pcVar1 = (code *)plVar4[1];
      do {
        local_48 = 1;
        (*pcVar1)(&local_68,&local_48,8,0xffffffff);
      } while (local_68 != 0);
    }
    else {
      (*(code *)plVar4[1])(plVar4[2],&local_68,0,0);
    }
    uVar3 = *param_1;
  } while( true );
}


