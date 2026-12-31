
/* ==== FUN_0044694c @ 0044694c ==== 
 * signature: undefined __register FUN_0044694c(int param_1)
 * body: 0044694c-004469ba
 */

void FUN_0044694c(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int **)(param_1 + 0x70) != (int *)0x0) &&
     (uVar1 = FUN_00403604(*(int **)(param_1 + 0x70),(int)&PTR_FUN_004455ec), (char)uVar1 != '\0'))
  {
    FUN_004491e8(param_1,'\0');
    FUN_004496e4(param_1,'\0');
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0044a220(*(int *)(param_1 + 0x70));
  }
  FUN_004460e8(FUN_00446930,*(int *)(param_1 + 0x68),param_1);
  return;
}


