// Original: storeBanList
// Cleaned: storeBanList
// Address: 0x080C70F0


/* dice::bf::Setup::storeBanList() */

void __thiscall dice::bf::Setup::storeBanList(Setup *this)

{
  string *psVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  size_t sVar7;
  size_t extraout_ECX;
  allocator *paVar8;
  void *pvVar9;
  int *local_8c [4];
  int *local_7c [4];
  int local_6c [4];
  int local_5c [4];
  File local_4c [16];
  int *local_3c;
  int *local_2c [7];
  
  if ((game != (int *)0x0) &&
     (piVar5 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer), piVar5 != (int *)0x0)) {
    local_2c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
    *local_2c[0] = (int)local_2c[0];
    local_2c[0][1] = (int)local_2c[0];
    cVar4 = (**(code **)(*piVar5 + 0x250))(piVar5,local_2c);
    if (cVar4 != '\0') {
      ref2::io::File::File(local_4c);
      std::string::string((string *)local_6c,"Settings/banlist.con",(allocator *)local_7c);
      getValidSaveSettingsDir(local_5c,this,local_6c);
      iVar6 = ref2::io::File::open(local_4c,(char *)local_5c,0,2,0);
      LOCK();
      piVar5 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        this = (Setup *)local_8c;
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
      LOCK();
      piVar5 = (int *)(local_6c[0] + -4);
      iVar3 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        this = (Setup *)local_8c;
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
      if ((char)iVar6 == '\x01') {
        local_3c = (int *)*local_2c[0];
        if (local_3c != local_2c[0]) {
          do {
            piVar5 = local_3c;
            psVar1 = (string *)(local_3c + 2);
            local_8c[0] = local_2c[0];
            strlen("key:");
            sVar7 = std::string::find((char *)psVar1,0x866d9da,0);
            if (sVar7 == 0) {
              paVar8 = (allocator *)local_7c;
              std::string::string((string *)local_8c,"admin.addKeyToBanList ",paVar8);
              ref2::io::File::write(local_4c,(int)local_8c,paVar8,sVar7);
              LOCK();
              piVar2 = local_8c[0] + -1;
              iVar3 = *piVar2;
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -3));
              }
              if (*(uint *)(piVar5[2] + -0xc) < 4) {
                std::__throw_out_of_range("basic_string::substr");
              }
              sVar7 = 0xffffffff;
              pvVar9 = (void *)0x4;
              std::string::string((string *)local_8c,psVar1,4,0xffffffff);
              ref2::io::File::write(local_4c,(int)local_8c,pvVar9,sVar7);
              LOCK();
              piVar5 = local_8c[0] + -1;
              iVar3 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              piVar5 = local_8c[0];
              if (iVar3 < 1) {
                piVar5 = (int *)std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -3));
              }
              paVar8 = (allocator *)local_7c;
              std::string::string((string *)local_8c,"\n",paVar8);
              this = (Setup *)local_8c;
              ref2::io::File::write(local_4c,(int)this,paVar8,(size_t)piVar5);
              LOCK();
              piVar5 = local_8c[0] + -1;
              iVar3 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              piVar5 = local_8c[0];
            }
            else {
              sVar7 = extraout_ECX;
              std::operator+((char *)local_7c,(string *)"admin.addAddressToBanList ");
              std::string::string((string *)local_8c,(string *)local_7c);
              pvVar9 = (void *)strlen("\n");
              std::string::append((char *)local_8c,0x866489b);
              this = (Setup *)local_8c;
              ref2::io::File::write(local_4c,(int)this,pvVar9,sVar7);
              LOCK();
              piVar5 = local_8c[0] + -1;
              iVar3 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              if (iVar3 < 1) {
                this = (Setup *)local_6c;
                std::string::_Rep::_M_destroy((allocator *)(local_8c[0] + -3));
              }
              LOCK();
              piVar5 = local_7c[0] + -1;
              iVar3 = *piVar5;
              *piVar5 = *piVar5 + -1;
              UNLOCK();
              piVar5 = local_7c[0];
            }
            if (iVar3 < 1) {
              this = (Setup *)local_6c;
              std::string::_Rep::_M_destroy((allocator *)(piVar5 + -3));
            }
            local_3c = (int *)*local_3c;
          } while (local_3c != local_2c[0]);
        }
        local_8c[0] = local_2c[0];
        ref2::io::File::close(local_4c,(int)this);
      }
      ref2::io::File::~File(local_4c);
    }
    std::_List_base<std::string,std::allocator<std::string>>::clear
              ((_List_base<std::string,std::allocator<std::string>> *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
  }
  return;
}

