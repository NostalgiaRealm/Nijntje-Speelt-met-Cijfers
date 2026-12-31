
/* ==== FUN_004769f0 @ 004769f0 ==== 
 * signature: undefined __register FUN_004769f0(int param_1)
 * body: 004769f0-00476bd1
 */

void FUN_004769f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar4;
  uint **ppuVar5;
  int *piVar6;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  int local_10;
  char *local_c;
  int local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = (char *)0x0;
  local_10 = 0;
  local_14 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_1c = (uint *)0x0;
  local_20 = (uint *)0x0;
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar3 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))();
  if (-1 < iVar1 + -1) {
    uVar4 = iVar1 == 0;
    local_8 = 0;
    local_10 = iVar1;
    do {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c),local_8,&local_c);
      while( true ) {
        FUN_004046e8((int)local_c,1,1,(int *)&local_14);
        FUN_004045d4(local_14,(uint *)&DAT_00476be8);
        if (!(bool)uVar4) break;
        FUN_00404728((int *)&local_c,1,1);
      }
      while( true ) {
        ppuVar5 = &local_18;
        iVar1 = FUN_00404488((int)local_c);
        FUN_004046e8((int)local_c,iVar1,1,(int *)ppuVar5);
        FUN_004045d4(local_18,(uint *)&DAT_00476be8);
        if (!(bool)uVar4) break;
        iVar1 = FUN_00404488((int)local_c);
        FUN_00404728((int *)&local_c,iVar1,1);
      }
      iVar1 = FUN_004047cc("//",local_c);
      uVar4 = iVar1 == 1;
      if (0 < iVar1) {
        uVar4 = iVar1 - 1U == 0;
        FUN_004046e8((int)local_c,1,iVar1 - 1U,(int *)&local_c);
      }
      FUN_004046e8((int)local_c,1,1,(int *)&local_1c);
      FUN_004045d4(local_1c,(uint *)&DAT_00476c00);
      if ((bool)uVar4) {
        ppuVar5 = &local_20;
        iVar1 = FUN_00404488((int)local_c);
        FUN_004046e8((int)local_c,iVar1,1,(int *)ppuVar5);
        FUN_004045d4(local_20,(uint *)FUN_00476c0c);
        if ((bool)uVar4) {
          if (iVar3 != 0) {
            *(int *)(iVar3 + 0xc) = local_8 - *(int *)(iVar3 + 4);
          }
          iVar3 = FUN_00403448((int *)&DAT_0047604c,'\x01',extraout_ECX);
          *(int *)(iVar3 + 0x10) = param_1;
          piVar6 = (int *)(iVar3 + 0x14);
          iVar1 = FUN_00404488((int)local_c);
          FUN_004046e8((int)local_c,2,iVar1 - 2,piVar6);
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_1 + 0x1c);
          *(int *)(iVar3 + 4) = local_8 + 1;
          uVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x38))
                            (*(int **)(param_1 + 0x24),*(undefined4 *)(iVar3 + 0x14));
          (**(code **)(**(int **)(param_1 + 0x24) + 0x24))(*(int **)(param_1 + 0x24),uVar2,iVar3);
        }
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + -1;
      uVar4 = local_10 == 0;
    } while (!(bool)uVar4);
  }
  if (iVar3 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))();
    *(int *)(iVar3 + 0xc) = iVar1 - *(int *)(iVar3 + 4);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00476bd9;
  pcStack_34 = (code *)0x476bc9;
  FUN_004041ec((int *)&local_20,4);
  pcStack_34 = (code *)0x476bd1;
  FUN_004041c8((int *)&local_c);
  return;
}


