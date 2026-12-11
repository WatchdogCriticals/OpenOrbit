// FUN_140055784 @ 140055784 size=117

void FUN_140055784(uint *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 local_20;
  undefined4 local_14;
  
  local_20 = 0;
  local_14 = 0;
  iVar1 = WSAIoctl(param_2,param_3,0,0,&local_20,8,&local_14,0,0);
  if (iVar1 == -1) {
    uVar2 = WSAGetLastError();
    param_1[1] = uVar2;
  }
  else {
    *(undefined8 *)(param_1 + 2) = local_20;
  }
  *param_1 = (uint)(iVar1 == -1);
  return;
}


