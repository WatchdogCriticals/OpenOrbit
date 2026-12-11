// FUN_140468288 @ 140468288 size=33

undefined8 * FUN_140468288(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad exception";
  *param_1 = std::bad_exception::vftable;
  return param_1;
}


