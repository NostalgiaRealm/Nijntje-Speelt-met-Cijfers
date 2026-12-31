
/* ==== FUN_004800b0 @ 004800b0 ==== 
 * signature: undefined __register FUN_004800b0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, char param_5, int param_6)
 * body: 004800b0-004802d3
 */

void FUN_004800b0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5,
                 int param_6)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int unaff_ESI;
  int *in_FS_OFFSET;
  undefined1 uVar3;
  int local_2c;
  int local_28;
  code *local_24;
  code *local_20;
  uint *local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  local_20 = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x4;
  do {
    local_c = 0;
    local_14 = (uint *)((int)local_14 + -1);
  } while (local_14 != (uint *)0x0);
  LOCK();
  UNLOCK();
  local_24 = thunk_FUN_00403bcc;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_28;
  local_8 = local_14;
  if (*(char *)(*(int *)(param_1 + 0x308) + 4) == '\0') {
    uVar3 = param_6 == 0;
    if ((bool)uVar3) {
      local_2c = 0x48023b;
      FUN_00404260((int *)&local_8,*(int *)(param_1 + 0x310));
      local_2c = 0x480249;
      FUN_004045d4(*(uint **)(param_1 + 0x30c),local_8);
      if (!(bool)uVar3) {
        if (*(int *)(param_1 + 0x30c) != 0) {
          local_2c = 0x480267;
          FUN_004044d4((int *)&local_24,*(undefined4 **)(param_1 + 0x30c),(undefined4 *)"_MouseExit"
                      );
          local_2c = 0x480273;
          FUN_0047fec0(param_1,(int)local_24,1);
        }
        local_2c = 0x480283;
        FUN_004044d4(&local_28,local_8,(undefined4 *)"_MouseEnter");
        local_2c = 0x48028f;
        FUN_0047fec0(param_1,local_28,1);
      }
      local_2c = 0x48029f;
      FUN_004044d4(&local_2c,local_8,(undefined4 *)"_MouseMove");
      iVar1 = local_2c;
      local_2c = 0x4802ab;
      FUN_0047fec0(param_1,iVar1,1);
      local_2c = 0x4802b9;
      FUN_0040421c((int *)(param_1 + 0x30c),local_8);
    }
    else {
      uVar3 = param_5 == '\0';
      if ((bool)uVar3) {
        local_2c = 0x4801aa;
        local_20 = (code *)&stack0xfffffffc;
        FUN_00404260((int *)&local_8,*(int *)(param_6 + 0x54));
        local_2c = 0x4801b8;
        FUN_004045d4(*(uint **)(param_1 + 0x30c),local_8);
        if (!(bool)uVar3) {
          if (*(int *)(param_1 + 0x30c) != 0) {
            local_2c = 0x4801d6;
            FUN_004044d4((int *)&stack0xffffffe8,*(undefined4 **)(param_1 + 0x30c),
                         (undefined4 *)"_MouseExit");
            local_2c = 0x4801e2;
            FUN_0047fec0(param_1,unaff_EBX,1);
          }
          local_2c = 0x4801f2;
          FUN_004044d4((int *)&stack0xffffffe4,local_8,(undefined4 *)"_MouseEnter");
          local_2c = 0x4801fe;
          FUN_0047fec0(param_1,unaff_ESI,1);
        }
        local_2c = 0x48020e;
        FUN_004044d4((int *)&local_20,local_8,(undefined4 *)"_MouseMove");
        local_2c = 0x48021a;
        FUN_0047fec0(param_1,(int)local_20,1);
        local_2c = 0x480228;
        FUN_0040421c((int *)(param_1 + 0x30c),local_8);
      }
      else {
        local_2c = 0x480107;
        local_20 = (code *)&stack0xfffffffc;
        piVar2 = FUN_00480320(param_1,param_6,param_4);
        uVar3 = piVar2 == (int *)0x0;
        if (!(bool)uVar3) {
          local_2c = 0x48011c;
          FUN_00404260((int *)&local_8,piVar2[3]);
          local_2c = 0x48012a;
          FUN_004045d4(*(uint **)(param_1 + 0x30c),local_8);
          if (!(bool)uVar3) {
            if (*(int *)(param_1 + 0x30c) != 0) {
              local_2c = 0x480148;
              FUN_004044d4(&local_c,*(undefined4 **)(param_1 + 0x30c),(undefined4 *)"_MouseExit");
              local_2c = 0x480154;
              FUN_0047fec0(param_1,local_c,1);
            }
            local_2c = 0x480164;
            FUN_004044d4(&local_10,local_8,(undefined4 *)"_MouseEnter");
            local_2c = 0x480170;
            FUN_0047fec0(param_1,local_10,1);
          }
          local_2c = 0x480180;
          FUN_004044d4((int *)&local_14,(undefined4 *)piVar2[3],(undefined4 *)"_MouseMove");
          local_2c = 0x48018c;
          FUN_0047fec0(param_1,(int)local_14,1);
          local_2c = 0x48019a;
          FUN_0040421c((int *)(param_1 + 0x30c),local_8);
        }
      }
    }
  }
  *in_FS_OFFSET = local_28;
  local_20 = FUN_004802db;
  local_24 = (code *)0x4802d3;
  FUN_004041ec(&local_2c,10);
  return;
}


