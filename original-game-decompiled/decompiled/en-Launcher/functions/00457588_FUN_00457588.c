
/* ==== FUN_00457588 @ 00457588 ==== 
 * signature: undefined __register FUN_00457588(int param_1, int * param_2)
 * body: 00457588-004575c0
 */

void FUN_00457588(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00484be4 + 0x68);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x23c) == 0)) {
    FUN_0040421c(param_2,*(undefined4 **)(param_1 + 0x50));
  }
  else {
    FUN_0040421c(param_2,*(undefined4 **)(iVar1 + 0x23c));
  }
  return;
}


