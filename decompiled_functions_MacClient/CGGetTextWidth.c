/*
 * Program: Battlefield 1942
 * Function: __CGGetTextWidth
 * Entry: 000071e8
 * Naming: semantic
 */


double __CGGetTextWidth(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  float local_30;
  float fStack_2c;
  undefined1 local_20 [8];
  float local_18 [6];
  
  _CGContextGetTextPosition(local_20,param_1);
  _CGContextSetTextDrawingMode(param_1,3);
  _CGContextShowText(param_1,param_2,param_3);
  _CGContextGetTextPosition(local_18,param_1);
  local_30 = local_20._0_4_;
  fStack_2c = local_20._4_4_;
  _CGContextSetTextPosition((double)local_30,(double)fStack_2c,param_1);
  return (double)(local_18[0] - local_30);
}


