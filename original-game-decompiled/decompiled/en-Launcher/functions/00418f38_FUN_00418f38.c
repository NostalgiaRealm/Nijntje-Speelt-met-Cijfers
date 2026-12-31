
/* ==== FUN_00418f38 @ 00418f38 ==== 
 * signature: undefined __register FUN_00418f38(int * param_1, int param_2)
 * body: 00418f38-00418fad
 */

void FUN_00418f38(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint *local_10;
  int local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  FUN_0041d1bc(param_2,param_2,0);
  iVar1 = (**(code **)(*local_8 + 0x14))();
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,iVar4,&local_10);
      FUN_0041d264(local_c,local_10);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    } while (iVar1 != 0);
  }
  FUN_0041d1c4(local_c,uVar3,uVar2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00418fb5;
  pcStack_24 = (code *)0x418fad;
  FUN_004041c8((int *)&local_10);
  return;
}


