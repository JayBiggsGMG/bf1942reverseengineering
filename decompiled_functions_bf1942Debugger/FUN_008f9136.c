/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9136
 * Entry: 008f9136
 * Naming: address-based
 */


bool FUN_008f9136(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_009009eb(param_1,param_2);
  if (((((cVar1 != '\0') &&
        (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 4,"Top left red"), cVar1 != '\0')) &&
       (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 8,"Top left green"), cVar1 != '\0')) &&
      (((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xc,"Top left blue"), cVar1 != '\0' &&
        (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x10,"Top left alpha"), cVar1 != '\0')) &&
       ((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x14,"Top right red"), cVar1 != '\0' &&
        ((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x18,"Top right green"), cVar1 != '\0' &&
         (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x1c,"Top right blue"), cVar1 != '\0')))))
       ))) && ((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x20,"Top right alpha"),
               cVar1 != '\0' &&
               (((((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x24,"Bottom right red"),
                   cVar1 != '\0' &&
                   (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x28,"Bottom right green"),
                   cVar1 != '\0')) &&
                  (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x2c,"Bottom right blue"),
                  cVar1 != '\0')) &&
                 ((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x30,"Bottom right alpha"),
                  cVar1 != '\0' &&
                  (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x34,"Bottom left red"),
                  cVar1 != '\0')))) &&
                ((cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x38,"Bottom left green"),
                 cVar1 != '\0' &&
                 (cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x3c,"Bottom left blue"),
                 cVar1 != '\0')))))))) {
    cVar1 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x40,"Bottom left alpha");
    return cVar1 != '\0';
  }
  return false;
}


