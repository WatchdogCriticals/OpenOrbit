// FUN_1402d9fe8 @ 1402d9fe8 size=190

ulonglong FUN_1402d9fe8(undefined8 *param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_RAX;
  undefined7 uVar10;
  longlong lVar8;
  undefined7 extraout_var;
  ulonglong uVar9;
  undefined8 *puVar11;
  
  uVar10 = (undefined7)((ulonglong)in_RAX >> 8);
  if (*(char *)(param_2 + 0xe) == '\0') {
    puVar11 = *(undefined8 **)*param_3;
    lVar8 = (*(code *)*puVar11)(((undefined8 *)*param_3)[1]);
    LOCK();
    cVar1 = *(char *)(param_2 + 10);
    *(char *)(param_2 + 10) = '\x01';
    UNLOCK();
    if (cVar1 == '\0') {
      if (param_2[8] != 0) {
        (**(code **)(param_2[8] + 0x18))(param_2[9]);
      }
      param_2[8] = lVar8;
      param_2[9] = puVar11;
      LOCK();
      *(undefined1 *)(param_2 + 10) = 0;
      UNLOCK();
      uVar10 = 0;
      if (*(char *)(param_2 + 0xe) == '\0') {
        *(undefined1 *)((longlong)param_1 + 0x31) = 0xff;
        return 0;
      }
    }
    else {
      (**(code **)(lVar8 + 0x18))(puVar11);
      uVar10 = extraout_var;
    }
  }
  LOCK();
  cVar1 = *(char *)(param_2 + 7);
  *(char *)(param_2 + 7) = '\x01';
  uVar9 = CONCAT71(uVar10,cVar1);
  UNLOCK();
  if (cVar1 == '\0') {
    cVar1 = *(char *)((longlong)param_2 + 0x31);
    *(undefined1 *)((longlong)param_2 + 0x31) = 2;
    if (cVar1 != '\x02') {
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
      uVar3 = *param_2;
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      uVar6 = param_2[3];
      uVar7 = param_2[5];
      param_1[4] = param_2[4];
      param_1[5] = uVar7;
      param_1[2] = uVar5;
      param_1[3] = uVar6;
      *param_1 = uVar3;
      param_1[1] = uVar4;
      *(undefined4 *)((longlong)param_1 + 0x32) = *(undefined4 *)((longlong)param_2 + 0x32);
      *(undefined2 *)((longlong)param_1 + 0x36) = *(undefined2 *)((longlong)param_2 + 0x36);
      *(char *)((longlong)param_1 + 0x31) = cVar1;
      LOCK();
      bVar2 = *(byte *)(param_2 + 7);
      *(byte *)(param_2 + 7) = 0;
      UNLOCK();
      return (ulonglong)bVar2;
    }
    LOCK();
    bVar2 = *(byte *)(param_2 + 7);
    *(byte *)(param_2 + 7) = 0;
    uVar9 = (ulonglong)bVar2;
    UNLOCK();
  }
  *(undefined1 *)((longlong)param_1 + 0x31) = 2;
  return uVar9;
}


