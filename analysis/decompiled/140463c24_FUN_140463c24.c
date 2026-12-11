// FUN_140463c24 @ 140463c24 size=346

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

int FUN_140463c24(void)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  undefined1 uVar10;
  
  iVar5 = (int)unaff_RBX;
  cVar3 = FUN_140463e5c(1);
  if (cVar3 == '\0') {
    FUN_14046437c(7);
  }
  else {
    bVar2 = false;
    uVar10 = 0;
    uVar4 = __scrt_acquire_startup_lock();
    iVar5 = (int)CONCAT71((int7)((ulonglong)unaff_RBX >> 8),uVar4);
    if (DAT_1405cbd50 != 1) {
      if (DAT_1405cbd50 == 0) {
        DAT_1405cbd50 = 1;
        iVar5 = _initterm_e(&DAT_14048bfb8,&DAT_14048bfd0);
        if (iVar5 != 0) {
          return 0xff;
        }
        _initterm(&DAT_14048bf90,&DAT_14048bfb0);
        DAT_1405cbd50 = 2;
      }
      else {
        bVar2 = true;
        uVar10 = 1;
      }
      __scrt_release_startup_lock(uVar4);
      plVar6 = (longlong *)FUN_140464360();
      if ((*plVar6 != 0) && (cVar3 = FUN_140463f24(plVar6), cVar3 != '\0')) {
        (*(code *)*plVar6)(0,2,0,in_R9,uVar10);
      }
      plVar6 = (longlong *)FUN_140464368();
      if ((*plVar6 != 0) && (cVar3 = FUN_140463f24(plVar6), cVar3 != '\0')) {
        _register_thread_local_exe_atexit_callback(*plVar6);
      }
      uVar7 = _get_initial_narrow_environment();
      puVar8 = (undefined8 *)__p___argv();
      uVar1 = *puVar8;
      puVar9 = (undefined4 *)__p___argc();
      iVar5 = FUN_140001020(*puVar9,uVar1,uVar7);
      cVar3 = FUN_1404644d0();
      if (cVar3 != '\0') {
        if (!bVar2) {
          _cexit();
        }
        __scrt_uninitialize_crt(1,0);
        return iVar5;
      }
      goto LAB_140463d90;
    }
  }
  FUN_14046437c(7);
LAB_140463d90:
                    /* WARNING: Subroutine does not return */
  exit(iVar5);
}


