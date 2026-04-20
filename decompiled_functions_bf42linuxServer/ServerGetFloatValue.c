// Original: ServerGetFloatValue
// Cleaned: ServerGetFloatValue
// Address: 0x08116CB0


longdouble
ServerGetFloatValue(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longdouble lVar1;
  undefined8 uVar2;
  
  uVar2 = ServerRuleLookup(param_1,param_2);
  lVar1 = (longdouble)(double)CONCAT44(param_4,param_3);
  if ((int)uVar2 != 0) {
    lVar1 = (longdouble)
            __strtod_internal(*(undefined4 *)((int)uVar2 + 4),0,0,(int)((ulonglong)uVar2 >> 0x20));
  }
  return lVar1;
}

