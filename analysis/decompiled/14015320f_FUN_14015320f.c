// FUN_14015320f @ 14015320f size=151

void FUN_14015320f(undefined1 *param_1,char *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined1 local_9;
  
  if (*param_2 == '\x03') {
    plVar1 = *(longlong **)(param_2 + 0x10);
    lVar2 = *(longlong *)(param_2 + 0x18);
    if (lVar2 == 8) {
      if (*plVar1 != 0x6c61636974697243) {
LAB_14015328c:
        uVar4 = FUN_140487f00(plVar1,lVar2,&PTR_DAT_1404efc20,2);
        goto LAB_14015329e;
      }
      param_1[1] = 0;
    }
    else {
      if ((lVar2 != 0xd) ||
         (*(longlong *)((longlong)plVar1 + 5) != 0x6c616e6f6974616d || *plVar1 != 0x74616d726f666e49
         )) goto LAB_14015328c;
      param_1[1] = 1;
    }
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_14047d3ed(param_2,&local_9,&DAT_1404f0ed8);
LAB_14015329e:
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar3 = 1;
  }
  *param_1 = uVar3;
  return;
}


