// FUN_140077cf1 @ 140077cf1 size=67

undefined8 FUN_140077cf1(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  plVar1 = (longlong *)*param_1;
  uVar2 = param_1[1];
  uVar3 = FUN_140077d34();
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_14042b0df(plVar1,uVar2);
  }
  return uVar3;
}


