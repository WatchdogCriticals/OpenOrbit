// FUN_140387952 @ 140387952 size=226

char FUN_140387952(undefined8 *param_1,char *param_2,int param_3,undefined8 *param_4)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  LOCK();
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    *param_2 = '\x01';
  }
  UNLOCK();
  if (cVar3 != '\0') {
    FUN_1404792b8(param_2);
  }
  lVar4 = *(longlong *)(param_2 + 0x18) * 0x70;
  lVar5 = -1;
  puVar7 = (undefined8 *)(*(longlong *)(param_2 + 0x10) + -0x70);
  do {
    if (lVar4 == 0) goto LAB_1403879b7;
    puVar6 = puVar7 + 0xe;
    lVar4 = lVar4 + -0x70;
    lVar5 = lVar5 + 1;
    piVar1 = (int *)(puVar7 + 0x1b);
    puVar7 = puVar6;
  } while (*piVar1 != param_3);
  for (lVar4 = 0xd; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar6 = *param_4;
    param_4 = param_4 + 1;
    puVar6 = puVar6 + 1;
  }
  if (lVar5 == 0) {
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    FUN_14038986f();
  }
  else {
LAB_1403879b7:
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  cVar2 = '\x01';
  LOCK();
  cVar3 = *param_2;
  if (cVar3 == '\x01') {
    *param_2 = '\0';
  }
  else {
    cVar2 = cVar3;
  }
  UNLOCK();
  if (cVar3 == '\x01') {
    return cVar2;
  }
  cVar3 = FUN_140479001(param_2);
  return cVar3;
}


