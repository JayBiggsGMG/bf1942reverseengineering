/*
 * Program: Battlefield 1942
 * Function: dice::meme::IntRefData::IntRefData
 * Entry: 0050f0c8
 * Naming: semantic
 */


/* dice::meme::IntRefData::IntRefData(int*, char const*) */

void __thiscall dice::meme::IntRefData::IntRefData(IntRefData *this,int *param_1,char *param_2)

{
  Data::Data((Data *)this,param_2);
  *(undefined ***)this = &PTR__IntRefData_0092ef98;
  *(int **)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  if (param_1 == (int *)0x0) {
    *(IntRefData **)(this + 8) = this + 0xc;
  }
  return;
}


