/*
 * Program: BF1942_r.exe
 * Function: FUN_008e4980
 * Entry: 008e4980
 * Naming: address-based
 */


undefined1 FUN_008e4980(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  
  cVar2 = FUN_008ffbe4(param_1,param_2);
  if (cVar2 != '\0') {
    iVar1 = *param_2;
    uVar3 = FUN_008e474d();
    cVar2 = (**(code **)(iVar1 + 0x6c))(param_1,(int *)(in_ECX + 0x14),"Listbox data",uVar3);
    if (cVar2 != '\0') {
      iVar1 = *(int *)(in_ECX + 0x14);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0xc) = in_ECX;
      }
      cVar2 = (**(code **)(*param_2 + 0x50))(param_1,in_ECX + 0x30,&DAT_00bb5c3c);
      if ((((((cVar2 != '\0') &&
             (cVar2 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 0x34,"Select action",0),
             cVar2 != '\0')) &&
            (cVar2 = (**(code **)(*param_2 + 0x68))(param_1,in_ECX + 0x38,"Focus action",0),
            cVar2 != '\0')) &&
           (((cVar2 = (**(code **)(*param_2 + 0x54))(param_1,in_ECX + 0x4c,"Step sound"),
             cVar2 != '\0' &&
             (cVar2 = (**(code **)(*param_2 + 0x54))(param_1,in_ECX + 0x50,"Select sound"),
             cVar2 != '\0')) &&
            ((cVar2 = (**(code **)(*param_2 + 0x54))(param_1,in_ECX + 0x54,"Failed select sound"),
             cVar2 != '\0' &&
             ((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x18,"Row height"), cVar2 != '\0' &&
              (cVar2 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x78,"IsSelectable"), cVar2 != '\0'))
             )))))) &&
          (((cVar2 = (**(code **)(*param_2 + 0x38))(in_ECX + 0x79,"Border or not"), cVar2 != '\0' &&
            ((((((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x7c,"Background color red"),
                 cVar2 != '\0' &&
                 (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x80,"Background color green"),
                 cVar2 != '\0')) &&
                (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x84,"Background color blue"),
                cVar2 != '\0')) &&
               ((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x88,"Background color alpha"),
                cVar2 != '\0' &&
                (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x20,"Scrollbar width"),
                cVar2 != '\0')))) &&
              ((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x8c,"Frame color red"),
               cVar2 != '\0' &&
               ((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x90,"Frame color green"),
                cVar2 != '\0' &&
                (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x94,"Frame color blue"),
                cVar2 != '\0')))))) &&
             (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x98,"Frame color alpha"),
             cVar2 != '\0')))) &&
           (((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0x9c,"Select color red"),
             cVar2 != '\0' &&
             (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xa0,"Select color green"),
             cVar2 != '\0')) &&
            (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xa4,"Select color blue"),
            cVar2 != '\0')))))) &&
         (((cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xa8,"Select color alpha"),
           cVar2 != '\0' &&
           (cVar2 = (**(code **)(*param_2 + 0x38))(in_ECX + 0xc5,"Show tooltip"), cVar2 != '\0')) &&
          (cVar2 = (**(code **)(*param_2 + 0x34))(in_ECX + 0xb0,"Scrollbar offset from border"),
          cVar2 != '\0')))) {
        uVar3 = (**(code **)(*param_1 + 0x80))("Outlands_2.dif");
        *(undefined4 *)(in_ECX + 0xe4) = uVar3;
        uVar3 = (**(code **)(*param_1 + 0x80))("Outlands_2_inv.dif");
        *(undefined4 *)(in_ECX + 0xe8) = uVar3;
        return 1;
      }
    }
  }
  return 0;
}


