/*
 * Program: Battlefield 1942
 * Function: dice::meme::IndexDataData::set
 * Entry: 0050db90
 * Naming: semantic
 */


/* dice::meme::IndexDataData::set(dice::meme::System&, char const*) */

undefined8 __thiscall
dice::meme::IndexDataData::set(IndexDataData *this,System *param_1,char *param_2)

{
  double dVar1;
  
  if ((*(int **)(this + 0xc) != (int *)0x0) && (*(int *)(this + 8) != 0)) {
    dVar1 = (double)(**(code **)(**(int **)(this + 0xc) + 0x50))();
    (**(code **)(**(int **)(this + 8) + 0x58))(*(int **)(this + 8),param_1,(int)dVar1,param_2);
  }
  return 1;
}


