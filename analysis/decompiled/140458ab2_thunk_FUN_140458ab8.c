// thunk_FUN_140458ab8 @ 140458ab2 size=5

void thunk_FUN_140458ab8(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = 0;
  plVar1 = param_1 + 2;
  if (param_1[2] != 0) {
    *(undefined2 *)*plVar1 = 0;
  }
  if (*plVar1 != 0) {
    if ((void *)*plVar1 != (void *)0x0) {
      free((void *)*plVar1);
    }
    *plVar1 = 0;
    param_1[1] = 0;
  }
  return;
}


