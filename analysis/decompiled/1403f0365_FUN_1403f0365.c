// FUN_1403f0365 @ 1403f0365 size=707

undefined8 FUN_1403f0365(longlong *param_1,ulonglong *param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong *puVar7;
  undefined8 unaff_RBP;
  undefined7 uVar9;
  ulonglong uVar8;
  uint uVar10;
  undefined1 local_58 [8];
  longlong local_50;
  undefined1 local_48;
  
  lVar1 = *param_1;
  uVar9 = (undefined7)((ulonglong)unaff_RBP >> 8);
  if (*(int *)(lVar1 + 0x10) == 1) {
    if (*(char *)(lVar1 + 0x394) != '\0') goto LAB_1403f04ef;
    lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    puVar7 = param_2;
    if (*(char *)(lVar2 + 0x1d0) != '\0') {
      if (*(char *)(lVar2 + 0x1d0) != '\x01') {
        FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405769e8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      puVar7 = (ulonglong *)&LAB_1403f2835;
      FUN_140361bb0(lVar2 + 0x188);
      *(undefined1 *)(lVar2 + 0x1d0) = 0;
    }
    if (*(int *)(lVar2 + 0x1c0) == 1) {
      uVar5 = *(uint *)(lVar2 + 0x1c4);
      puVar7 = (ulonglong *)(ulonglong)*(uint *)(lVar2 + 0x1c8);
    }
    else {
      uVar5 = FUN_1403f29c3();
    }
    uVar5 = uVar5 << 0x11 ^ uVar5;
    uVar6 = (uint)puVar7;
    uVar5 = uVar5 >> 7 ^ (uint)((ulonglong)puVar7 >> 0x10) & 0xffff ^ uVar6 ^ uVar5;
    uVar10 = uVar5 + uVar6;
    *(undefined4 *)(lVar2 + 0x1c0) = 1;
    *(uint *)(lVar2 + 0x1c4) = uVar6;
    *(uint *)(lVar2 + 0x1c8) = uVar5;
    FUN_140193de0(local_58,lVar1 + 0x18 + (ulonglong)((uVar10 >> 0x1c) * 0x30));
    lVar2 = local_50;
    uVar8 = CONCAT71(uVar9,local_48);
    if (*(char *)(local_50 + 0x28) == '\0') {
      FUN_1403f0628(local_50 + 8,param_2);
      LOCK();
      *(longlong *)(lVar1 + 0x408) = *(longlong *)(lVar1 + 0x408) + 1;
      UNLOCK();
      if (*(longlong *)(lVar2 + 0x20) == 1) {
        LOCK();
        *(ulonglong *)(lVar1 + 0x388) = *(ulonglong *)(lVar1 + 0x388) | 1L << (byte)(uVar10 >> 0x1c)
        ;
        UNLOCK();
      }
      FUN_1400246e3(lVar2,uVar8 & 0xffffffff);
      FUN_140193de0(local_58,lVar1 + 0x318);
      uVar8 = CONCAT71(uVar9,local_48);
      if (*(char *)(local_50 + 0x60) == '\0') {
        if (*(longlong *)(lVar1 + 0x400) != 0) {
          LOCK();
          *(longlong *)(lVar1 + 0x400) = *(longlong *)(lVar1 + 0x400) + -1;
          UNLOCK();
          *(int *)(local_50 + 0x68) = *(int *)(local_50 + 0x68) + 1;
          FUN_1400246e3(local_50,uVar8 & 0xffffffff);
          LOCK();
          *(int *)(lVar1 + 0x390) = *(int *)(lVar1 + 0x390) + 1;
          UNLOCK();
          WakeByAddressSingle(lVar1 + 0x390);
          return 0;
        }
        uVar4 = FUN_1403f067f(param_1,param_3,local_50 + 8);
        if ((uVar4 & 1) != 0) goto LAB_1403f0465;
      }
      goto LAB_1403f056b;
    }
  }
  else {
    FUN_140193de0(local_58,lVar1 + 0x18);
    uVar8 = CONCAT71(uVar9,local_48);
    if (*(char *)(local_50 + 0x80) == '\0') {
      FUN_1403f0628(local_50 + 8,param_2);
      LOCK();
      *(longlong *)(lVar1 + 0x408) = *(longlong *)(lVar1 + 0x408) + 1;
      UNLOCK();
      if (*(longlong *)(lVar1 + 0x400) == 0) {
        uVar4 = FUN_1403f067f(param_1,param_3,local_50 + 0x28);
        if ((uVar4 & 1) != 0) {
LAB_1403f0465:
          FUN_1400246e3(local_50,uVar8 & 0xffffffff);
          return 1;
        }
      }
      else {
        LOCK();
        *(longlong *)(lVar1 + 0x400) = *(longlong *)(lVar1 + 0x400) + -1;
        UNLOCK();
        *(int *)(local_50 + 0x88) = *(int *)(local_50 + 0x88) + 1;
        LOCK();
        *(int *)(lVar1 + 0xa8) = *(int *)(lVar1 + 0xa8) + 1;
        UNLOCK();
        WakeByAddressSingle(lVar1 + 0xa8);
      }
LAB_1403f056b:
      FUN_1400246e3(local_50,uVar8 & 0xffffffff);
      return 0;
    }
  }
  FUN_1400246e3(local_50,uVar8 & 0xffffffff);
LAB_1403f04ef:
  LOCK();
  uVar8 = *param_2;
  *param_2 = *param_2 - 0x40;
  UNLOCK();
  if (uVar8 < 0x40) {
    FUN_14046c120("assertion failed: prev.ref_count() >= 1",0x27,
                  &PTR_s____cargo_registry_src_index_crat_140569998);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  (**(code **)(param_2[2] + 0x30))(param_2);
  return 1;
}


