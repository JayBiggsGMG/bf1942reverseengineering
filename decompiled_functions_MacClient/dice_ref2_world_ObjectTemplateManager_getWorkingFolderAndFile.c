/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getWorkingFolderAndFile
 * Entry: 0018eaf8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getWorkingFolderAndFile(std::string const&) const */

ObjectTemplateManager * __thiscall
dice::ref2::world::ObjectTemplateManager::getWorkingFolderAndFile
          (ObjectTemplateManager *this,string *param_1)

{
  int *piVar1;
  undefined4 local_20;
  ObjectTemplateManager *local_1c [7];
  
  if (DAT_009a2828 == '\0') {
    DAT_009a2810 = 0;
    DAT_009a2814 = 0;
    DAT_009a2818 = 0;
    ___register_global_object(&DAT_009a2810,std::string::~string,&DAT_009a281c);
    DAT_009a2828 = '\x01';
  }
  piVar1 = (int *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if (piVar1 == (int *)0x0) {
    local_1c[0] = (ObjectTemplateManager *)&DAT_009a2810;
  }
  else {
    local_20 = (**(code **)(*piVar1 + 0x1c))();
    __ZNKSt14__tree_deleterISt4pairIKjSsENSt18__map_do_transformIjSsSt4lessIjESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIjEENSL_18__generic_iteratorILu7__bool80EEERKT_
              (local_1c,this + 0x14,&local_20);
    if (local_1c[0] == this + 0x18) {
      local_1c[0] = (ObjectTemplateManager *)&DAT_009a2810;
    }
    else {
      local_1c[0] = local_1c[0] + 0x10;
    }
  }
  return local_1c[0];
}


