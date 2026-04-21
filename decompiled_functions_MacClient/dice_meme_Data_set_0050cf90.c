/*
 * Program: Battlefield 1942
 * Function: dice::meme::Data::set
 * Entry: 0050cf90
 * Naming: semantic
 */


/* dice::meme::Data::set(dice::meme::System&, wchar_t const*) */

undefined8 __thiscall dice::meme::Data::set(Data *this,System *param_1,wchar_t *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 local_210 [528];
  
  puVar1 = local_210;
  iVar2 = 0;
  do {
    if (*(int *)param_2 == 0) {
LAB_0050cffc:
      local_210[iVar2] = 0;
      (**(code **)(*(int *)this + 0x44))(this,param_1);
      return 1;
    }
    if (iVar2 == 0x1ff) {
      System::printf((char *)param_1,"Meme: Warning: Data::set, string is longer than buffer\r\n");
      goto LAB_0050cffc;
    }
    *puVar1 = (char)*(int *)param_2;
    param_2 = param_2 + 2;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
  } while( true );
}


