
/* ==== FUN_00424074 @ 00424074 ==== 
 * signature: undefined __register FUN_00424074(int param_1)
 * body: 00424074-0042409a
 */

void FUN_00424074(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_00424d48(*(int **)(param_1 + 0x28));
  iVar1 = FUN_00403448((int *)&PTR_FUN_0041f820,'\x01',extraout_ECX);
  *(int *)(param_1 + 0x28) = iVar1;
  FUN_00424d44(iVar1);
  return;
}


