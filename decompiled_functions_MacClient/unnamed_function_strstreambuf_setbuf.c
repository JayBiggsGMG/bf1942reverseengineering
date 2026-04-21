/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::setbuf
 * Entry: 007a1414
 * Naming: semantic
 */


/* std::strstreambuf::setbuf(char*, int) */

strstreambuf * __thiscall std::strstreambuf::setbuf(strstreambuf *this,char *param_1,int param_2)

{
  if ((param_1 != (char *)0x0) && (param_2 != 0)) {
    if ((((byte)this[0x30] & 1) != 0) && (((byte)this[0x30] & 8) == 0)) {
      if (*(code **)(this + 0x2c) == (code *)0x0) {
        operator_delete__(*(void **)(this + 4));
      }
      else {
        (**(code **)(this + 0x2c))(*(undefined4 *)(this + 4));
      }
    }
    this[0x30] = (strstreambuf)0x0;
    init(this,param_1,param_2,param_1);
    return this;
  }
  return (strstreambuf *)0x0;
}


