// FUN_1402d9b9f @ 1402d9b9f size=191

void FUN_1402d9b9f(undefined1 *param_1)

{
  switch(param_1[0x268]) {
  case 0:
    FUN_14002a189(CONCAT71(0x1405829,*param_1),*(undefined8 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0001402d9bea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0x20))
              (*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
               *(undefined8 *)(param_1 + 0x20));
    return;
  default:
    goto switchD_1402d9bc7_caseD_1;
  case 3:
    FUN_1402c2da5(param_1 + 0x270);
    return;
  case 4:
    FUN_1402d8b28(param_1 + 0x270);
    break;
  case 5:
    FUN_1402c2da5(param_1 + 0x278);
    param_1[0x26a] = 0;
    break;
  case 6:
    FUN_1402d8b80(param_1 + 0x2a8);
    param_1[0x26b] = 0;
    FUN_1402afecd(param_1 + 0x270);
    param_1[0x26c] = 0;
  }
  *(undefined2 *)(param_1 + 0x26d) = 0;
switchD_1402d9bc7_caseD_1:
  return;
}


