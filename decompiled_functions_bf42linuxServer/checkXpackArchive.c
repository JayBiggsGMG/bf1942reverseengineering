// Original: checkXpackArchive
// Cleaned: checkXpackArchive
// Address: 0x080DDD10


/* dice::bf::XpackUtils::checkXpackArchive(unsigned int) */

undefined4 dice::bf::XpackUtils::checkXpackArchive(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0x52382184) || (param_1 == 0x71629419)) {
    uVar1 = 1;
  }
  return uVar1;
}

