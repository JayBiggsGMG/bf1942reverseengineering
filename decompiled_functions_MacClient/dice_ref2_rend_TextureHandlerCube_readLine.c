/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureHandlerCube::readLine
 * Entry: 00229c70
 * Naming: semantic
 */


/* dice::ref2::rend::TextureHandlerCube::readLine(dice::ref2::io::IStream*, std::string&) */

undefined8 __thiscall
dice::ref2::rend::TextureHandlerCube::readLine
          (TextureHandlerCube *this,IStream *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char local_1011 [4113];
  
  iVar2 = 0;
  pcVar3 = local_1011;
  do {
    pcVar3 = pcVar3 + 1;
    iVar1 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
    if (iVar1 == 0) {
LAB_00229d34:
      std::string::assign(param_2,local_1011 + 1);
      return 1;
    }
    iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1,pcVar3,1);
    if (iVar1 != 1) {
      return 0;
    }
    if (*pcVar3 == '\n') {
      if ((iVar2 < 1) || (local_1011[iVar2] != '\r')) {
        local_1011[iVar2 + 1] = '\0';
      }
      else {
        local_1011[iVar2] = '\0';
      }
      goto LAB_00229d34;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


