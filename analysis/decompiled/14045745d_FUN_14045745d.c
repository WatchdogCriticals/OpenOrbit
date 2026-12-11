// FUN_14045745d @ 14045745d size=392

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_14045745d(undefined8 *param_1,undefined8 *param_2)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_1405c9740 ^ (ulonglong)auStack_b8;
  local_48 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_140458aa0();
  local_68 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_140458aa0();
  local_88 = 0;
  local_98 = 0;
  uStack_90 = 0;
  FUN_140458aa0();
  psVar1 = (short *)*param_1;
  if ((psVar1 == (short *)0x0) || (*psVar1 == 0)) {
    iVar3 = FUN_1404575e6(param_1,&local_58,&local_78,&local_98);
LAB_1404574f9:
    if (iVar3 == 0) {
      cVar2 = FUN_140458d8e(&local_98);
      if (cVar2 == '\0') {
        FUN_140458caa(&local_78,&DAT_1405b6570);
        uVar5 = FUN_140458d8a(&local_98);
        uVar4 = FUN_140458dd2(&local_98);
        FUN_140458cdc(&local_78,uVar4,uVar5);
      }
      uVar5 = FUN_140458d8a(&local_78);
      uVar4 = FUN_140458dd2(&local_78);
      uVar5 = FUN_140458dd8(uVar4,uVar5);
      iVar3 = 0;
      goto LAB_140457570;
    }
  }
  else {
    iVar3 = FUN_140456fb8(psVar1,&local_58);
    if (iVar3 == 0) {
      uVar5 = FUN_140458dd2(&local_58);
      iVar3 = FUN_14045717c(uVar5,&local_78);
      goto LAB_1404574f9;
    }
  }
  uVar5 = 0;
LAB_140457570:
  *param_2 = uVar5;
  thunk_FUN_140458ab8(&local_98);
  thunk_FUN_140458ab8(&local_78);
  thunk_FUN_140458ab8(&local_58);
  if (DAT_1405c9740 != (local_40 ^ (ulonglong)auStack_b8)) {
  }
  return iVar3;
}


