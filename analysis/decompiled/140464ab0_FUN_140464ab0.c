// FUN_140464ab0 @ 140464ab0 size=33

undefined8 * FUN_140464ab0(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad allocation";
  *param_1 = std::bad_alloc::vftable;
  return param_1;
}


