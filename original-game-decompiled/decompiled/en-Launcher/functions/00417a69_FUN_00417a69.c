
/* ==== FUN_00417a69 @ 00417a69 ==== 
 * signature: int __register FUN_00417a69(int param_1, int param_2)
 * body: 00417a69-00417a6b
 */

int FUN_00417a69(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = 0;
      (iVar1 < *(int *)(param_1 + 8) && (param_2 != *(int *)(*(int *)(param_1 + 4) + iVar1 * 4)));
      iVar1 = iVar1 + 1) {
  }
  if (iVar1 == *(int *)(param_1 + 8)) {
    iVar1 = -1;
  }
  return iVar1;
}


