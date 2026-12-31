
/* ==== FUN_0044e7a1 @ 0044e7a1 ==== 
 * signature: undefined __register FUN_0044e7a1(int * param_1, int param_2)
 * body: 0044e7a1-0044e80d
 */

void FUN_0044e7a1(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = &stack0xfffffffc;
  param_1[0x85] = param_1[0x85] + 1;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0043b9f8(param_1,param_2);
  uVar2 = 0;
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (iVar1 == 1) {
    uVar2 = 1;
  }
  else if (iVar1 == 2) {
    uVar2 = 2;
  }
  (**(code **)(*param_1 + 0xd0))(param_1,uVar2);
  *in_FS_OFFSET = uStack_18;
  param_1[0x85] = param_1[0x85] + -1;
  return;
}


