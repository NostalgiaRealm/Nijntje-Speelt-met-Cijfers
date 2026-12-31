
/* ==== FUN_0044a6e8 @ 0044a6e8 ==== 
 * signature: undefined __register FUN_0044a6e8(int param_1, int param_2)
 * body: 0044a6e8-0044a701
 */

void FUN_0044a6e8(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x68), iVar1 == *(int *)(param_2 + 0x34))) {
    FUN_00446a14(*(int **)(param_1 + 0x34),0,iVar1);
  }
  return;
}


