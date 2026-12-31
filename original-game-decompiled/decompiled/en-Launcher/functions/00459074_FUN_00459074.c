
/* ==== FUN_00459074 @ 00459074 ==== 
 * signature: undefined __register FUN_00459074(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00459074-0045909e
 */

void FUN_00459074(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    FUN_00424d48(*(int **)(param_1 + 0x28));
    param_3 = extraout_ECX;
  }
  iVar1 = FUN_00403448((int *)&PTR_FUN_00457df8,'\x01',param_3);
  *(int *)(param_1 + 0x28) = iVar1;
  FUN_00424d44(iVar1);
  return;
}


